.PHONY: all roda verifica limpa

all:
	cmake -B build -S .
	cmake --build build

roda: all
	./build/programa

verifica: all
	@echo "--- Executando a verificacao ---"
	@output=$$(./build/programa); \
	echo "$$output"; \
	last_line=$$(echo "$$output" | tail -n 1); \
	if [ "$$last_line" = "vivos=0" ]; then \
		echo "VERIFICACAO OK: A ultima linha e 'vivos=0'."; \
	else \
		echo "VERIFICACAO FALHOU: A ultima linha e '$$last_line' (esperado: 'vivos=0')."; \
		exit 1; \
	fi

limpa:
	rm -rf build
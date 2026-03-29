#include "ch34x_mphsi.h"

struct spi_board_info ch341_spi_device_template = { 0 };
struct spi_board_info ch347_spi_device_template = { 0 };
struct spi_board_info ch34x_spi_devices[CH341_SPI_MAX_NUM_DEVICES] = { 0 };

int ch34x_mphsi_spi_probe(struct ch34x_device *ch34x_dev)
{
	return 0;
}

int ch34x_mphsi_spi_remove(struct ch34x_device *ch34x_dev)
{
	return 0;
}

int ch34x_spi_probe(struct ch34x_device *ch34x_dev)
{
	return 0;
}

void ch34x_spi_remove(struct ch34x_device *ch34x_dev)
{
}

int ch347_irq_probe(struct ch34x_device *ch34x_dev)
{
	return 0;
}

void ch347_irq_remove(struct ch34x_device *ch34x_dev)
{
}

int ch34x_mphsi_gpio_probe(struct ch34x_device *ch34x_dev)
{
	return 0;
}

void ch34x_mphsi_gpio_remove(struct ch34x_device *ch34x_dev)
{
}

int ch347_irq_check(struct ch34x_device *ch34x_dev, u8 irq)
{
	return 0;
}

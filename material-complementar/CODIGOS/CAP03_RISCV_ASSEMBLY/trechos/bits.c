#include <stdint.h>

uint32_t ligar_bit(uint32_t reg, unsigned pos)
{
    return reg | (1u << pos);
}

uint32_t campo(uint32_t reg, unsigned pos, unsigned largura)
{
    return (reg >> pos) & ((1u << largura) - 1u);
}

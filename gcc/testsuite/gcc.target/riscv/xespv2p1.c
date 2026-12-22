/* { dg-do compile { target { rv32 } } } */
/* { dg-options "-mriscv-attribute -march=rv32i_xespv2p1 -mabi=ilp32" } */

#if !defined(__riscv_xespv) || __riscv_xespv != 2001000
#error "__riscv_xespv"
#endif

#if defined(__riscv_xesploop)
#error "__riscv_xesploop"
#endif

int
foo (int a)
{
  return a;
}

/* { dg-final { scan-assembler ".attribute arch, \"rv32i2p1_xespv2p1\"" } } */

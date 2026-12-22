/* { dg-do compile { target { rv32 } } } */
/* { dg-options "-mriscv-attribute -march=rv32i_xesploop_xespv -mabi=ilp32" } */

#if !defined(__riscv_xespv) || __riscv_xespv != 2002000
#error "__riscv_xespv"
#endif

#if !defined(__riscv_xesploop) || __riscv_xesploop != 1000000
#error "__riscv_xesploop"
#endif

int
foo (int a)
{
  return a;
}

/* { dg-final { scan-assembler ".attribute arch, \"rv32i2p1_xesploop1p0_xespv2p2\"" } } */

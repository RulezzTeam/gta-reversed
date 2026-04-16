/*
 * Decompiled function
 * Entry address: 0x7854fe
 * Signature: undefined FUN_007854fe(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int * | int
 */

uint FUN_007854fe(int param_1,int *param_2)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX & 0xffffff;
  if (in_ECX[1] < uVar1 * param_1 + uVar1) {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    uVar1 = 0;
  }
  else if (param_2 != (int *)0x0) {
    *param_2 = in_ECX[2] + uVar1 * param_1 * 4;
  }
  return uVar1;
}


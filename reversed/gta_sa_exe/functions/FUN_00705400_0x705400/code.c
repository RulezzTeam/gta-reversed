/*
 * Decompiled function
 * Entry address: 0x705400
 * Signature: undefined FUN_00705400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_007f35d0 @ 0x7f35d0 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_007ee4b0 @ 0x7ee4b0 | (global)
 * TYPE: int | int
 */

void FUN_00705400(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != 0) {
      FUN_00804ef0(iVar1,0);
      FUN_007f05a0(iVar2);
    }
    iVar1 = *(int *)(*in_ECX + 0x60);
    if (iVar1 != 0) {
      *(undefined4 *)(*in_ECX + 0x60) = 0;
      FUN_007fb020(iVar1);
    }
    if (in_ECX[1] != 0) {
      FUN_007f35d0(in_ECX[1],0);
      FUN_007f3820(in_ECX[1]);
      in_ECX[1] = 0;
    }
    FUN_007ee4b0(*in_ECX);
    *in_ECX = 0;
  }
  return;
}


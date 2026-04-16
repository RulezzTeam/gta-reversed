/*
 * Decompiled function
 * Entry address: 0x705480
 * Signature: undefined FUN_00705480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_007f35d0 @ 0x7f35d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00705480(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = *(int *)(*in_ECX + 0x60);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(*in_ECX + 0x60) = 0;
  FUN_007fb020(iVar1);
  uVar2 = FUN_007fb230(uVar2,uVar2,0,5);
  *(undefined4 *)(*in_ECX + 0x60) = uVar2;
  FUN_007f35d0(in_ECX[1],uVar2);
  return;
}


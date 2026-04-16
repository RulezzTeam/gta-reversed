/*
 * Decompiled function
 * Entry address: 0x6184b0
 * Signature: undefined FUN_006184b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_00616cd0 @ 0x616cd0 | (global)
 * CALLEE: FUN_006178b0 @ 0x6178b0 | (global)
 * CALLEE: FUN_00616e30 @ 0x616e30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006184b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = FUN_00734a40(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x18));
  iVar2 = FUN_007c51a0(uVar1,(int)*(short *)(in_ECX + 0x2c));
  iVar3 = FUN_007c5120(uVar1);
  iVar3 = iVar3 + iVar2 * 0x40;
  *(int *)(in_ECX + 0x14) = iVar3;
  FUN_00616cd0(iVar3);
  FUN_006178b0();
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      FUN_00616e30(*(undefined4 *)(in_ECX + 0x18));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xc));
  }
  return;
}


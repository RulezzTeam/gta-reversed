/*
 * Decompiled function
 * Entry address: 0x45a0f0
 * Signature: undefined FUN_0045a0f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0045a0f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (&DAT_0097d884)[param_1 * 4];
  if (0x20 < (&DAT_0097d888)[param_1 * 4] - 0x20) {
    iVar3 = iVar1 + 0x40;
    do {
      uVar2 = FUN_00821b40();
      *(undefined4 *)(iVar3 + -0x20) = uVar2;
      iVar3 = iVar3 + 0x20;
    } while ((uint)((-0x20 - iVar1) + iVar3) < (&DAT_0097d888)[param_1 * 4] - 0x20);
  }
  return;
}


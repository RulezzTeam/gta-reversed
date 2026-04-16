/*
 * Decompiled function
 * Entry address: 0x50c1b0
 * Signature: undefined FUN_0050c1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050c160 @ 0x50c160 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0050af00 @ 0x50af00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_0050c1b0(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  int iStack_4;
  
  piVar3 = &iStack_4;
  if ((*(byte *)(*(int *)(in_ECX + 0x390) + 0x36) & 7) != 2) {
    FUN_0050c160(param_1);
    return;
  }
  iStack_4 = 0;
  uVar2 = FUN_006d1080(&iStack_4);
  FUN_0050af00(uVar2,piVar3);
  sVar1 = (short)param_1;
  if (sVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(&DAT_008cc3e0 + iStack_4 * 4);
    *(undefined1 *)(in_ECX + 0x39) = 1;
    return;
  }
  if (sVar1 == 1) {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(&DAT_008cc3f4 + iStack_4 * 4);
    *(undefined1 *)(in_ECX + 0x39) = 1;
    return;
  }
  if (sVar1 == 2) {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(&DAT_008cc408 + iStack_4 * 4);
  }
  *(undefined1 *)(in_ECX + 0x39) = 1;
  return;
}


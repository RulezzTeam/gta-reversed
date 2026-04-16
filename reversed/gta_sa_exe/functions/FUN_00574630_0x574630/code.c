/*
 * Decompiled function
 * Entry address: 0x574630
 * Signature: undefined FUN_00574630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005730a0 @ 0x5730a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00731e90 @ 0x731e90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00574630(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  if (*(char *)(in_ECX + 0x15c) != '\0') {
    FUN_005730a0(0);
    uVar1 = FUN_00731850("frontend1");
    iVar2 = 0xd;
    do {
      FUN_00727240();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_00731e90(uVar1);
    uVar1 = FUN_00731850("frontend_pc");
    iVar2 = 2;
    do {
      FUN_00727240();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_00731e90(uVar1);
    uVar1 = FUN_00731850("frontend2");
    iVar2 = 8;
    do {
      FUN_00727240();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_00731e90(uVar1);
    *(undefined1 *)(in_ECX + 0x15c) = 0;
  }
  return;
}


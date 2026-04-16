/*
 * Decompiled function
 * Entry address: 0x5c04a0
 * Signature: undefined FUN_005c04a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_005910a0 @ 0x5910a0 | (global)
 * CALLEE: FUN_005c0280 @ 0x5c0280 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005c04a0(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  DAT_00bab37c = 0;
  DAT_00bab378 = 0;
  iVar1 = in_ECX + 0x6c;
  iVar2 = 0x200;
  do {
    FUN_004a8df0(iVar1);
    iVar1 = iVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar1 = 9;
  do {
    FUN_005910a0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_005c0280();
  return 1;
}


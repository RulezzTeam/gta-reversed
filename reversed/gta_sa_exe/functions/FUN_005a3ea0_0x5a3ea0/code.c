/*
 * Decompiled function
 * Entry address: 0x5a3ea0
 * Signature: undefined FUN_005a3ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_005a3140 @ 0x5a3140 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined1 FUN_005a3ea0(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = in_ECX + 0x902;
  iVar1 = 0x200;
  do {
    FUN_004a8df0(puVar2);
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  in_ECX[1] = 0;
  FUN_005a3140();
  *in_ECX = 0;
  return 1;
}


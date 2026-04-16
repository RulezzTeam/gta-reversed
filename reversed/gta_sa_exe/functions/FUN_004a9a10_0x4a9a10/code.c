/*
 * Decompiled function
 * Entry address: 0x4a9a10
 * Signature: undefined FUN_004a9a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * CALLEE: FUN_00731cd0 @ 0x731cd0 | (global)
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * CALLEE: FUN_004a9c80 @ 0x4a9c80 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004a9a10(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(in_ECX + 0xc);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_004a9810(iVar2);
    iVar2 = iVar1;
  }
  FUN_004a8eb0();
  *(undefined4 *)(in_ECX + 0x18) = 0;
  FUN_004a8eb0();
  FUN_00731cd0(*(undefined4 *)(in_ECX + 0x28));
  puVar3 = (undefined4 *)(in_ECX + 0x8c);
  iVar2 = 8;
  do {
    FUN_007f2a20(*puVar3);
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004a9c80();
  return;
}


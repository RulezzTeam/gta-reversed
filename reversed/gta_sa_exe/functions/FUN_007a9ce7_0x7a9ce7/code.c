/*
 * Decompiled function
 * Entry address: 0x7a9ce7
 * Signature: undefined FUN_007a9ce7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_007a9ce7(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xec) == 0) {
    uVar1 = *(uint *)(in_ECX + 0x30);
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x30) & 0x7fffffff;
  }
  iVar2 = FUN_007b25ab(uVar1);
  if (-1 < iVar2) {
    iVar2 = FUN_007affb1();
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}


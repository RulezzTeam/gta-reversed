/*
 * Decompiled function
 * Entry address: 0x780caf
 * Signature: undefined FUN_00780caf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00780bbb @ 0x780bbb | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_00780caf(int param_1)

{
  int iVar1;
  byte bVar2;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = param_1;
  iVar1 = FUN_00780bbb(param_1 + 0x10);
  if (-1 < iVar1) {
    bVar2 = 0x10 - (*(byte *)(in_ECX + 0xc) & 0xf);
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)bVar2;
    *(byte *)(*(int *)(in_ECX + 0xc) + -1) = bVar2;
  }
  return;
}


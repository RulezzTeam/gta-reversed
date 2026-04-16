/*
 * Decompiled function
 * Entry address: 0x600530
 * Signature: undefined FUN_00600530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

void FUN_00600530(void)

{
  int iVar1;
  int in_ECX;
  undefined2 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined2 *)(in_ECX + 0x30);
  do {
    *(undefined4 *)(in_ECX + iVar1 * 4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x18 + iVar1 * 4) = 0;
    *puVar2 = 0;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 6);
  return;
}


/*
 * Decompiled function
 * Entry address: 0x454a70
 * Signature: undefined thunk_FUN_01564650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01564650(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  DAT_00978678 = 0;
  puVar1 = &DAT_009788da;
  do {
    *(undefined1 *)(puVar1 + 1) = 0;
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + -0xb) = 0;
    puVar1 = puVar1 + 0x10;
  } while ((int)puVar1 < 0x97d65a);
  puVar3 = &DAT_00978628;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00978624 = 0;
  DAT_008a5f48 = 10;
  return;
}


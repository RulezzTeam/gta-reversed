/*
 * Decompiled function
 * Entry address: 0x737b40
 * Signature: undefined FUN_00737b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00737b40(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00c89110;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_00c891ac;
  do {
    puVar2[-1] = 0x10;
    *puVar2 = 0;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    puVar2[7] = 0;
    puVar2 = puVar2 + 9;
  } while ((int)puVar2 < 0xc8962c);
  return;
}


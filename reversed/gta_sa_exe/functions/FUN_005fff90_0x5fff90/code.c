/*
 * Decompiled function
 * Entry address: 0x5fff90
 * Signature: undefined FUN_005fff90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005fff90(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x68);
  do {
    puVar1[-0x14] = 0;
    puVar1[-10] = 0;
    *puVar1 = 0x43610000;
    if ((iVar2 != 4) && (iVar2 != 7)) {
      *puVar1 = 0x41c80000;
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 10);
  return;
}


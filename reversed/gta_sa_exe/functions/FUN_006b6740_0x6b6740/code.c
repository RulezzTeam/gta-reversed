/*
 * Decompiled function
 * Entry address: 0x6b6740
 * Signature: undefined FUN_006b6740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006b6740(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 0x80c);
  iVar2 = 2;
  do {
    puVar1[-0x2f] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x730);
  iVar2 = 4;
  do {
    puVar1[-8] = 0x3f800000;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


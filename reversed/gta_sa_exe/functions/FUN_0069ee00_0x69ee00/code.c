/*
 * Decompiled function
 * Entry address: 0x69ee00
 * Signature: undefined FUN_0069ee00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0069ee00(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = &DAT_00c1a998;
  iVar3 = 7;
  do {
    iVar2 = 4;
    do {
      puVar1[-10] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = &DAT_00c1a818;
  iVar3 = 8;
  do {
    puVar1[-10] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0xc;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = &DAT_00c1a58c;
  iVar3 = 0x14;
  do {
    puVar1[-7] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


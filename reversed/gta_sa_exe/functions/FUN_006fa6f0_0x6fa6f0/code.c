/*
 * Decompiled function
 * Entry address: 0x6fa6f0
 * Signature: undefined FUN_006fa6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f9eb0 @ 0x6f9eb0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006fa6f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_00c3a200;
  do {
    (&DAT_00c3a1a0)[iVar2] = 0;
    (&DAT_00c3a120)[iVar2] = 1;
    (&DAT_00c3a020)[iVar2] = 0xffffffff;
    iVar1 = 0;
    do {
      puVar3[iVar1] = 0xffffffff;
      puVar3[iVar1 + 4] = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    *(undefined1 *)(puVar3 + 8) = 0;
    FUN_006f9eb0();
    (&DAT_00c39fe0)[iVar2] = 0;
    (&DAT_00c39ee0)[iVar2] = 0xbf800000;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 9;
  } while (iVar2 < 0x40);
  return;
}


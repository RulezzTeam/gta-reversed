/*
 * Decompiled function
 * Entry address: 0x447120
 * Signature: undefined FUN_00447120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00447120(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  DAT_0096c024 = 0;
  DAT_0096c01c = 0;
  DAT_0096c020 = 0;
  DAT_0096c00b = 0;
  DAT_0096c00a = 0;
  _DAT_0096c004 = 0;
  _DAT_0096c000 = 0;
  _DAT_0096bffc = 0;
  _DAT_0096bfec = 0;
  _DAT_0096bff0 = 0;
  _DAT_0096bff4 = 0;
  _DAT_0096bff8 = 0;
  _DAT_0096bfe8 = 0xffffffff;
  _DAT_0096bfe0 = 0;
  DAT_0096bfdc = 0xffffffff;
  DAT_0096c008 = 0;
  puVar3 = &DAT_0096abea;
  do {
    iVar2 = 0x14;
    puVar1 = puVar3;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 0x80;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar3 = puVar3 + 0x20;
  } while ((int)puVar3 < 0x96acea);
  return;
}


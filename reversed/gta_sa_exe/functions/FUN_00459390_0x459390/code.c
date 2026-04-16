/*
 * Decompiled function
 * Entry address: 0x459390
 * Signature: undefined FUN_00459390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00459390(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  _DAT_0097d6f0 = 0;
  _DAT_0097d6f4 = 0;
  _DAT_0097d6f8 = 0;
  _DAT_0097d6d0 = 0;
  _DAT_0097d6fc = 0;
  _DAT_0097d6d4 = 0;
  _DAT_0097d6d8 = 0;
  puVar3 = &DAT_0097d800;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = &DAT_0097d840;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _DAT_0097d6dc = 0;
  puVar1 = &DAT_0097d88c;
  do {
    *(undefined4 *)(puVar1 + -8) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x10;
  } while ((int)puVar1 < 0x97f63c);
  return;
}


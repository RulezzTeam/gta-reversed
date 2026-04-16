/*
 * Decompiled function
 * Entry address: 0x448b60
 * Signature: undefined FUN_00448b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00447600 @ 0x447600 | (global)
 * CALLEE: FUN_004dc6b0 @ 0x4dc6b0 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

void FUN_00448b60(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (DAT_0096c024 != 0) {
    puVar4 = &DAT_0096c094;
    do {
      *puVar4 = puVar4[3];
      FUN_00447600();
      FUN_004dc6b0();
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0xd8;
    } while (uVar5 < DAT_0096c024);
  }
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


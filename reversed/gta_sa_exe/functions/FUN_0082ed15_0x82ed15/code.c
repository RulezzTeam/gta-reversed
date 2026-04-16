/*
 * Decompiled function
 * Entry address: 0x82ed15
 * Signature: undefined FUN_0082ed15(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 */

undefined1 * FUN_0082ed15(void)

{
  undefined *puVar1;
  size_t sVar2;
  size_t sVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  
  puVar1 = PTR_PTR_008e36c0;
  iVar7 = 0;
  uVar6 = 0;
  do {
    sVar2 = _strlen(*(char **)(puVar1 + uVar6 * 4 + 0x1c));
    sVar3 = _strlen(*(char **)(puVar1 + uVar6 * 4));
    uVar6 = uVar6 + 1;
    iVar7 = sVar3 + iVar7 + 2 + sVar2;
  } while (uVar6 < 7);
  puVar4 = _malloc(iVar7 + 1);
  if (puVar4 != (undefined1 *)0x0) {
    uVar6 = 0;
    puVar8 = puVar4;
    do {
      *puVar8 = 0x3a;
      puVar8 = puVar8 + 1;
      pcVar5 = (char *)FUN_00826590(puVar8,*(undefined4 *)(puVar1 + uVar6 * 4));
      sVar2 = _strlen(pcVar5);
      puVar8 = puVar8 + sVar2;
      *puVar8 = 0x3a;
      pcVar5 = (char *)FUN_00826590(puVar8 + 1,*(undefined4 *)(puVar1 + uVar6 * 4 + 0x1c));
      sVar2 = _strlen(pcVar5);
      puVar8 = puVar8 + 1 + sVar2;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 7);
    *puVar8 = 0;
  }
  return puVar4;
}


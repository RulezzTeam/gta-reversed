/*
 * Decompiled function
 * Entry address: 0x82ed94
 * Signature: undefined FUN_0082ed94(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 * | undefined4
 */

undefined1 * FUN_0082ed94(void)

{
  undefined *puVar1;
  size_t sVar2;
  size_t sVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int iStack_c;
  int iStack_8;
  
  puVar1 = PTR_PTR_008e36c0;
  iStack_8 = 0;
  puVar8 = (undefined4 *)(PTR_PTR_008e36c0 + 0x38);
  iStack_c = 0xc;
  do {
    sVar2 = _strlen((char *)puVar8[0xc]);
    sVar3 = _strlen((char *)*puVar8);
    iStack_8 = sVar3 + iStack_8 + 2 + sVar2;
    puVar8 = puVar8 + 1;
    iStack_c = iStack_c + -1;
  } while (iStack_c != 0);
  puVar4 = _malloc(iStack_8 + 1);
  if (puVar4 != (undefined1 *)0x0) {
    puVar8 = (undefined4 *)(puVar1 + 0x68);
    iVar6 = 0xc;
    puVar7 = puVar4;
    do {
      *puVar7 = 0x3a;
      puVar7 = puVar7 + 1;
      pcVar5 = (char *)FUN_00826590(puVar7,puVar8[-0xc]);
      sVar2 = _strlen(pcVar5);
      puVar7 = puVar7 + sVar2;
      *puVar7 = 0x3a;
      pcVar5 = (char *)FUN_00826590(puVar7 + 1,*puVar8);
      sVar2 = _strlen(pcVar5);
      puVar7 = puVar7 + 1 + sVar2;
      puVar8 = puVar8 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *puVar7 = 0;
  }
  return puVar4;
}


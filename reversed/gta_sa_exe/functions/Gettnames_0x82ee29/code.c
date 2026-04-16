/*
 * Decompiled function
 * Entry address: 0x82ee29
 * Signature: void * __Gettnames(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: _memcpy @ 0x8266f0 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 */

/* Library Function - Single Match
    __Gettnames
   
   Library: Visual Studio 2003 Release */

void * __cdecl __Gettnames(void)

{
  undefined *puVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  size_t sVar6;
  void *_Dst;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puVar1 = PTR_PTR_008e36c0;
  iVar9 = 0;
  piStack_8 = (int *)0x0;
  do {
    sVar2 = _strlen(*(char **)(puVar1 + (int)piStack_8 * 4 + 0x1c));
    sVar3 = _strlen(*(char **)(puVar1 + (int)piStack_8 * 4));
    piStack_8 = (int *)((int)piStack_8 + 1);
    iVar9 = sVar3 + iVar9 + 2 + sVar2;
  } while (piStack_8 < 7);
  puStack_10 = (undefined4 *)(puVar1 + 0x38);
  puStack_c = (undefined4 *)0xc;
  do {
    sVar2 = _strlen((char *)puStack_10[0xc]);
    sVar3 = _strlen((char *)*puStack_10);
    puStack_10 = puStack_10 + 1;
    puStack_c = (undefined4 *)((int)puStack_c + -1);
    iVar9 = sVar3 + iVar9 + 2 + sVar2;
  } while (puStack_c != (undefined4 *)0x0);
  sVar2 = _strlen(*(char **)(puVar1 + 0x98));
  sVar3 = _strlen(*(char **)(puVar1 + 0x9c));
  sVar4 = _strlen(*(char **)(puVar1 + 0xa0));
  sVar5 = _strlen(*(char **)(puVar1 + 0xa4));
  sVar6 = _strlen(*(char **)(puVar1 + 0xa8));
  _Dst = _malloc(sVar3 + iVar9 + sVar2 + sVar4 + sVar5 + sVar6 + 0xbd);
  if (_Dst != (void *)0x0) {
    iVar9 = (int)_Dst + 0xb8;
    _memcpy(_Dst,PTR_PTR_008e36c0,0xb8);
    piStack_8 = (int *)0x0;
    puStack_c = (undefined4 *)(puVar1 + 0x1c);
    do {
      *(int *)((int)_Dst + (int)piStack_8 * 4) = iVar9;
      pcVar7 = (char *)FUN_00826590(iVar9,puStack_c[-7]);
      sVar2 = _strlen(pcVar7);
      iVar9 = iVar9 + 1 + sVar2;
      *(int *)(((int)_Dst - (int)puVar1) + (int)puStack_c) = iVar9;
      pcVar7 = (char *)FUN_00826590(iVar9,*puStack_c);
      sVar2 = _strlen(pcVar7);
      puStack_c = puStack_c + 1;
      piStack_8 = (int *)((int)piStack_8 + 1);
      iVar9 = iVar9 + 1 + sVar2;
    } while (piStack_8 < 7);
    piStack_8 = (int *)((int)_Dst + 0x68);
    puVar8 = (undefined4 *)(puVar1 + 0x38);
    iStack_14 = 0xc;
    do {
      *(int *)((int)puVar8 + ((int)_Dst - (int)puVar1)) = iVar9;
      pcVar7 = (char *)FUN_00826590(iVar9,*puVar8);
      sVar2 = _strlen(pcVar7);
      iVar9 = iVar9 + 1 + sVar2;
      *piStack_8 = iVar9;
      pcVar7 = (char *)FUN_00826590(iVar9,puVar8[0xc]);
      sVar2 = _strlen(pcVar7);
      puVar8 = puVar8 + 1;
      piStack_8 = piStack_8 + 1;
      iStack_14 = iStack_14 + -1;
      iVar9 = iVar9 + 1 + sVar2;
    } while (iStack_14 != 0);
    *(int *)((int)_Dst + 0x98) = iVar9;
    pcVar7 = (char *)FUN_00826590(iVar9,*(undefined4 *)(puVar1 + 0x98));
    sVar2 = _strlen(pcVar7);
    iVar9 = iVar9 + 1 + sVar2;
    *(int *)((int)_Dst + 0x9c) = iVar9;
    pcVar7 = (char *)FUN_00826590(iVar9,*(undefined4 *)(puVar1 + 0x9c));
    sVar2 = _strlen(pcVar7);
    iVar9 = iVar9 + 1 + sVar2;
    *(int *)((int)_Dst + 0xa0) = iVar9;
    pcVar7 = (char *)FUN_00826590(iVar9,*(undefined4 *)(puVar1 + 0xa0));
    sVar2 = _strlen(pcVar7);
    iVar9 = iVar9 + 1 + sVar2;
    *(int *)((int)_Dst + 0xa4) = iVar9;
    pcVar7 = (char *)FUN_00826590(iVar9,*(undefined4 *)(puVar1 + 0xa4));
    sVar2 = _strlen(pcVar7);
    iVar9 = iVar9 + 1 + sVar2;
    *(int *)((int)_Dst + 0xa8) = iVar9;
    FUN_00826590(iVar9,*(undefined4 *)(puVar1 + 0xa8));
  }
  return _Dst;
}


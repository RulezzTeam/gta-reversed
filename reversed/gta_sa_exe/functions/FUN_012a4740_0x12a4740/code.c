/*
 * Decompiled function
 * Entry address: 0x12a4740
 * Signature: undefined FUN_012a4740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _toupper @ 0x115c4d8 | (global)
 * CALLEE: FUN_0115cf00 @ 0x115cf00 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: char * | char
 */

undefined4 FUN_012a4740(char *param_1,void *param_2)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  int iStack_18;
  
  sVar3 = _strlen(param_1);
  sVar4 = _strlen(param_1);
  _memset(param_2,0,(sVar4 >> 1) + 1);
  for (iStack_18 = 0; iStack_18 < (int)sVar3; iStack_18 = iStack_18 + 2) {
    iVar5 = _toupper((int)param_1[iStack_18]);
    cVar1 = FUN_0115cf00(s_0123456789ABCDEF_0154ef1c,iVar5);
    iVar5 = _toupper((int)param_1[iStack_18 + 1]);
    cVar2 = FUN_0115cf00(s_0123456789ABCDEF_0154ef1c,iVar5);
    *(char *)((int)param_2 + iStack_18 / 2) = (cVar1 + -0x1c) * '\x10' + cVar2 + -0x1c;
  }
  return 0;
}


/*
 * Decompiled function
 * Entry address: 0x11569c0
 * Signature: undefined FUN_011569c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _toupper @ 0x115c4d8 | (global)
 * CALLEE: FUN_01158380 @ 0x1158380 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: void * | void
 */

size_t FUN_011569c0(char *param_1,undefined4 param_2,void *param_3,char param_4)

{
  int iVar1;
  size_t sStack_810;
  undefined1 auStack_80c [8];
  undefined1 auStack_804 [2048];
  
  iVar1 = _toupper((int)*param_1);
  *param_1 = (char)iVar1;
  sStack_810 = FUN_01158380(param_1,param_2,auStack_80c);
  if (-1 < (int)sStack_810) {
    if (param_4 == '\x01') {
      sStack_810 = 8;
      _memcpy(param_3,auStack_80c,8);
    }
    else if (param_4 == '\x02') {
      sStack_810 = sStack_810 - 8;
      _memcpy(param_3,auStack_804,sStack_810);
    }
    else {
      _memcpy(param_3,auStack_80c,sStack_810);
    }
  }
  return sStack_810;
}


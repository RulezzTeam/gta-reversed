/*
 * Decompiled function
 * Entry address: 0x145849c
 * Signature: undefined FUN_0145849c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: _vsprintf @ 0x146885c | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: FUN_0146582c @ 0x146582c | (global)
 * CALLEE: FUN_0146385c @ 0x146385c | (global)
 * CALLEE: FUN_01468755 @ 0x1468755 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: typedef va_list char * | typedef va_list char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0145849c(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  char acStack_301c [4103];
  undefined1 uStack_2015;
  char acStack_2014 [8196];
  size_t sStack_10;
  undefined1 auStack_c [4];
  va_list pcStack_8;
  
  pcStack_8 = "h";
  _memset(acStack_2014,0,0x2000);
  pcStack_8 = &stack0x00000010;
  _vsprintf(acStack_301c,param_3,pcStack_8);
  pcStack_8 = (va_list)0x0;
  sStack_10 = _strlen(acStack_301c);
  if (acStack_301c[sStack_10 - 1] == '\n') {
    acStack_301c[sStack_10 - 1] = '\0';
  }
  uStack_2015 = 0x60;
  FUN_0146582c(acStack_301c,sStack_10 + 1,&uStack_2015,1,acStack_301c);
  FUN_0146385c(acStack_301c,sStack_10,acStack_2014);
  uVar2 = param_2;
  sVar1 = _strlen(acStack_2014);
  FUN_01468755(acStack_2014,1,sVar1,uVar2);
  _memset(auStack_c,0,2);
  auStack_c[0] = 0x58;
  FUN_01468755(auStack_c,1,1,param_2);
  return;
}


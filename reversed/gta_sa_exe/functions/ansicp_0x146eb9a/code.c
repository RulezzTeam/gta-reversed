/*
 * Decompiled function
 * Entry address: 0x146eb9a
 * Signature: undefined ___ansicp(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xd8000003, 4) | (global)
 * CALLEE: _atol @ 0x1469ae9 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___ansicp
   
   Library: Visual Studio 2003 Release */

long ___ansicp(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  char acStack_10 [6];
  undefined1 uStack_a;
  undefined4 uStack_8;
  
  uStack_8 = 0x83000005;
  uStack_a = 0;
  iVar1 = (*(code *)0xd8000003)(param_1,0x1004,acStack_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(acStack_10);
  }
  return lVar2;
}


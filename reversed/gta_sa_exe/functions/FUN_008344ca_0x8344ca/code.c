/*
 * Decompiled function
 * Entry address: 0x8344ca
 * Signature: undefined FUN_008344ca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858054 | (global)
 * CALLEE: _atol @ 0x822506 | (global)
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long FUN_008344ca(LCID param_1)

{
  int iVar1;
  long lVar2;
  uint unaff_retaddr;
  CHAR aCStack_10 [6];
  undefined1 uStack_a;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  uStack_a = 0;
  iVar1 = GetLocaleInfoA(param_1,0x1004,aCStack_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(aCStack_10);
  }
  return lVar2;
}


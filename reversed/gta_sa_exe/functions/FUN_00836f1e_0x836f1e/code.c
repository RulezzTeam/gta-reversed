/*
 * Decompiled function
 * Entry address: 0x836f1e
 * Signature: undefined FUN_00836f1e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85824c | (global)
 * CALLEE: ? @ 0x858244 | (global)
 * CALLEE: __mbctoupper @ 0x8370d0 | (global)
 * CALLEE: ? @ 0x858234 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: __dosmaperr @ 0x82b193 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: byte | byte
 * TYPE: typedef CHAR char | typedef CHAR char
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00836f1e(LPCSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  uint unaff_retaddr;
  byte bStack_114;
  byte bStack_113;
  CHAR CStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  BVar1 = SetCurrentDirectoryA(param_1);
  if ((BVar1 != 0) && (DVar2 = GetCurrentDirectoryA(0x105,(LPSTR)&bStack_114), DVar2 != 0)) {
    if (((bStack_114 != 0x5c) && (bStack_114 != 0x2f)) || (bStack_114 != bStack_113)) {
      CStack_c = '=';
      uVar3 = __mbctoupper((uint)bStack_114);
      uStack_9 = 0;
      uStack_b = (undefined1)uVar3;
      uStack_a = 0x3a;
      BVar1 = SetEnvironmentVariableA(&CStack_c,(LPCSTR)&bStack_114);
      if (BVar1 == 0) goto LAB_00836f9d;
    }
    return 0;
  }
LAB_00836f9d:
  DVar2 = GetLastError();
  __dosmaperr(DVar2);
  return 0xffffffff;
}


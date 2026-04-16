/*
 * Decompiled function
 * Entry address: 0x830660
 * Signature: undefined FUN_00830660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strcmp @ 0x8263c0 | (global)
 * CALLEE: ? @ (ram, 0xc9af24, 4) | (global)
 * CALLEE: _atol @ 0x822506 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00830660(void)

{
  int iVar1;
  char *in_ECX;
  uint unaff_retaddr;
  undefined4 uVar2;
  char acStack_10 [8];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  if (((in_ECX == (char *)0x0) || (*in_ECX == '\0')) || (iVar1 = _strcmp(in_ECX,"ACP"), iVar1 == 0))
  {
    uVar2 = 0x1004;
  }
  else {
    iVar1 = _strcmp(in_ECX,"OCP");
    if (iVar1 != 0) goto LAB_008306c7;
    uVar2 = 0xb;
  }
  iVar1 = (*DAT_00c9af24)(Locale_00c9af0c,uVar2,acStack_10,8);
  if (iVar1 == 0) {
    return;
  }
  in_ECX = acStack_10;
LAB_008306c7:
  _atol(in_ECX);
  return;
}


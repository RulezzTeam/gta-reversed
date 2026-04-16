/*
 * Decompiled function
 * Entry address: 0x830b60
 * Signature: undefined lpLocaleEnumProc_00830b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _LcidFromHexString @ 0x8307dd | (global)
 * CALLEE: ? @ (ram, 0xc9af24, 4) | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: __strnicmp @ 0x835ac7 | (global)
 * CALLEE: FUN_008308c9 @ 0x8308c9 | (global)
 * TYPE: uint | uint
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* lpLocaleEnumProc parameter of EnumSystemLocalesA
    */

uint lpLocaleEnumProc_00830b60(void)

{
  LCID LVar1;
  int iVar2;
  uint unaff_retaddr;
  undefined4 uVar3;
  char acStack_80 [120];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  LVar1 = _LcidFromHexString();
  iVar2 = (*DAT_00c9af24)(LVar1,(-(uint)(DAT_00c9af10 != 0) & 0xfffff002) + 0x1001,acStack_80,0x78);
  if (iVar2 == 0) {
    DAT_00c9af04 = 0;
    return 1;
  }
  iVar2 = __stricmp(DAT_00c9af20,acStack_80);
  if (iVar2 == 0) {
    if (DAT_00c9af10 == 0) {
      uVar3 = 1;
      goto LAB_00830bf5;
    }
  }
  else {
    if (((DAT_00c9af10 != 0) || (DAT_00c9af1c == 0)) ||
       (iVar2 = __strnicmp(DAT_00c9af20,acStack_80,DAT_00c9af1c), iVar2 != 0)) goto LAB_00830c14;
    uVar3 = 0;
LAB_00830bf5:
    iVar2 = FUN_008308c9(LVar1,uVar3);
    if (iVar2 == 0) goto LAB_00830c14;
  }
  DAT_00c9af04 = DAT_00c9af04 | 4;
  Locale_00c9af08 = LVar1;
  Locale_00c9af0c = LVar1;
LAB_00830c14:
  return ~(DAT_00c9af04 >> 2) & 1;
}


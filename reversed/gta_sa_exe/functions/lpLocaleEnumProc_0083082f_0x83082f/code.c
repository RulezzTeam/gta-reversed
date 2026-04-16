/*
 * Decompiled function
 * Entry address: 0x83082f
 * Signature: undefined lpLocaleEnumProc_0083082f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _LcidFromHexString @ 0x8307dd | (global)
 * CALLEE: ? @ (ram, 0xc9af24, 4) | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_008306dc @ 0x8306dc | (global)
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* lpLocaleEnumProc parameter of EnumSystemLocalesA
    */

uint lpLocaleEnumProc_0083082f(void)

{
  LCID LVar1;
  int iVar2;
  uint uVar3;
  uint unaff_retaddr;
  char acStack_80 [120];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  LVar1 = _LcidFromHexString();
  iVar2 = (*DAT_00c9af24)(LVar1,(-(uint)(DAT_00c9af14 != 0) & 0xfffff005) + 0x1002,acStack_80,0x78);
  if (iVar2 == 0) {
    DAT_00c9af04 = 0;
    uVar3 = 1;
  }
  else {
    iVar2 = __stricmp(DAT_00c9af18,acStack_80);
    if (iVar2 == 0) {
      iVar2 = FUN_008306dc(LVar1);
      if (iVar2 != 0) {
        DAT_00c9af04 = DAT_00c9af04 | 4;
        Locale_00c9af08 = LVar1;
        Locale_00c9af0c = LVar1;
      }
    }
    uVar3 = ~(DAT_00c9af04 >> 2) & 1;
  }
  return uVar3;
}


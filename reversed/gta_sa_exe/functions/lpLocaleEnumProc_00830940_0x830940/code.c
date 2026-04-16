/*
 * Decompiled function
 * Entry address: 0x830940
 * Signature: undefined lpLocaleEnumProc_00830940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _LcidFromHexString @ 0x8307dd | (global)
 * CALLEE: ? @ (ram, 0xc9af24, 4) | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: __strnicmp @ 0x835ac7 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: FUN_008306dc @ 0x8306dc | (global)
 * CALLEE: FUN_008308c9 @ 0x8308c9 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* lpLocaleEnumProc parameter of EnumSystemLocalesA
    */

uint lpLocaleEnumProc_00830940(void)

{
  LCID LVar1;
  int iVar2;
  size_t sVar3;
  uint unaff_retaddr;
  undefined4 uVar4;
  char acStack_80 [120];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  LVar1 = _LcidFromHexString();
  iVar2 = (*DAT_00c9af24)(LVar1,(-(uint)(DAT_00c9af14 != 0) & 0xfffff005) + 0x1002,acStack_80,0x78);
  if (iVar2 == 0) {
    DAT_00c9af04 = 0;
    return 1;
  }
  iVar2 = __stricmp(DAT_00c9af18,acStack_80);
  if (iVar2 == 0) {
    iVar2 = (*DAT_00c9af24)(LVar1,(-(uint)(DAT_00c9af10 != 0) & 0xfffff002) + 0x1001,acStack_80,0x78
                           );
    if (iVar2 == 0) {
      DAT_00c9af04 = 0;
      return 1;
    }
    iVar2 = __stricmp(DAT_00c9af20,acStack_80);
    if (iVar2 == 0) {
      DAT_00c9af04 = DAT_00c9af04 | 0x304;
      Locale_00c9af08 = LVar1;
      Locale_00c9af0c = LVar1;
    }
    else if ((DAT_00c9af04 & 2) == 0) {
      if ((DAT_00c9af1c == 0) ||
         (iVar2 = __strnicmp(DAT_00c9af20,acStack_80,DAT_00c9af1c), iVar2 != 0)) {
        if (((DAT_00c9af04 & 1) == 0) && (iVar2 = FUN_008306dc(LVar1), iVar2 != 0)) {
          DAT_00c9af04 = DAT_00c9af04 | 1;
          Locale_00c9af0c = LVar1;
        }
      }
      else {
        DAT_00c9af04 = DAT_00c9af04 | 2;
        Locale_00c9af0c = LVar1;
        sVar3 = _strlen(DAT_00c9af20);
        if (sVar3 == DAT_00c9af1c) {
          Locale_00c9af08 = LVar1;
        }
      }
    }
  }
  if ((DAT_00c9af04 & 0x300) == 0x300) goto LAB_00830b41;
  iVar2 = (*DAT_00c9af24)(LVar1,(-(uint)(DAT_00c9af10 != 0) & 0xfffff002) + 0x1001,acStack_80,0x78);
  if (iVar2 == 0) {
    DAT_00c9af04 = 0;
    return 1;
  }
  iVar2 = __stricmp(DAT_00c9af20,acStack_80);
  if (iVar2 == 0) {
    DAT_00c9af04 = DAT_00c9af04 | 0x200;
    if (((DAT_00c9af10 == 0) && (DAT_00c9af1c != 0)) &&
       (sVar3 = _strlen(DAT_00c9af20), sVar3 == DAT_00c9af1c)) {
      uVar4 = 1;
      goto LAB_00830b20;
    }
  }
  else {
    if (((DAT_00c9af10 != 0) || (DAT_00c9af1c == 0)) ||
       (iVar2 = __strnicmp(DAT_00c9af20,acStack_80,DAT_00c9af1c), iVar2 != 0)) goto LAB_00830b41;
    uVar4 = 0;
LAB_00830b20:
    iVar2 = FUN_008308c9(LVar1,uVar4);
    if (iVar2 == 0) goto LAB_00830b41;
  }
  DAT_00c9af04 = DAT_00c9af04 | 0x100;
  if (Locale_00c9af08 == 0) {
    Locale_00c9af08 = LVar1;
  }
LAB_00830b41:
  return ~(DAT_00c9af04 >> 2) & 1;
}


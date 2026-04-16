/*
 * Decompiled function
 * Entry address: 0x825550
 * Signature: undefined FUN_00825550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strcmp @ 0x8263c0 | (global)
 * CALLEE: FUN_00825336 @ 0x825336 | (global)
 * CALLEE: ___get_qualified_locale @ 0x830d43 | (global)
 * CALLEE: ___lc_lctostr @ 0x825408 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: _memcpy @ 0x8266f0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00825550(char *param_1,undefined *param_2,undefined2 *param_3,undefined4 *param_4)

{
  int iVar1;
  BOOL BVar2;
  uint unaff_retaddr;
  undefined1 auStack_98 [144];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  if (param_1 == (char *)0x0) {
    param_2 = (undefined *)0x0;
  }
  else if ((*param_1 == 'C') && (param_1[1] == '\0')) {
    param_2[1] = 0;
    *param_2 = 0x43;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
  }
  else {
    iVar1 = _strcmp(&DAT_008e2fc8,param_1);
    if ((iVar1 != 0) && (iVar1 = _strcmp(&DAT_008e2f40,param_1), iVar1 != 0)) {
      iVar1 = FUN_00825336(auStack_98,param_1);
      if ((iVar1 != 0) ||
         (BVar2 = ___get_qualified_locale
                            ((LPLC_STRINGS)auStack_98,(UINT *)&DAT_00c9ac5c,(LPLC_STRINGS)auStack_98
                            ), BVar2 == 0)) {
        return (undefined *)0x0;
      }
      _DAT_00c9ac64 = (uint)DAT_00c9ac60;
      ___lc_lctostr(&DAT_008e2fc8,auStack_98);
      if (*param_1 == '\0') {
        param_1 = &DAT_008e2fc8;
      }
      FUN_00826590(&DAT_008e2f40,param_1);
    }
    if (param_3 != (undefined2 *)0x0) {
      _memcpy(param_3,&DAT_00c9ac5c,6);
    }
    if (param_4 != (undefined4 *)0x0) {
      _memcpy(param_4,&DAT_00c9ac64,4);
    }
    FUN_00826590(param_2,&DAT_008e2fc8);
    param_2 = &DAT_008e2fc8;
  }
  return param_2;
}


/*
 * Decompiled function
 * Entry address: 0x11645c9
 * Signature: undefined __fltout(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___dtold @ 0x116450f | (global)
 * CALLEE: $I10_OUTPUT @ 0x1166398 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fltout
   
   Library: Visual Studio 2003 Release */

undefined * __fltout(void)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  ___dtold(&uStack_14,&stack0x00000004);
  _DAT_01422a5c = _I10_OUTPUT(uStack_14,uStack_10,uStack_c,0x11,0,&DAT_01422a38);
  _DAT_01422a54 = (int)DAT_01422a3a;
  _DAT_01422a58 = (int)DAT_01422a38;
  PTR_DAT_01422a60 = &DAT_01422a3c;
  return &DAT_01422a54;
}


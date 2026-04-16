/*
 * Decompiled function
 * Entry address: 0x14701b6
 * Signature: undefined __fltout(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___dtold @ 0x14700fc | (global)
 * CALLEE: $I10_OUTPUT @ 0x1470d19 | (global)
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
  
  uStack_8 = 0x83000005;
  ___dtold(&uStack_14,&stack0x00000004);
  _DAT_004279c0 = _I10_OUTPUT(uStack_14,uStack_10,uStack_c,0x11,0,&DAT_0042799c);
  _DAT_004279b8 = 3;
  _DAT_004279bc = 0xffffffe1;
  _DAT_004279c4 = &DAT_004279a0;
  return &DAT_004279b8;
}


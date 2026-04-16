/*
 * Decompiled function
 * Entry address: 0x145e64c
 * Signature: undefined FUN_0145e64c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xd8e0d902, 4) | (global)
 * CALLEE: ? @ (const, 0xf0b18904, 4) | (global)
 * CALLEE: ? @ (const, 0x3f4, 4) | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: __strnicmp @ 0x14680d7 | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: _strcmp @ 0x146900c | (global)
 * CALLEE: ? @ (const, 0xc0841c24, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: char[64] | char[64
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0145e64c(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_2184;
  undefined4 uStack_2180;
  char acStack_217c [64];
  undefined4 uStack_213c;
  char acStack_2138 [16];
  undefined4 uStack_2128;
  char acStack_2124 [4096];
  char acStack_1124 [4100];
  undefined4 uStack_120;
  undefined1 auStack_11c [260];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x145e659;
  uStack_10 = 0;
  iVar1 = (*(code *)0xd8e0d902)(0x80000006,&DAT_0041ded8,&uStack_8);
  if (iVar1 == 0) {
    iStack_c = 0;
    while( true ) {
      uStack_14 = 0xff;
      iVar1 = (*(code *)0xf0b18904)(uStack_8,iStack_c,auStack_11c,&uStack_14,0,0,0,0);
      if (iVar1 != 0) break;
      uStack_18 = 0;
      iVar1 = (*(code *)0x3f4)(uStack_8,auStack_11c,0,0x20019,&uStack_18);
      if (iVar1 == 0) {
        uStack_120 = 0x1000;
        iVar1 = (*(code *)0x8b000003)(uStack_18,&DAT_0041deec,0,0,acStack_1124,&uStack_120);
        if ((iVar1 == 0) && (iVar1 = __strnicmp(acStack_1124,&DAT_0041def8,5), iVar1 == 0)) {
          _sprintf(acStack_2124,&DAT_0041df00,acStack_1124);
          iVar1 = (*(code *)0x3f4)(0x80000002,acStack_2124,0,0x20019,&uStack_2128);
          if (iVar1 == 0) {
            uStack_213c = 0x10;
            iVar1 = (*(code *)0x8b000003)(uStack_2128,&DAT_0041df08,0,0,acStack_2138,&uStack_213c);
            if ((iVar1 == 0) && (iVar1 = _strcmp(acStack_2138,""), iVar1 == 0)) {
              uStack_2180 = 0x40;
              iVar1 = (*(code *)0x8b000003)(uStack_2128,&DAT_0041df18,0,0,acStack_217c,&uStack_2180)
              ;
              if ((iVar1 == 0) && (acStack_217c[0] == param_1)) {
                uStack_2184 = 0x80;
                (*(code *)0x8b000003)(uStack_2128,&DAT_0041df38,0,0,param_3,&uStack_2184);
                uStack_2184 = 0x80;
                (*(code *)0x8b000003)(uStack_2128,&DAT_0041df44,0,0,param_2,&uStack_2184);
                uStack_2184 = 0x80;
                (*(code *)0x8b000003)(uStack_2128,0x41df54,0,0,param_4,&uStack_2184);
                uStack_10 = 1;
                break;
              }
            }
            (*(code *)0xc0841c24)(uStack_2128);
          }
        }
        (*(code *)0xc0841c24)(uStack_18);
      }
      iStack_c = iStack_c + 1;
    }
    (*(code *)0xc0841c24)(uStack_8);
  }
  else {
    uStack_10 = 0;
  }
  return uStack_10;
}


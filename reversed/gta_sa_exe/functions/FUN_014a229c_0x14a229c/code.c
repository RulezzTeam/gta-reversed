/*
 * Decompiled function
 * Entry address: 0x14a229c
 * Signature: undefined FUN_014a229c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8d500c24, 4) | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: ? @ (const, 0xc4831824, 4) | (global)
 * CALLEE: ? @ (const, 0x527c2454, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: ? @ (const, 0xf9c6e852, 4) | (global)
 * CALLEE: ? @ (const, 0x8d516c24, 4) | (global)
 * CALLEE: FUN_014a25dc @ 0x14a25dc | (global)
 * CALLEE: ? @ (const, 0x4c8d5020, 4) | (global)
 * CALLEE: ? @ (const, 0xc483204e, 4) | (global)
 * CALLEE: ? @ (const, 0x24448d56, 4) | (global)
 * CALLEE: ? @ (const, 0x287b05c4, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char[4] | char[4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_014a229c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puStack_2050;
  int iStack_2034;
  undefined4 uStack_2030;
  int iStack_202c;
  int iStack_2028;
  char acStack_2024 [4];
  undefined4 uStack_2020;
  undefined4 uStack_201c;
  undefined4 uStack_2018;
  int iStack_2014;
  undefined4 uStack_2010;
  undefined1 auStack_200c [4072];
  char acStack_1024 [4];
  undefined4 uStack_1020;
  undefined4 uStack_101c;
  undefined4 uStack_1018;
  int iStack_1014;
  undefined1 auStack_100c [4072];
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = 0x14a22a9;
  iStack_202c = 0;
  uStack_24 = param_1;
  uStack_2030 = DAT_0041c5d4;
  iStack_202c = (*(code *)0x8d500c24)(0,1,0,0);
  if (iStack_202c != 0) {
    do {
      _memset(auStack_20,0,0x14);
      iStack_10 = iStack_202c;
      (*(code *)0xc4831824)(iStack_202c);
      iStack_c = (*(code *)0x527c2454)(uStack_24,acStack_1024,0x1000,&iStack_2028,auStack_20);
      iVar1 = (*(code *)0x244e8d00)();
      if ((iStack_c == 0) && (iVar1 == 0x3e5)) {
        iVar1 = (*(code *)0xf9c6e852)(2,&uStack_2030,0,0xffffffff);
        if ((iVar1 != 1) ||
           (iVar1 = (*(code *)0x8d516c24)(iStack_202c,auStack_20,&iStack_2028,0), iVar1 == 0))
        break;
        iStack_c = 1;
      }
      if ((iStack_c == 0) || (iStack_2028 == 0)) break;
      acStack_2024[0] = acStack_1024[0];
      uStack_2020 = uStack_1020;
      uStack_201c = uStack_101c;
      uStack_2018 = uStack_1018;
      iStack_2014 = iStack_1014;
      if (acStack_1024[0] == '\0') {
        puStack_2050 = (undefined4 *)0x0;
      }
      else {
        puStack_2050 = &uStack_1020;
      }
      uStack_2010 = FUN_014a25dc(puStack_2050,uStack_101c,auStack_100c,uStack_1018,auStack_200c,
                                 &iStack_2014);
      _memset(auStack_20,0,0x14);
      iStack_10 = iStack_202c;
      (*(code *)0xc4831824)(iStack_202c);
      iStack_8 = iStack_2014 + 0x1c;
      iStack_c = (*(code *)0x4c8d5020)(uStack_24,acStack_2024,iStack_8,&iStack_2034,auStack_20);
      iVar1 = (*(code *)0x244e8d00)();
      if ((iStack_c == 0) && (iVar1 == 0x3e5)) {
        iVar1 = (*(code *)0xf9c6e852)(2,&uStack_2030,0,0xffffffff);
        if ((iVar1 != 1) ||
           (iVar1 = (*(code *)0x8d516c24)(iStack_202c,auStack_20,&iStack_2028,0), iVar1 == 0))
        break;
        iStack_c = 1;
      }
      if ((iStack_c == 0) || (iStack_8 != iStack_2034)) break;
    } while( true );
  }
  (*(code *)0xc483204e)(iStack_202c);
  (*(code *)0x24448d56)(uStack_24);
  (*(code *)0x287b05c4)(uStack_24);
  (*(code *)0xc483204e)(uStack_24);
  return;
}


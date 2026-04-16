/*
 * Decompiled function
 * Entry address: 0x14599cc
 * Signature: undefined FUN_014599cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145984c @ 0x145984c | (global)
 * CALLEE: ? @ (const, 0x7530588d, 4) | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_01467dac @ 0x1467dac | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: __findfirst @ 0x1468e5c | (global)
 * CALLEE: _strcmp @ 0x146900c | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: FUN_0145c040 @ 0x145c040 | (global)
 * CALLEE: FUN_0145c03a @ 0x145c03a | (global)
 * CALLEE: FUN_0145c034 @ 0x145c034 | (global)
 * CALLEE: __findnext @ 0x1468f36 | (global)
 * CALLEE: FUN_01468dd9 @ 0x1468dd9 | (global)
 * TYPE: int | int
 * TYPE: uint[5] | uint[5
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_014599cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  char acStack_1f3c [512];
  undefined1 auStack_1d3c [512];
  char acStack_1b3c [512];
  uint *puStack_193c;
  int iStack_1938;
  undefined1 auStack_1934 [4];
  int iStack_1930;
  undefined1 auStack_192c [512];
  uint auStack_172c [5];
  char acStack_1718 [260];
  undefined1 auStack_1614 [512];
  char acStack_1414 [516];
  int iStack_1210;
  char acStack_120c [516];
  undefined1 auStack_1008 [4];
  undefined1 auStack_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x14599d9;
  iVar1 = FUN_0145984c();
  if (iVar1 == 0) {
    (*(code *)0x7530588d)(auStack_1614,0x200);
    _sprintf(acStack_120c,(char *)0x41db7c,auStack_1614);
    uVar2 = FUN_0145c14c(0x41db88);
    FUN_01467dac(auStack_1614,uVar2);
    uVar2 = FUN_0145c14c(0x41db9c);
    FUN_0145849c(in_ECX,param_1,uVar2);
  }
  else {
    (*(code *)0x7530588d)(auStack_1614,0x200);
    _sprintf(acStack_120c,(char *)0x41db44,auStack_1614);
    uVar2 = FUN_0145c14c(0x41db50);
    FUN_01467dac(auStack_1614,uVar2);
    uVar2 = FUN_0145c14c(0x41db68);
    FUN_0145849c(in_ECX,param_1,uVar2);
  }
  iStack_1210 = __findfirst(auStack_1614,auStack_172c);
  if (iStack_1210 == -1) {
    uVar2 = FUN_0145c14c(0x41dbb0);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = 0;
  }
  else {
    do {
      iVar1 = _strcmp((char *)&DAT_0041dbe4,acStack_1718);
      if (iVar1 != 0) {
        iVar1 = _strcmp(&DAT_0041dbe8,acStack_1718);
        if ((iVar1 != 0) && ((auStack_172c[0] & 0x10) == 0)) {
          iStack_1930 = 0;
          FUN_01467d9c(auStack_192c,acStack_1718);
          FUN_01467dac(auStack_192c,&DAT_0041dbec);
          _sprintf(acStack_1414,(char *)&DAT_0041dbf0,acStack_120c,acStack_1718);
          iStack_1930 = FUN_0145c040(acStack_1414,auStack_1008);
          if (0 < iStack_1930) {
            iVar1 = FUN_0145c03a(acStack_1414,0,0x1000,auStack_1004);
            if (iVar1 != 0) {
              _sprintf(acStack_1414,&DAT_0041dbf8,acStack_120c,acStack_1718);
              iStack_1938 = FUN_0145c034(auStack_1004,&DAT_0041dc00,&puStack_193c,auStack_1934);
              if (iStack_1938 != 0) {
                _sprintf(acStack_1b3c,&DAT_0041dc1c,*puStack_193c & 0xffff,*puStack_193c >> 0x10);
                _sprintf(acStack_1f3c,&DAT_0041dc28);
                FUN_01467dac(acStack_1f3c,acStack_1b3c);
                FUN_01467d9c(auStack_1d3c,acStack_1f3c);
                FUN_01467dac(acStack_1f3c,&DAT_0041dc3c);
                iStack_1938 = FUN_0145c034(auStack_1004,acStack_1f3c,&puStack_193c,auStack_1934);
                if (iStack_1938 != 0) {
                  FUN_01467dac(auStack_192c,puStack_193c);
                  FUN_01467dac(auStack_192c,&DAT_0041dc50);
                }
                FUN_01467dac(auStack_1d3c,&DAT_0041dc54);
                iStack_1938 = FUN_0145c034(auStack_1004,auStack_1d3c,&puStack_193c,auStack_1934);
                if (iStack_1938 != 0) {
                  FUN_01467dac(auStack_192c,puStack_193c);
                }
              }
            }
          }
          FUN_01467dac(auStack_192c,&DAT_0041dc64);
          FUN_0145849c(in_ECX,param_1,&DAT_0041dc68,auStack_192c);
        }
      }
      iVar1 = __findnext(iStack_1210,auStack_172c);
    } while (iVar1 == 0);
    FUN_01468dd9(iStack_1210);
    uVar2 = 1;
  }
  return uVar2;
}


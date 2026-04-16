/*
 * Decompiled function
 * Entry address: 0x1468f36
 * Signature: undefined __findnext(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xb9868818, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: ___timet_from_ft @ 0x1468df8 | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __findnext
   
   Library: Visual Studio 2003 Release */

undefined4 __findnext(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uStack_148;
  undefined1 auStack_144 [8];
  undefined1 auStack_13c [8];
  undefined1 auStack_134 [12];
  uint uStack_128;
  undefined1 auStack_11c [276];
  undefined4 uStack_8;
  
  uStack_8 = 0x83000005;
  iVar1 = (*(code *)0xb9868818)(param_1,&uStack_148);
  if (iVar1 != 0) {
    *param_2 = -(uint)(uStack_148 != 0x80) & uStack_148;
    uVar2 = ___timet_from_ft(auStack_144);
    param_2[1] = uVar2;
    uVar2 = ___timet_from_ft(auStack_13c);
    param_2[2] = uVar2;
    uVar2 = ___timet_from_ft(auStack_134);
    param_2[3] = uVar2;
    param_2[4] = uStack_128;
    FUN_01467d9c(param_2 + 5,auStack_11c);
    return 0;
  }
  uVar2 = (*(code *)0x7240774)();
  if (1 < uVar2) {
    if (uVar2 < 4) {
      _DAT_004276b0 = 2;
      return 0xffffffff;
    }
    if (uVar2 == 8) {
      _DAT_004276b0 = 0xc;
      return 0xffffffff;
    }
    if (uVar2 == 0x12) {
      _DAT_004276b0 = 2;
      return 0xffffffff;
    }
  }
  _DAT_004276b0 = 0x16;
  return 0xffffffff;
}


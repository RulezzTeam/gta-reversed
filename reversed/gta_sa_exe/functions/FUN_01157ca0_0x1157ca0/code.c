/*
 * Decompiled function
 * Entry address: 0x1157ca0
 * Signature: undefined FUN_01157ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01156f50 @ 0x1156f50 | (global)
 * CALLEE: FUN_01157140 @ 0x1157140 | (global)
 * CALLEE: FUN_01159a00 @ 0x1159a00 | (global)
 * CALLEE: FUN_01159210 @ 0x1159210 | (global)
 * CALLEE: FUN_01158560 @ 0x1158560 | (global)
 * CALLEE: FUN_01158500 @ 0x1158500 | (global)
 * CALLEE: FUN_011599b0 @ 0x11599b0 | (global)
 * TYPE: int | int
 */

int FUN_01157ca0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((DAT_014227e0 != 0) || (DAT_01421e44 != 0)) || (DAT_01421e40 != 0)) {
    return -0x7ffff100;
  }
  FUN_01156f50();
  FUN_01157140();
  DAT_014cac8c = param_1;
  if (param_1 == 1) {
    iVar1 = FUN_01159a00();
    return iVar1;
  }
  if (param_1 == 2) {
    iVar1 = FUN_01159210();
    return iVar1;
  }
  if (param_1 != 3) {
    iVar1 = FUN_01159210();
    if (0 < iVar1) {
      DAT_014cac8c = 2;
      return iVar1;
    }
    iVar1 = FUN_01158560();
    if (-1 < iVar1) {
      DAT_014cac8c = 3;
      return iVar1;
    }
    FUN_01158500();
    iVar2 = FUN_01159a00();
    if (iVar1 <= iVar2) {
      DAT_014cac8c = 1;
      return iVar2;
    }
    FUN_011599b0();
    DAT_014cac8c = 3;
  }
  iVar1 = FUN_01158560();
  return iVar1;
}


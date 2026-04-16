/*
 * Decompiled function
 * Entry address: 0x564500
 * Signature: undefined FUN_00564500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005632b0 @ 0x5632b0 | (global)
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint3 | uint3
 */

int FUN_00564500(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                char param_6,char param_7,char param_8,char param_9,char param_10,
                undefined4 param_11,undefined4 param_12)

{
  undefined4 in_EAX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 uVar2;
  uint3 uVar1;
  float fStack_4;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  fStack_4 = 1.0;
  if (param_6 != '\0') {
    FUN_005632b0(param_1,param_3,param_4,&fStack_4,param_5,param_11,param_12);
    uVar2 = extraout_var;
  }
  if (param_7 != '\0') {
    FUN_005632b0(param_2,param_3,param_4,&fStack_4,param_5,param_11,param_12);
    uVar2 = extraout_var_00;
  }
  if (param_8 != '\0') {
    FUN_005632b0(param_2 + 4,param_3,param_4,&fStack_4,param_5,param_11,param_12);
    uVar2 = extraout_var_01;
  }
  if (param_9 != '\0') {
    FUN_005632b0(param_2 + 8,param_3,param_4,&fStack_4,param_5,param_11,param_12);
    uVar2 = extraout_var_02;
  }
  if (param_10 != '\0') {
    FUN_005632b0(param_1 + 4,param_3,param_4,&fStack_4,param_5,param_11,param_12);
    uVar2 = extraout_var_03;
  }
  uVar1 = (uint3)(CONCAT22(uVar2,(ushort)(fStack_4 < 1.0) << 8 | (ushort)NAN(fStack_4) << 10 |
                                 (ushort)(fStack_4 == 1.0) << 0xe) >> 8);
  if (fStack_4 < 1.0) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}


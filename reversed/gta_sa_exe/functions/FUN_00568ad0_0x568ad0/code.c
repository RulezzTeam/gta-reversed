/*
 * Decompiled function
 * Entry address: 0x568ad0
 * Signature: undefined FUN_00568ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564970 @ 0x564970 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint3 | uint3
 */

int FUN_00568ad0(int param_1,int param_2,undefined4 param_3,char param_4,char param_5,char param_6,
                char param_7,char param_8,undefined4 param_9,undefined4 param_10)

{
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  char extraout_AL_02;
  undefined4 in_EAX;
  int iVar1;
  uint3 uVar2;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),param_4);
  if (param_4 != '\0') {
    iVar1 = FUN_00564970(param_1,param_3,param_9,0);
    if ((char)iVar1 == '\0') {
      return iVar1;
    }
  }
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (param_5 != '\0') {
    FUN_00564970(param_2,param_3,param_9,0);
    uVar2 = extraout_var;
    if (extraout_AL == '\0') goto LAB_00568b1a;
  }
  if (param_6 != '\0') {
    FUN_00564970(param_2 + 4,param_3,param_9,0);
    uVar2 = extraout_var_00;
    if (extraout_AL_00 == '\0') goto LAB_00568b1a;
  }
  if (param_7 != '\0') {
    FUN_00564970(param_2 + 8,param_3,param_9,param_10);
    uVar2 = extraout_var_01;
    if (extraout_AL_01 == '\0') goto LAB_00568b1a;
  }
  if (param_8 != '\0') {
    FUN_00564970(param_1 + 4,param_3,param_9,0);
    uVar2 = extraout_var_02;
    if (extraout_AL_02 == '\0') {
LAB_00568b1a:
      return (uint)uVar2 << 8;
    }
  }
  return CONCAT31(uVar2,1);
}


/*
 * Decompiled function
 * Entry address: 0x56b5ef
 * Signature: undefined FUN_0056b5ef(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00566ee0 @ 0x566ee0 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: uint3 | uint3
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

int FUN_0056b5ef(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_EAX;
  ushort uVar7;
  ushort extraout_var;
  float fVar5;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 uVar8;
  uint3 uVar6;
  float in_ECX;
  char in_DL;
  bool bVar9;
  bool bVar10;
  float fStack00000004;
  float fStack00000008;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  float *in_stack_00000020;
  undefined4 in_stack_00000024;
  char in_stack_00000028;
  char in_stack_0000002c;
  char in_stack_00000030;
  char in_stack_00000034;
  char in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  uVar4 = in_stack_0000003c;
  uVar3 = in_stack_00000024;
  uVar2 = in_stack_0000001c;
  uVar1 = in_stack_00000018;
  uVar7 = (ushort)((uint)in_EAX >> 0x10);
  bVar9 = in_DL != '\0';
  bVar10 = DAT_00b7cd6f != '\0';
  fStack00000008 = DAT_00b7cd64;
  DAT_00b7cd71 = 0;
  DAT_00b7cd6f = 0;
  DAT_00b7cd64 = 0.0;
  fStack00000004 = in_ECX;
  if (in_stack_00000028 != '\0') {
    FUN_00566ee0(in_stack_00000010,in_stack_00000018,in_stack_0000001c,&stack0x00000004,
                 in_stack_00000024,in_stack_0000003c,0,in_stack_00000044);
    uVar7 = extraout_var;
  }
  fVar5 = (float)((uint)uVar7 << 0x10);
  if (0.0 < fStack00000008) {
    DAT_00b7cd64 = fStack00000008;
    fVar5 = fStack00000008;
  }
  uVar8 = (undefined2)((uint)fVar5 >> 0x10);
  if (in_stack_0000002c != '\0') {
    FUN_00566ee0(in_stack_00000014,uVar1,uVar2,&stack0x00000004,uVar3,uVar4,0,in_stack_00000044);
    uVar8 = extraout_var_00;
  }
  if (in_stack_00000030 != '\0') {
    if (bVar9) {
      DAT_00b7cd71 = 1;
    }
    if (bVar10) {
      DAT_00b7cd6f = 1;
    }
    FUN_00566ee0(in_stack_00000014 + 4,uVar1,uVar2,&stack0x00000004,uVar3,uVar4,0,in_stack_00000044)
    ;
    DAT_00b7cd71 = 0;
    DAT_00b7cd6f = 0;
    uVar8 = extraout_var_01;
  }
  if (in_stack_00000034 != '\0') {
    FUN_00566ee0(in_stack_00000014 + 8,uVar1,uVar2,&stack0x00000004,uVar3,uVar4,in_stack_00000040,
                 in_stack_00000044);
    uVar8 = extraout_var_02;
  }
  if (in_stack_00000038 != '\0') {
    FUN_00566ee0(in_stack_00000010 + 4,uVar1,uVar2,&stack0x00000004,uVar3,uVar4,0,in_stack_00000044)
    ;
    uVar8 = extraout_var_03;
  }
  DAT_00b7cd6f = bVar10;
  DAT_00b7cd71 = bVar9;
  fVar5 = *in_stack_00000020;
  uVar6 = (uint3)(CONCAT22(uVar8,(ushort)(fStack00000004 < fVar5) << 8 |
                                 (ushort)(NAN(fStack00000004) || NAN(fVar5)) << 10 |
                                 (ushort)(fStack00000004 == fVar5) << 0xe) >> 8);
  if (fStack00000004 < fVar5) {
    *in_stack_00000020 = fStack00000004;
    return CONCAT31(uVar6,1);
  }
  return (uint)uVar6 << 8;
}


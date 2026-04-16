/*
 * Decompiled function
 * Entry address: 0x5934e0
 * Signature: undefined FUN_005934e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8ec0 @ 0x4a8ec0 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004a8e70 @ 0x4a8e70 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_005982b0 @ 0x5982b0 | (global)
 * CALLEE: FUN_005982f0 @ 0x5982f0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 */

undefined4
FUN_005934e0(char param_1,int param_2,float param_3,float param_4,float param_5,float param_6)

{
  uint *puVar1;
  float fVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  undefined1 auStack_12c [48];
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [64];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [72];
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d047;
  pvStack_c = ExceptionList;
  iVar5 = *(int *)(in_ECX + 0x14);
  param_3 = (float)(int)-(uint)*(byte *)(iVar5 + 2) * 0.5 + param_3;
  param_4 = (float)(int)-(uint)*(byte *)(iVar5 + 3) * 0.5 + param_4;
  fVar2 = ((float)(int)-(uint)*(byte *)(iVar5 + 4) * 0.5 + param_5) -
          *(float *)(*(int *)((&DAT_00a9b0c8)[*(ushort *)(param_2 + 8)] + 0x14) + 8);
  ExceptionList = &pvStack_c;
  iVar5 = FUN_004a8ec0();
  if (0 < iVar5) {
    FUN_0059c050(in_ECX + 0x18,0);
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    iStack_4._0_1_ = 2;
    iStack_4._1_3_ = 0;
    FUN_0059ae70();
    FUN_0059b390(param_6 * 0.017453292);
    fStack_fc = fStack_fc + param_3;
    fStack_f8 = fStack_f8 + param_4;
    fStack_f4 = fStack_f4 + fVar2;
    uVar6 = FUN_0059be30(auStack_54,auStack_9c,auStack_12c);
    iStack_4._0_1_ = 3;
    FUN_0059bbc0(uVar6);
    iStack_4._0_1_ = 2;
    FUN_0059acd0();
    iVar5 = FUN_004a8e70();
    if (iVar5 != 0) {
      iVar7 = FUN_005a1ee0(0x17c);
      iStack_4._0_1_ = 4;
      if (iVar7 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_005a1d70(*(undefined2 *)(param_2 + 8),0);
      }
      iStack_4._0_1_ = 2;
      *(undefined4 *)(iVar5 + 8) = uVar6;
      FUN_0054f610(auStack_e4);
      *(undefined1 *)(*(int *)(iVar5 + 8) + 0x2f) = *(undefined1 *)(in_ECX + 0x10);
      puVar1 = (uint *)(*(int *)(iVar5 + 8) + 0x1c);
      *puVar1 = *puVar1 | 0x10000;
      *(undefined1 *)(*(int *)(iVar5 + 8) + 0x13c) = 5;
      (**(code **)(**(int **)(iVar5 + 8) + 0x10))(1);
      FUN_00563220(*(undefined4 *)(iVar5 + 8));
      uVar4 = FUN_00821b40();
      *(undefined2 *)(iVar5 + 0xc) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined2 *)(iVar5 + 0xe) = uVar4;
      FUN_004a8df0(iVar5);
      if (param_1 == '\0') {
LAB_005938cd:
        uVar6 = *(undefined4 *)(iVar5 + 8);
        iStack_4._0_1_ = 1;
        FUN_0059acd0();
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_0059acd0();
        iStack_4 = 0xffffffff;
        FUN_0059acd0();
        ExceptionList = pvStack_c;
        return uVar6;
      }
      puVar1 = (uint *)(*(int *)(iVar5 + 8) + 0x140);
      *puVar1 = *puVar1 | 0x2000;
      cVar3 = FUN_005982b0(in_ECX);
      if (cVar3 == '\0') {
        *(undefined4 *)(&DAT_00bb3a1c + DAT_00bb3a18 * 0x1c) = *(undefined4 *)(iVar5 + 8);
        *(uint *)(&DAT_00bb3a20 + DAT_00bb3a18 * 0x1c) = (uint)*(ushort *)(param_2 + 8);
        *(undefined4 *)(&DAT_00bb3a24 + DAT_00bb3a18 * 0x1c) = *(undefined4 *)(in_ECX + 8);
        iVar7 = DAT_00bb3a18 * 0x1c;
        *(float *)(&DAT_00bb3a28 + iVar7) = param_3;
        *(float *)(&DAT_00bb3a2c + iVar7) = param_4;
        *(float *)(&DAT_00bb3a30 + iVar7) = fVar2;
        (&DAT_00bb3a34)[DAT_00bb3a18 * 0x1c] = 0;
        DAT_00bb3a18 = DAT_00bb3a18 + 1;
        goto LAB_005938cd;
      }
      iVar7 = FUN_005982f0(*(undefined4 *)(in_ECX + 8),*(undefined2 *)(param_2 + 8),param_3,param_4,
                           fVar2);
      if ((iVar7 < 0) || ((&DAT_00bb3a34)[iVar7 * 0x1c] == '\0')) {
        iVar7 = FUN_005982f0(*(undefined4 *)(in_ECX + 8),*(undefined2 *)(param_2 + 8),param_3,
                             param_4,fVar2);
        if (-1 < iVar7) {
          *(undefined4 *)(&DAT_00bb3a1c + iVar7 * 0x1c) = *(undefined4 *)(iVar5 + 8);
        }
        goto LAB_005938cd;
      }
      FUN_00563280(*(undefined4 *)(iVar5 + 8));
      if (*(undefined4 **)(iVar5 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar5 + 8))(1);
      }
      *(undefined4 *)(iVar5 + 8) = 0;
      FUN_004a8e30(iVar5);
      FUN_004a8df0(iVar5);
    }
    iStack_4._0_1_ = 1;
    FUN_0059acd0();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_0059acd0();
    iStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return 0;
}


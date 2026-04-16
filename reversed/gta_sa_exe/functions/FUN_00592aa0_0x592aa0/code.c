/*
 * Decompiled function
 * Entry address: 0x592aa0
 * Signature: undefined FUN_00592aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8ec0 @ 0x4a8ec0 | (global)
 * CALLEE: FUN_00591680 @ 0x591680 | (global)
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_004a8e70 @ 0x4a8e70 | (global)
 * CALLEE: FUN_00404090 @ 0x404090 | (global)
 * CALLEE: thunk_FUN_0156cfd0 @ 0x403e00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4[18] | undefined4[18
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: byte | byte
 */

undefined4
FUN_00592aa0(int param_1,int param_2,float param_3,int param_4,int param_5,int param_6,uint *param_7
            ,uint *param_8,char param_9)

{
  uint *puVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  uint uStack_2b4;
  int iStack_2b0;
  uint uStack_2ac;
  undefined1 auStack_298 [48];
  float fStack_268;
  float fStack_264;
  float fStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [68];
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [60];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1bc [64];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [64];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [64];
  undefined4 uStack_ec;
  undefined4 auStack_e8 [18];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [68];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d001;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar6 = FUN_004a8ec0();
  if (iVar6 < 1) goto LAB_005930e2;
  if ((param_6 == 1) || (param_6 == 3)) {
    uVar7 = (uint)*(byte *)(param_1 + 0xd);
    uVar8 = (uint)*(byte *)(param_1 + 0xc);
    uStack_2b4 = uVar7;
    uStack_2ac = uVar8;
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0xc);
    uVar8 = (uint)*(byte *)(param_1 + 0xd);
    uStack_2b4 = uVar8;
    uStack_2ac = uVar7;
  }
  if (((param_5 == 1) && (param_9 == '\0')) &&
     (cVar5 = FUN_00591680(param_2,param_3,uVar7,uVar8,*(undefined1 *)(param_1 + 0x10)),
     cVar5 == '\0')) goto LAB_005930e2;
  uStack_20c = 0;
  uStack_208 = 0;
  iStack_4 = 0;
  if (*(char *)(param_1 + 0x13) == '\0') {
    FUN_0059ae70();
  }
  else {
    uStack_134 = 0;
    uStack_130 = 0;
    fVar3 = 0.5 - (float)uStack_2b4 * 0.5;
    fVar4 = 0.5 - (float)uStack_2ac * 0.5;
    uStack_ec = 0;
    auStack_e8[0] = 0;
    uStack_17c = 0;
    uStack_178 = 0;
    iStack_4._0_1_ = 3;
    iStack_4._1_3_ = 0;
    FUN_0059ae70();
    FUN_0059af40(fVar4,fVar3,0);
    FUN_0059ae70();
    uStack_2ac = FUN_00407180(-(uint)*(byte *)(param_1 + 0x13),(uint)*(byte *)(param_1 + 0x13));
    FUN_0059b390((float)(int)uStack_2ac * 0.017453292);
    FUN_0059ae70();
    FUN_0059af40(-fVar4,-fVar3,0);
    uVar9 = FUN_0059be30(auStack_54,auStack_1bc,auStack_12c);
    iStack_4._0_1_ = 4;
    uVar9 = FUN_0059be30(auStack_9c,uVar9,auStack_174);
    iStack_4 = CONCAT31(iStack_4._1_3_,5);
    FUN_0059bbc0(uVar9);
    puStack_8._0_1_ = 4;
    FUN_0059acd0();
    puStack_8._0_1_ = 3;
    FUN_0059acd0();
    puStack_8._0_1_ = 2;
    FUN_0059acd0();
    puStack_8._0_1_ = 1;
    FUN_0059acd0();
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    FUN_0059acd0();
  }
  FUN_0059c050(in_ECX + 0x18,0);
  uStack_258 = 0;
  uStack_254 = 0;
  uStack_1c8 = 0;
  uStack_1c4 = 0;
  puStack_8._0_1_ = 8;
  FUN_0059ae70();
  FUN_0059b390((float)param_5 * 1.5707964);
  iVar6 = 0;
  iStack_2b0 = 0;
  if (param_5 == 1) {
    iVar6 = uVar7 - 1;
  }
  else if (param_5 == 2) {
    iVar6 = uVar7 - 1;
    iStack_2b0 = uStack_2ac - 1;
  }
  else if (param_5 == 3) {
    iStack_2b0 = uStack_2ac - 1;
  }
  if ((param_4 == 1) || (param_4 == 2)) {
    iVar10 = *(int *)(in_ECX + 0x14);
    bVar2 = *(byte *)(iVar10 + 2);
    fVar3 = (float)(int)-(uint)*(byte *)(iVar10 + 4) * 0.5 + param_3;
    fVar4 = (float)(int)-(uint)*(byte *)(iVar10 + 3) * 0.5 + (float)iStack_2b0 + (float)param_2;
LAB_00592e7a:
    fStack_268 = fStack_268 + (float)(int)-(uint)bVar2 * 0.5 + (float)iVar6 + (float)param_1 + 0.5;
    fStack_264 = fStack_264 + fVar4 + 0.5;
    fStack_260 = fStack_260 + fVar3;
  }
  else if (param_4 == 0) {
    iVar10 = *(int *)(in_ECX + 0x14);
    bVar2 = *(byte *)(iVar10 + 2);
    fVar3 = (float)*(byte *)(iVar10 + 4) * 0.5 - param_3;
    fVar4 = (float)(int)-(uint)*(byte *)(iVar10 + 3) * 0.5 + (float)iStack_2b0 + (float)param_2;
    goto LAB_00592e7a;
  }
  uVar9 = FUN_0059be30(auStack_a0,auStack_e8,auStack_298);
  puStack_8._0_1_ = 9;
  uVar9 = FUN_0059be30(auStack_58,uVar9,auStack_250);
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,10);
  FUN_0059bbc0(uVar9);
  iStack_4._0_1_ = 9;
  FUN_0059acd0();
  iStack_4._0_1_ = 8;
  FUN_0059acd0();
  iVar6 = FUN_004a8e70();
  if (iVar6 != 0) {
    iVar10 = FUN_00404090(0x38);
    iStack_4._0_1_ = 0xb;
    if (iVar10 == 0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)thunk_FUN_0156cfd0();
    }
    *(int **)(iVar6 + 8) = piVar11;
    iStack_4 = CONCAT31(iStack_4._1_3_,8);
    (**(code **)(*piVar11 + 0x18))(*(undefined2 *)(param_1 + 8));
    FUN_0054f610(auStack_204);
    *(undefined1 *)(*(int *)(iVar6 + 8) + 0x2f) = *(undefined1 *)(in_ECX + 0x10);
    puVar1 = (uint *)(*(int *)(iVar6 + 8) + 0x1c);
    *puVar1 = *puVar1 | 0x10000;
    puVar1 = (uint *)(*(int *)(iVar6 + 8) + 0x1c);
    *puVar1 = *puVar1 | 0x400000;
    FUN_00563220(*(undefined4 *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 0xc) = (undefined2)param_2;
    *(undefined2 *)(iVar6 + 0xe) = param_3._0_2_;
    FUN_004a8df0(iVar6);
    if (param_5 == 1) {
      if (*(char *)(param_1 + 0x11) == '\0') {
        uVar9 = 5;
      }
      else {
        uVar9 = 6;
      }
      FUN_00591700(param_2,param_3,uVar7,uVar8,uVar9,1);
    }
    *param_7 = uVar7;
    *param_8 = uVar8;
    uVar9 = *(undefined4 *)(iVar6 + 8);
    iStack_4._0_1_ = 7;
    FUN_0059acd0();
    iStack_4._0_1_ = 6;
    FUN_0059acd0();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_0059acd0();
    iStack_4 = 0xffffffff;
    FUN_0059acd0();
    ExceptionList = pvStack_c;
    return uVar9;
  }
  iStack_4._0_1_ = 7;
  FUN_0059acd0();
  iStack_4._0_1_ = 6;
  FUN_0059acd0();
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0059acd0();
  iStack_4 = 0xffffffff;
  FUN_0059acd0();
LAB_005930e2:
  *param_7 = 0;
  *param_8 = 0;
  ExceptionList = pvStack_c;
  return 0;
}


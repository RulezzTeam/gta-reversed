/*
 * Decompiled function
 * Entry address: 0x728640
 * Signature: undefined FUN_00728640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00728640(float param_1,float param_2,ushort param_3,byte param_4,float param_5,char param_6
                 ,char param_7,char param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_1c [12];
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(7,1);
  if (param_5 < 0.0) {
    param_5 = 0.0;
  }
  fVar1 = param_1 + (float)param_3;
  fVar10 = param_5 * 0.01 * (float)param_3 + param_1;
  fStack_8 = fVar10;
  if (fVar1 <= fVar10) {
    fStack_8 = fVar1;
  }
  fStack_10 = param_1;
  fVar11 = (float)param_4;
  fStack_4 = param_2;
  fVar2 = fVar11 + param_2;
  fStack_c = fVar2;
  thunk_FUN_00409737(&fStack_10,&param_9,fVar10,fVar11);
  fStack_10 = fVar1;
  if (fVar10 < fVar1) {
    fStack_10 = fVar10;
  }
  fStack_4 = param_2;
  uVar3 = CONCAT13(param_10._2_1_,
                   CONCAT12(param_10._1_1_,CONCAT11((undefined1)param_10,param_9._3_1_)));
  uVar8 = uVar3;
  fStack_c = fVar2;
  fStack_8 = fVar1;
  uVar5 = FUN_00821b40(uVar3);
  uVar4 = (ushort)param_9;
  param_9._0_2_ = (ushort)param_9 >> 8;
  param_9._2_1_ = 0;
  param_9._3_1_ = 0;
  uVar6 = FUN_00821b40(uVar5);
  param_9._0_2_ = uVar4 & 0xff;
  param_9._2_1_ = '\0';
  param_9._3_1_ = '\0';
  uVar7 = FUN_00821b40(uVar6);
  uVar8 = FUN_007170c0(uVar7,uVar6,uVar5,uVar8);
  thunk_FUN_00409737(&fStack_10,uVar8);
  if (param_6 != '\0') {
    fStack_8 = fVar1;
    if (fVar10 < fVar1) {
      fStack_8 = fVar10;
    }
    param_9._0_2_ = (ushort)param_6;
    param_9._2_1_ = param_6 >> 7;
    fStack_10 = fStack_8 - (float)CONCAT13(param_9._2_1_,CONCAT12(param_9._2_1_,(ushort)param_9));
    if (fStack_10 <= param_1 - 1.0) {
      fStack_10 = param_1 - 1.0;
    }
    fStack_4 = param_2;
    param_9._3_1_ = param_9._2_1_;
    fStack_c = fVar2;
    uVar8 = FUN_007170c0(CONCAT13(param_10._3_1_,
                                  CONCAT12(param_10._2_1_,
                                           CONCAT11(param_10._1_1_,(undefined1)param_10))),
                         CONCAT13((undefined1)param_11,
                                  CONCAT12(param_10._3_1_,CONCAT11(param_10._2_1_,param_10._1_1_))),
                         CONCAT13(param_11._1_1_,
                                  CONCAT12((undefined1)param_11,
                                           CONCAT11(param_10._3_1_,param_10._2_1_))),uVar3);
    thunk_FUN_00409737(&fStack_10,uVar8);
  }
  if (param_8 != '\0') {
    fStack_10 = param_1;
    fStack_c = (float)DAT_00c17048 * 0.002232143 + (float)DAT_00c17048 * 0.002232143 + param_2;
    fStack_4 = param_2;
    fStack_8 = fVar1;
    uVar8 = FUN_007170c0(0,0,0,uVar3);
    thunk_FUN_00409737(&fStack_10,uVar8);
    fStack_c = fVar2 - ((float)DAT_00c17048 * 0.002232143 + (float)DAT_00c17048 * 0.002232143);
    fStack_10 = param_1;
    fStack_8 = fVar1;
    fStack_4 = fVar2;
    uVar8 = FUN_007170c0(0,0,0,uVar3);
    thunk_FUN_00409737(&fStack_10,uVar8);
    fStack_8 = (float)DAT_00c17044 * 0.0015625 + (float)DAT_00c17044 * 0.0015625 + param_1;
    fStack_4 = param_2;
    fStack_10 = param_1;
    fStack_c = fVar2;
    uVar8 = FUN_007170c0(0,0,0,uVar3);
    thunk_FUN_00409737(&fStack_10,uVar8);
    fStack_4 = param_2;
    fStack_8 = fVar1 - ((float)DAT_00c17044 * 0.0015625 + (float)DAT_00c17044 * 0.0015625);
    fStack_10 = fVar1;
    fStack_c = fVar2;
    uVar8 = FUN_007170c0(0,0,0,uVar3);
    thunk_FUN_00409737(&fStack_10,uVar8);
  }
  if (param_7 != '\0') {
    uVar8 = FUN_00821b40();
    FUN_00821bb5(auStack_1c,&DAT_00872a14,uVar8);
    FUN_00718600(auStack_1c,&fStack_10);
    FUN_007194d0(param_1);
    FUN_007194f0(fVar1);
    puVar9 = (undefined4 *)FUN_007170c0(0,0,0,uVar3);
    FUN_00719430(*puVar9);
    FUN_00719590(0);
    FUN_00719490(1);
    FUN_00719380(fVar11 * 0.03,fVar11 * 0.04);
    uVar4 = FUN_00821b40();
    if (param_1 + 50.0 <= (float)uVar4) {
      FUN_00719610(2);
    }
    else {
      FUN_00719610(1);
      uVar4 = uVar4 + 5;
    }
    FUN_0071a700((float)uVar4,param_2 + _FUN_00858ca0,&fStack_10);
  }
  return;
}


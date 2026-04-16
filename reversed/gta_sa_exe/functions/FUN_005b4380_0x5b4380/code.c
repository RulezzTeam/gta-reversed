/*
 * Decompiled function
 * Entry address: 0x5b4380
 * Signature: undefined FUN_005b4380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0044d2f0 @ 0x44d2f0 | (global)
 * CALLEE: FUN_0044d2c0 @ 0x44d2c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_005b4380(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  puVar9 = &uStack_8;
  pcVar8 = "%d %d %d %f %f %f %f %d %d %d %d %f %d";
  uStack_30 = 0x3f800000;
  uStack_34 = 0;
  _sscanf(param_1,"%d %d %d %f %f %f %f %d %d %d %d %f %d",puVar9,&uStack_c,auStack_4,auStack_10,
          auStack_14,auStack_18,&uStack_1c,&uStack_20,&uStack_24,&uStack_28,&uStack_2c,&uStack_30,
          &uStack_34);
  if (param_2 == -1) {
    uVar12 = 0;
    uVar13 = uStack_34;
    uVar2 = FUN_00821b40(0);
    uVar6 = uStack_2c >> 1 & 0xffffff01;
    uVar7 = uStack_2c >> 2 & 0xffffff01;
    uVar3 = uStack_2c & 0xffffff01;
    sVar1 = FUN_00821b40(uStack_1c,uStack_20,uStack_24,uVar3,uVar7,uStack_28,uVar6,param_4,uVar2);
    fVar11 = (float)(int)sVar1;
    sVar1 = FUN_00821b40(pcVar8,puVar9,fVar11);
    fVar10 = (float)(int)sVar1;
    sVar1 = FUN_00821b40(pcVar8,fVar10);
    FUN_0044d2f0(param_3,uStack_8,uStack_c,(float)(int)sVar1,fVar10,fVar11,uStack_1c,uStack_20,
                 uStack_24,uVar3,uVar7,uStack_28,uVar6,param_4,uVar2,uVar12,uVar13);
    return;
  }
  uVar13 = uStack_34;
  uVar2 = FUN_00821b40(uStack_34);
  uVar6 = uStack_2c >> 1 & 0xffffff01;
  uVar7 = uStack_2c >> 2 & 0xffffff01;
  uVar3 = uStack_2c & 0xffffff01;
  uVar12 = FUN_00821b40(uStack_1c,uStack_20,uStack_24,uVar3,uVar7,uStack_28,uVar6,param_4,uVar2);
  uVar4 = FUN_00821b40(uVar12);
  uVar5 = FUN_00821b40(uVar4);
  FUN_0044d2c0(param_2,param_3,uStack_8,uStack_c,uVar5,uVar4,uVar12,uStack_1c,uStack_20,uStack_24,
               uVar3,uVar7,uStack_28,uVar6,param_4,uVar2,uVar13);
  return;
}


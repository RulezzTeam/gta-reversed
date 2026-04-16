/*
 * Decompiled function
 * Entry address: 0x6a6dc0
 * Signature: undefined FUN_006a6dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: thunk_FUN_0040742c @ 0x49f040 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_0049f750 @ 0x49f750 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_006a6dc0(float *param_1,float param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  float10 fVar7;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [28];
  
  cVar2 = FUN_00534540();
  if (cVar2 != '\0') {
    iVar4 = FUN_00821b40();
    if ((param_3 != 0) && (param_3 != 0xe)) {
      uStack_4c = *(undefined4 *)(in_ECX + 0x44);
      uStack_48 = *(undefined4 *)(in_ECX + 0x48);
      fStack_44 = *(float *)(in_ECX + 0x4c);
      fVar7 = (float10)FUN_0059c970();
      fStack_34 = *param_1;
      fStack_30 = param_1[1];
      fStack_2c = param_1[2];
      param_2 = (float)(fVar7 * (float10)-10.0);
      thunk_FUN_0040742c(&fStack_34,&uStack_4c,param_2,iVar4 / 10 + 4U & 0x3f,
                         *(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48),
                         *(undefined4 *)(in_ECX + 0x4c),1,0x3e99999a,0x3f800000);
    }
    FUN_004ab290(0x3ecccccd,0x3ecccccd,0x3ecccccd,0x3f19999a,0x3ecccccd,0x3f800000,0x3dcccccd);
    iVar6 = *(int *)(in_ECX + 0x14);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    pfVar5 = (float *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      pfVar5 = (float *)(in_ECX + 4);
    }
    fStack_44 = param_1[2] - pfVar5[2];
    fStack_34 = (*param_1 - *pfVar5) * 0.7;
    fStack_30 = (param_1[1] - pfVar5[1]) * 0.7;
    if (iVar6 == 0) {
      pfVar5 = (float *)(in_ECX + 4);
    }
    else {
      pfVar5 = (float *)(iVar6 + 0x30);
    }
    fStack_38 = fStack_44 * 0.7 + pfVar5[2];
    fStack_3c = fStack_30 + pfVar5[1];
    fStack_40 = fStack_34 + *pfVar5;
    iVar6 = FUN_00821b40();
    if (iVar6 < 1) {
      iVar6 = 1;
    }
    if (0 < iVar6) {
      do {
        FUN_004aa440(&fStack_40,&uStack_28,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if (0.0625 < *(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
                 *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                 *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)) {
      param_2 = *(float *)(&DAT_00b4e480 + (uint)*(byte *)(in_ECX + 0x434) * 4);
      param_3 = (uint)param_2 & 0xff;
      uVar3 = FUN_00821b40();
      uVar1 = (uint)param_2;
      param_2 = (float)CONCAT31(param_2._1_3_,uVar3);
      param_3 = uVar1 >> 8 & 0xff;
      uVar3 = FUN_00821b40();
      param_3 = (uint)param_2 >> 0x10 & 0xff;
      param_2._0_2_ = CONCAT11(uVar3,param_2._0_1_);
      uVar3 = FUN_00821b40();
      param_2._0_3_ = CONCAT12(uVar3,param_2._0_2_);
      FUN_0049f750(&fStack_40,&param_2,0x3d75c28f,iVar4 / 100 + 1);
    }
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x6e2e50
 * Signature: undefined FUN_006e2e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563af0 @ 0x40ede0 | (global)
 * CALLEE: thunk_FUN_01567080 @ 0x40fcf0 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_006daf00 @ 0x6daf00 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006e2e50(float param_1,float param_2,float param_3,int param_4,uint param_5,float param_6,
                 undefined4 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iStack_38;
  uint uStack_34;
  uint uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  uVar2 = param_5;
  fStack_10 = -param_6;
  fStack_24 = param_6;
  fStack_20 = param_6;
  fStack_1c = param_6;
  fStack_18 = fStack_10;
  fStack_14 = fStack_10;
  switch((short)param_5) {
  case -3:
  case 3:
    fStack_1c = DAT_008d34ec;
    fStack_10 = -DAT_008d34ec;
    break;
  case -2:
  case 2:
    fStack_20 = DAT_008d34ec;
    fStack_14 = -DAT_008d34ec;
    break;
  case -1:
  case 1:
    fStack_18 = -DAT_008d34ec;
    fStack_24 = DAT_008d34ec;
  }
  fStack_18 = param_1 + fStack_18;
  fStack_14 = param_2 + fStack_14;
  fStack_10 = param_3 + fStack_10;
  fStack_24 = param_1 + fStack_24;
  fStack_20 = param_2 + fStack_20;
  fStack_1c = param_3 + fStack_1c;
  thunk_FUN_01563af0(&fStack_18,&fStack_24);
  fVar3 = param_6;
  thunk_FUN_01567080(param_6,&param_1);
  _DAT_00c1cd64 = &DAT_00c1cd68;
  FUN_0040fd10(fVar3,&param_1,0,0,0xff);
  uVar1 = param_4;
  _DAT_00c1cd70 = &DAT_00c1cd98;
  _DAT_00c1cd68 = 1;
  FUN_0059c890(&fStack_c,param_4,&param_1);
  param_5 = param_5 & 0xffffff00;
  FUN_008219f0((double)((fStack_c - param_6) * 0.02 + 60.0));
  iVar5 = FUN_00821b40();
  if (iVar5 < 1) {
    uStack_34 = 0;
  }
  else {
    FUN_008219f0((double)((fStack_c - param_6) * 0.02 + 60.0));
    uStack_34 = FUN_00821b40();
  }
  FUN_008219f0((double)((fStack_8 - param_6) * 0.02 + 60.0));
  iVar5 = FUN_00821b40();
  if (iVar5 < 1) {
    uVar6 = 0;
  }
  else {
    FUN_008219f0((double)((fStack_8 - param_6) * 0.02 + 60.0));
    uVar6 = FUN_00821b40();
  }
  FUN_008219f0((double)((fStack_c + param_6) * 0.02 + 60.0));
  iVar5 = FUN_00821b40();
  if (iVar5 < 0x78) {
    FUN_008219f0((double)((fStack_c + param_6) * 0.02 + 60.0));
    param_4 = FUN_00821b40();
  }
  else {
    param_4 = 0x78;
  }
  FUN_008219f0((double)((fStack_8 + param_6) * 0.02 + 60.0));
  iVar5 = FUN_00821b40();
  if (iVar5 < 0x78) {
    FUN_008219f0((double)((fStack_8 + param_6) * 0.02 + 60.0));
    iStack_38 = FUN_00821b40();
  }
  else {
    iStack_38 = 0x78;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  for (; (int)uVar6 <= iStack_38; uVar6 = uVar6 + 1) {
    param_6 = (float)uStack_34;
    if ((int)uStack_34 <= param_4) {
      uStack_28 = ((int)uVar6 < 1) - 1 & uVar6;
      do {
        uVar8 = ((int)param_6 < 1) - 1 & (uint)param_6;
        if (0x76 < (int)uVar8) {
          uVar8 = 0x77;
        }
        uVar7 = uStack_28;
        if (0x76 < (int)uStack_28) {
          uVar7 = 0x77;
        }
        iVar5 = ((uint)param_6 & 0xf) + (uVar6 & 0xf) * 0x10;
        FUN_006daf00(&DAT_00b7d0b8 + (uVar7 * 0x78 + uVar8) * 2,&DAT_00c1cd38,uVar1,uVar2,param_7);
        cVar4 = FUN_006daf00(&DAT_00b992b8 + iVar5 * 3,&DAT_00c1cd38,uVar1,uVar2,param_2);
        if (cVar4 != '\0') {
          fStack_14 = (float)CONCAT31(fStack_14._1_3_,1);
        }
        cVar4 = FUN_006daf00(&DAT_00b992bc + iVar5 * 3,&DAT_00c1cd38,uVar1,uVar2,0);
        if (cVar4 != '\0') {
          uStack_28 = CONCAT31(uStack_28._1_3_,1);
        }
        cVar4 = FUN_006daf00(&DAT_00b992c0 + iVar5 * 3,&DAT_00c1cd38,uVar1,uVar2,fStack_20);
        if (cVar4 != '\0') {
          param_5 = CONCAT31(param_5._1_3_,1);
        }
        param_6 = (float)((int)param_6 + 1);
      } while ((int)param_6 <= param_4);
    }
  }
  _DAT_00c1cd70 = (undefined *)0x0;
  _DAT_00c1cd68 = 0;
  _DAT_00c1cd64 = (undefined *)0x0;
  return param_5 & 0xff;
}


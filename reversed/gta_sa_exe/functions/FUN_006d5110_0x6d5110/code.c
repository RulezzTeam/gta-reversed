/*
 * Decompiled function
 * Entry address: 0x6d5110
 * Signature: undefined FUN_006d5110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d4590 @ 0x6d4590 | (global)
 * CALLEE: FUN_0073b430 @ 0x73b430 | (global)
 * CALLEE: FUN_006d46e0 @ 0x6d46e0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00741360 @ 0x741360 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_006d5110(int param_1,char param_2)

{
  short sVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float *pfStack_60;
  float *pfStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_28 [40];
  
  if (param_1 == 1) {
    iVar6 = *(int *)(in_ECX + 0x4fc);
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x500);
  }
  if (param_2 != '\0') {
    pfStack_5c = (float *)param_1;
    pfStack_60 = (float *)0x6d513f;
    iVar4 = FUN_006d4590();
    if (DAT_00b7cb84 <= (uint)(iVar4 + iVar6)) {
      return;
    }
  }
  sVar1 = *(short *)(in_ECX + 0x22);
  if (((sVar1 == 0x1a9) || (sVar1 == 0x208)) || (sVar1 == 0x240)) {
    pfStack_5c = (float *)0x1388;
    pfStack_60 = (float *)0x23;
    FUN_0073b430();
    pfStack_5c = (float *)param_1;
    pfStack_60 = &fStack_4c;
    FUN_006d46e0();
    pfStack_60 = *(float **)(in_ECX + 0x14);
    if (0.0 <= *(float *)(in_ECX + 0x44) * pfStack_60[4] +
               *(float *)(in_ECX + 0x48) * pfStack_60[5] + *(float *)(in_ECX + 0x4c) * pfStack_60[6]
       ) {
      fVar2 = *(float *)(in_ECX + 0x44) * pfStack_60[4] +
              *(float *)(in_ECX + 0x48) * pfStack_60[5] + *(float *)(in_ECX + 0x4c) * pfStack_60[6];
    }
    else {
      fVar2 = 0.0;
    }
    pfStack_5c = &fStack_4c;
    fStack_30 = fVar2 * pfStack_60[5];
    fStack_2c = fVar2 * pfStack_60[6];
    fStack_40 = fVar2 * pfStack_60[4] * DAT_00b7cb5c;
    fStack_3c = fStack_30 * DAT_00b7cb5c;
    fStack_38 = fStack_2c * DAT_00b7cb5c;
    pfVar5 = (float *)FUN_0059c890(auStack_28);
    fStack_4c = fStack_40 + *pfVar5;
    pfStack_5c = (float *)0x0;
    pfStack_60 = (float *)0x0;
    fStack_48 = fStack_3c + pfVar5[1];
    fStack_44 = fStack_38 + pfVar5[2];
    fStack_34 = fStack_4c;
    fStack_30 = fStack_48;
    fStack_2c = fStack_44;
    FUN_00741360();
    pfVar5 = (float *)FUN_006d46e0(&fStack_3c,param_1);
    pfStack_5c = (float *)pfVar5[1];
    pfStack_60 = (float *)-*pfVar5;
    iVar6 = *(int *)(in_ECX + 0x14);
    if (0.0 <= *(float *)(iVar6 + 0x10) * *(float *)(in_ECX + 0x44) +
               *(float *)(in_ECX + 0x48) * *(float *)(iVar6 + 0x14) +
               *(float *)(in_ECX + 0x4c) * *(float *)(iVar6 + 0x18)) {
      fVar2 = *(float *)(in_ECX + 0x44) * *(float *)(iVar6 + 0x10) +
              *(float *)(in_ECX + 0x48) * *(float *)(iVar6 + 0x14) +
              *(float *)(in_ECX + 0x4c) * *(float *)(iVar6 + 0x18);
    }
    else {
      fVar2 = 0.0;
    }
    fStack_4c = fVar2 * *(float *)(iVar6 + 0x18);
    fStack_48 = fVar2 * *(float *)(iVar6 + 0x10) * DAT_00b7cb5c;
    fStack_44 = fVar2 * *(float *)(iVar6 + 0x14) * DAT_00b7cb5c;
    fStack_40 = fStack_4c * DAT_00b7cb5c;
    pfVar5 = (float *)FUN_0059c890(&fStack_3c,iVar6,&pfStack_60);
    pfStack_60 = (float *)(fStack_48 + *pfVar5);
    pfStack_5c = (float *)(fStack_44 + pfVar5[1]);
    fStack_4c = fStack_40 + pfVar5[2];
    FUN_00741360();
    if (((*(int *)(in_ECX + 0x460) != 0) && (cVar3 = FUN_005df8f0(), cVar3 != '\0')) &&
       ((iVar6 = *(int *)(*(int *)(in_ECX + 0x460) + 0x598), iVar6 == 0 || (iVar6 == 1)))) {
      uVar9 = 0;
      uVar8 = 0xa0;
      uVar7 = 0xf0;
      FUN_0053fb70(iVar6,0xf0,0xa0,0);
      thunk_FUN_0053f925(uVar7,uVar8,uVar9);
    }
    if (param_1 == 1) {
      *(uint *)(in_ECX + 0x4fc) = DAT_00b7cb84;
      return;
    }
    *(uint *)(in_ECX + 0x500) = DAT_00b7cb84;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x5f32d0
 * Signature: undefined FUN_005f32d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055e730 @ 0x55e730 | (global)
 * CALLEE: FUN_00411a30 @ 0x411a30 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_005f7f10 @ 0x5f7f10 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f32d0(float param_1,int param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 extraout_ST0;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fVar2 = param_1;
  iVar1 = *(int *)((int)param_1 + 0x14);
  pfVar4 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar4 = (float *)((int)param_1 + 4);
  }
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  fStack_30 = *(float *)(iVar1 + 0x10);
  fStack_2c = *(float *)(iVar1 + 0x14);
  fStack_28 = *(float *)(iVar1 + 0x18);
  if ((*(uint *)(param_2 + 0x1c) & 0x400000) == 0) {
    cVar3 = FUN_0055e730(*(undefined1 *)((int)param_1 + 0xba));
    if (cVar3 != '\0') {
      return 1;
    }
    if (param_3[2] <= 0.17) {
      cVar3 = FUN_005f7f10(fVar2);
      if (cVar3 == '\0') {
        fStack_1c = fStack_1c - 0.15;
      }
    }
    else {
      if (0.9 < param_3[2]) {
        return 0;
      }
      iVar1 = *(int *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fVar2 + 0x22)] + 0x14) + 0x2c);
      fStack_1c = (*(float *)(*(int *)(iVar1 + 8) + 8) -
                  *(float *)(*(int *)(iVar1 + 8) + 0xc) * param_3[2]) + fStack_1c;
      fVar2 = SQRT(param_3[1] * param_3[1] + *param_3 * *param_3);
      param_1 = fVar2;
      if (param_3[2] <= 0.5) {
        uVar5 = FUN_0040fec0(auStack_c,&fStack_30,fVar2,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
        uVar5 = FUN_0040fec0(&fStack_18,uVar5);
        FUN_00411a00(uVar5);
      }
      else {
        fStack_30 = -*param_3;
        fStack_2c = -param_3[1];
        fStack_28 = 0.0;
        FUN_00411a30(fVar2);
        uVar5 = FUN_0040fec0(&fStack_18,&fStack_30,fVar2,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc))
        ;
        uVar5 = FUN_0040fec0(auStack_c,uVar5);
        FUN_00411a00(uVar5);
        param_1 = _FUN_00858ca0 / param_1;
        if (param_1 <= 4.0) {
          FUN_0040fef0(param_1);
        }
        else {
          param_1 = 4.0;
          FUN_0040fef0(0x40800000);
        }
      }
    }
    fStack_18 = fStack_24 + fStack_30;
    fStack_14 = fStack_20 + fStack_2c;
    fStack_10 = fStack_28 + fStack_1c;
    cVar3 = FUN_0056a490(&fStack_24,&fStack_18,1,0,0,1,0,0,0);
    if (cVar3 != '\0') {
      param_1 = (float)((uint)param_1 & 0xffffff00);
      fStack_10 = fStack_28 * 3.0;
      fStack_30 = fStack_30 * 3.0 + fStack_24;
      fStack_2c = fStack_2c * 3.0 + fStack_20;
      fStack_28 = fStack_10 + fStack_1c;
      FUN_005696c0(fStack_30,fStack_2c,fStack_28,&param_1,0);
      if ((param_1._0_1_ != '\0') && ((float10)fStack_28 - extraout_ST0 < (float10)3.0)) {
        return 1;
      }
    }
  }
  return 0;
}


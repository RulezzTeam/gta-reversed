/*
 * Decompiled function
 * Entry address: 0x436a90
 * Signature: undefined FUN_00436a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_006d2a10 @ 0x6d2a10 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00433280 @ 0x433280 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0056e120 @ 0x56e120 | (global)
 * CALLEE: FUN_004335e0 @ 0x4335e0 | (global)
 * CALLEE: FUN_00428990 @ 0x428990 | (global)
 * CALLEE: FUN_00434900 @ 0x434900 | (global)
 * CALLEE: FUN_00435830 @ 0x435830 | (global)
 * CALLEE: FUN_00432dd0 @ 0x432dd0 | (global)
 * CALLEE: FUN_0042a630 @ 0x42a630 | (global)
 * CALLEE: FUN_00423790 @ 0x423790 | (global)
 * CALLEE: FUN_00428be0 @ 0x428be0 | (global)
 * CALLEE: FUN_00428de0 @ 0x428de0 | (global)
 * CALLEE: FUN_00429090 @ 0x429090 | (global)
 * CALLEE: FUN_00422b20 @ 0x422b20 | (global)
 * CALLEE: FUN_004336d0 @ 0x4336d0 | (global)
 * CALLEE: FUN_00429780 @ 0x429780 | (global)
 * CALLEE: thunk_FUN_00401961 @ 0x423000 | (global)
 * CALLEE: FUN_004237f0 @ 0x4237f0 | (global)
 * CALLEE: thunk_FUN_0156a3a0 @ 0x423880 | (global)
 * CALLEE: FUN_004238e0 @ 0x4238e0 | (global)
 * CALLEE: FUN_0042f3c0 @ 0x42f3c0 | (global)
 * CALLEE: thunk_FUN_0156dd90 @ 0x42a730 | (global)
 * CALLEE: FUN_0042a750 @ 0x42a750 | (global)
 * CALLEE: FUN_0042aad0 @ 0x42aad0 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00436a90(int param_1,undefined4 *param_2,float *param_3,float *param_4,undefined1 *param_5)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  switch(*(undefined1 *)(param_1 + 0x3ba)) {
  case 0:
    *param_2 = 0;
    *param_3 = 0.0;
    *param_5 = 1;
    *param_4 = 0.5;
    return;
  case 1:
  case 2:
  case 4:
  case 8:
  case 0xc:
  case 0xf:
  case 0x11:
  case 0x2b:
  case 0x34:
  case 0x36:
  case 0x3d:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
    FUN_00434900(param_1,param_2,param_3,param_4,param_5);
    return;
  case 3:
    FUN_0056e010(&fStack_e0,0xffffffff);
    iVar7 = FUN_0056e0d0(0xffffffff,0);
    if (iVar7 != 0) {
      iVar7 = *(int *)(param_1 + 0x14);
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      fVar9 = (float10)FUN_0040fdb0(*(int *)(iVar4 + 0x14) + 0x10,iVar7 + 0x10);
      fStack_c4 = (float)fVar9;
      if (((*(byte *)(param_1 + 0x20) & 1) == 0) || (fStack_c4 <= 0.5)) {
        iVar7 = FUN_0056e0d0(0xffffffff,0);
        fStack_e0 = (float)(int)(*(byte *)(param_1 + 0x20) - 0x80) * **(float **)(iVar7 + 0x14) *
                    0.00625 + fStack_e0;
        iVar7 = FUN_0056e0d0(0xffffffff,0);
        fStack_dc = (float)(int)(*(byte *)(param_1 + 0x20) - 0x80) *
                    *(float *)(*(int *)(iVar7 + 0x14) + 4) * 0.00625 + fStack_dc;
      }
      else {
        iVar7 = FUN_0056e0d0(0xffffffff,0);
        fVar12 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14) + 0xc);
        fStack_d4 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0xc);
        if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
          iVar7 = FUN_0056e0d0(0xffffffff,0);
          fStack_d4 = (fStack_d4 + fVar12) - 0.2;
          fStack_e0 = fStack_e0 - fStack_d4 * **(float **)(iVar7 + 0x14);
          iVar7 = FUN_0056e0d0(0xffffffff,0);
          fStack_dc = fStack_dc - fStack_d4 * *(float *)(*(int *)(iVar7 + 0x14) + 4);
        }
        else {
          iVar7 = FUN_0056e0d0(0xffffffff,0);
          fStack_d4 = (fStack_d4 + fVar12) - 0.2;
          fStack_e0 = fStack_d4 * **(float **)(iVar7 + 0x14) + fStack_e0;
          iVar7 = FUN_0056e0d0(0xffffffff,0);
          fStack_dc = fStack_d4 * *(float *)(*(int *)(iVar7 + 0x14) + 4) + fStack_dc;
        }
        iVar7 = FUN_0056e0d0(0xffffffff,0);
        FUN_0040fe60(auStack_78,iVar7 + 0x44,param_1 + 0x44);
        fVar9 = (float10)FUN_004082c0();
        iVar4 = *(int *)(param_1 + 0x14);
        pfVar6 = (float *)(iVar4 + 0x30);
        iVar7 = iVar4 + 0x30;
        if (iVar4 == 0) {
          pfVar6 = (float *)(param_1 + 4);
          pfVar1 = (float *)(param_1 + 4);
          iVar7 = param_1 + 4;
          iVar4 = param_1 + 4;
        }
        else {
          pfVar1 = (float *)(iVar4 + 0x30);
          iVar4 = iVar4 + 0x30;
        }
        if ((SQRT(((float10)*pfVar6 - (float10)fStack_e0) * ((float10)*pfVar1 - (float10)fStack_e0)
                  + ((float10)*(float *)(iVar7 + 4) - (float10)fStack_dc) *
                    ((float10)*(float *)(iVar4 + 4) - (float10)fStack_dc)) <
             fVar9 * (float10)12.0 + (float10)_FUN_00858ca0) && (*(char *)(param_1 + 0x3bb) == '\0')
           ) {
          *(char *)(param_1 + 0x3bb) = '\b' - ((*(byte *)(param_1 + 0x20) & 2) != 0);
          *(int *)(param_1 + 0x3bc) = DAT_00b7cb84 + 0xfa;
        }
      }
      if (fStack_c4 < 0.0) {
        pfVar6 = (float *)FUN_0056e090(0xffffffff);
        fVar12 = fStack_c4 * -0.02;
        fStack_e0 = fVar12 * *pfVar6 + fStack_e0;
        iVar7 = FUN_0056e090(0xffffffff);
        fStack_dc = fVar12 * *(float *)(iVar7 + 4) + fStack_dc;
      }
      if (((*(byte *)(param_1 + 0x428) & 1) != 0) &&
         (iVar7 = FUN_0056e0d0(0xffffffff,0),
         0.4 < SQRT(*(float *)(iVar7 + 0x48) * *(float *)(iVar7 + 0x48) +
                    *(float *)(iVar7 + 0x44) * *(float *)(iVar7 + 0x44)))) {
        FUN_0056e0d0(0xffffffff,0);
        iVar7 = FUN_006d2a10();
        if (iVar7 != 0) {
          FUN_005effe0(0x26,0,0x3f800000,0,0,0);
        }
      }
    }
    uVar3 = FUN_0056e0d0(0xffffffff,0,fStack_e0,fStack_dc,param_2,param_3,param_4,param_5);
    FUN_00433280(param_1,uVar3);
    return;
  case 5:
    puVar8 = (undefined4 *)FUN_0056e090(0xffffffff);
    puVar5 = (undefined4 *)FUN_0056e010(auStack_84,0xffffffff);
    iVar7 = FUN_0056e090(0xffffffff,param_2,param_3,param_4,param_5);
    iVar7 = FUN_0056e010(auStack_6c,0xffffffff,*puVar8,*(undefined4 *)(iVar7 + 4));
    uVar3 = FUN_0056e120(0xffffffff,*puVar5,*(undefined4 *)(iVar7 + 4));
    FUN_004335e0(param_1,uVar3);
    return;
  case 6:
    puVar8 = (undefined4 *)FUN_0056e090(0xffffffff);
    puVar5 = (undefined4 *)FUN_0056e010(auStack_54,0xffffffff);
    iVar7 = FUN_0056e090(0xffffffff,param_2,param_3,param_4,param_5);
    iVar7 = FUN_0056e010(auStack_3c,0xffffffff,*puVar8,*(undefined4 *)(iVar7 + 4));
    FUN_00428990(param_1,*puVar5,*(undefined4 *)(iVar7 + 4));
    return;
  case 7:
  case 0x1b:
  case 0x1c:
    break;
  case 9:
  case 0xd:
    FUN_00433280(param_1,0,*(undefined4 *)(param_1 + 0x3ec),*(undefined4 *)(param_1 + 0x3f0),param_2
                 ,param_3,param_4,param_5);
    return;
  case 10:
  case 0xb:
    *param_2 = 0;
    *param_3 = 0.0;
    *param_5 = 1;
    *param_4 = 0.5;
    return;
  case 0xe:
    FUN_00428be0(param_1,*(undefined4 *)(param_1 + 0x3ec),*(undefined4 *)(param_1 + 0x3f0),param_2,
                 param_3,param_4);
    *param_5 = 0;
    return;
  case 0x10:
  case 0x37:
    iVar4 = *(int *)(param_1 + 0x41c);
    iVar7 = *(int *)(iVar4 + 0x14) + 0x30;
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar7 = iVar4 + 4;
    }
    if (*(int *)(iVar4 + 0x14) == 0) {
      puVar8 = (undefined4 *)(iVar4 + 4);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    FUN_00433280(param_1,iVar4,*puVar8,*(undefined4 *)(iVar7 + 4),param_2,param_3,param_4,param_5);
    return;
  case 0x12:
    iVar4 = *(int *)(param_1 + 0x41c);
    iVar7 = *(int *)(iVar4 + 0x14) + 0x30;
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar7 = iVar4 + 4;
    }
    if (*(int *)(iVar4 + 0x14) == 0) {
      puVar8 = (undefined4 *)(iVar4 + 4);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    FUN_004335e0(param_1,iVar4,*puVar8,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar4 + 0x44),
                 *(undefined4 *)(iVar4 + 0x48),param_2,param_3,param_4,param_5);
    return;
  case 0x13:
    iVar4 = *(int *)(param_1 + 0x41c);
    iVar7 = *(int *)(iVar4 + 0x14) + 0x30;
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar7 = iVar4 + 4;
    }
    if (*(int *)(iVar4 + 0x14) == 0) {
      puVar8 = (undefined4 *)(iVar4 + 4);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    FUN_00428990(param_1,*puVar8,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar4 + 0x44),
                 *(undefined4 *)(iVar4 + 0x48),param_2,param_3,param_4,param_5);
    return;
  case 0x14:
    FUN_0042a630(param_1);
    return;
  case 0x15:
    FUN_00428de0(param_1,param_2,param_3,param_4,param_5);
    return;
  case 0x16:
    FUN_00423790(param_1);
    return;
  case 0x17:
  case 0x38:
    FUN_0042f3c0(param_1);
    return;
  case 0x18:
    FUN_00433280(param_1,0,*(undefined4 *)(param_1 + 0x3ec),*(undefined4 *)(param_1 + 0x3f0),param_2
                 ,param_3,param_4,param_5);
    return;
  case 0x19:
    puVar8 = (undefined4 *)FUN_0056e010(auStack_24,0xffffffff);
    iVar7 = FUN_0056e010(auStack_c,0xffffffff,param_2,param_3,param_4,param_5);
    FUN_00433280(param_1,0,*puVar8,*(undefined4 *)(iVar7 + 4));
    return;
  case 0x1a:
    FUN_00422b20(param_1,param_2,param_3,param_4,param_5);
    return;
  case 0x1d:
    iVar7 = *(int *)(param_1 + 0x41c);
    fVar12 = 0.0;
    fVar11 = -(*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14) + 0xc) +
               *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0xc) +
              _FUN_00858ca0);
    goto LAB_00437758;
  case 0x1e:
    iVar7 = *(int *)(param_1 + 0x41c);
    fVar12 = 0.0;
    fVar11 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14) + 0xc) +
             *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0xc) +
             _FUN_00858ca0;
    goto LAB_00437758;
  case 0x1f:
    iVar7 = *(int *)(param_1 + 0x41c);
    fVar12 = -(*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14) + 0x10) +
               *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x10) + 7.0
              );
    goto LAB_00437752;
  case 0x20:
    iVar7 = *(int *)(param_1 + 0x41c);
    fVar12 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14) + 0x10) +
             *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x10) + 7.0;
LAB_00437752:
    fVar11 = 0.0;
LAB_00437758:
    FUN_004336d0(param_1,iVar7,fVar11,fVar12,param_2,param_3,param_4,param_5);
    return;
  case 0x21:
    FUN_00435830(param_1,param_2,param_3,param_4,param_5);
    return;
  case 0x22:
    FUN_00432dd0(param_1,param_2,param_3,param_4,param_5);
    return;
  case 0x23:
  case 0x3b:
    FUN_00429780(param_1);
    return;
  case 0x24:
    thunk_FUN_00401961(param_1);
    return;
  case 0x25:
    FUN_004237f0(param_1);
    return;
  case 0x26:
    thunk_FUN_0156dd90(param_1);
    return;
  case 0x27:
  case 0x29:
    FUN_0042a750(param_1);
    return;
  case 0x28:
    FUN_0042aad0(param_1);
    return;
  case 0x2a:
    FUN_0042acb0(param_1);
    return;
  case 0x2c:
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar7 = param_1 + 4;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x14) + 0x30;
    }
    uVar3 = FUN_0056e010(auStack_9c,0xffffffff,iVar7);
    FUN_0040fe60(auStack_18,uVar3);
    fVar9 = (float10)FUN_004082c0();
    if (fVar9 < (float10)10.0) {
      *param_2 = 0;
      *param_3 = 0.0;
      *param_4 = 1.0;
      *param_5 = 0;
      return;
    }
    FUN_0056e010(&fStack_d0,0xffffffff);
    iVar7 = FUN_0056e0d0(0xffffffff,0);
    if (iVar7 != 0) {
      iVar7 = *(int *)(param_1 + 0x14) + 0x30;
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar7 = param_1 + 4;
      }
      uVar3 = FUN_0056e010(auStack_60,0xffffffff);
      FUN_0040fe60(&fStack_c0,iVar7,uVar3);
      iVar7 = FUN_0056e0d0(0xffffffff,0);
      iVar7 = *(int *)(iVar7 + 0x14);
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      if (0.0 < (*(float *)(*(int *)(iVar4 + 0x14) + 0x14) + *(float *)(iVar7 + 0x10)) * fStack_c0)
      {
        uStack_b4 = 0x40800000;
        uStack_b0 = 0;
        uStack_ac = 0;
        iVar7 = FUN_0056e0d0(0xffffffff,0);
        FUN_0059c890(&fStack_c0,*(undefined4 *)(iVar7 + 0x14),&uStack_b4);
        uStack_a8 = 0xc0800000;
        uStack_a4 = 0;
        uStack_a0 = 0;
        iVar7 = FUN_0056e0d0(0xffffffff,0);
        FUN_0059c890(&fStack_e0,*(undefined4 *)(iVar7 + 0x14),&uStack_a8);
        iVar4 = *(int *)(param_1 + 0x14);
        iVar7 = iVar4 + 0x30;
        if (iVar4 == 0) {
          iVar7 = param_1 + 4;
          iVar4 = param_1 + 4;
        }
        else {
          iVar4 = iVar4 + 0x30;
        }
        FUN_0040fe60(auStack_30,iVar7,&fStack_c0);
        fVar9 = (float10)FUN_004082c0();
        FUN_0040fe60(auStack_90,iVar4,&fStack_e0);
        fVar10 = (float10)FUN_004082c0();
        fStack_d0 = fStack_e0;
        fStack_cc = fStack_dc;
        if ((float10)(float)fVar9 < fVar10) {
          fStack_d0 = fStack_c0;
          fStack_cc = fStack_bc;
        }
      }
    }
    uVar3 = FUN_0056e0d0(0xffffffff,0,fStack_d0,fStack_cc,param_2,param_3,param_4,param_5);
    FUN_00433280(param_1,uVar3);
    return;
  case 0x2d:
  case 0x31:
    FUN_00433ea0(param_1,param_2,param_3,param_4,param_5);
    return;
  case 0x2e:
  case 0x32:
    FUN_00433ba0(param_1,param_2,param_3,param_4,param_5);
    return;
  case 0x2f:
  case 0x30:
    FUN_0042ad30(param_1);
    return;
  case 0x33:
    FUN_0042aeb0(param_1);
    return;
  case 0x35:
    iVar4 = *(int *)(param_1 + 0x41c);
    iVar7 = *(int *)(iVar4 + 0x14) + 0x30;
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar7 = iVar4 + 4;
    }
    if (*(int *)(iVar4 + 0x14) == 0) {
      puVar8 = (undefined4 *)(iVar4 + 4);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    FUN_00433280(param_1,iVar4,*puVar8,*(undefined4 *)(iVar7 + 4),param_2,param_3,param_4,param_5);
    iVar4 = *(int *)(param_1 + 0x41c);
    iVar7 = *(int *)(iVar4 + 0x14) + 0x30;
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar7 = iVar4 + 4;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar2 = param_1 + 4;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x14) + 0x30;
    }
    FUN_0040fe60(auStack_48,iVar2,iVar7);
    fVar9 = (float10)FUN_004082c0();
    if (fVar9 < (float10)*(byte *)(param_1 + 0x3de) + (float10)10.0) {
      fVar12 = (float)fVar9 - (float)*(byte *)(param_1 + 0x3de);
      if (0.0 <= fVar12) {
        fVar12 = fVar12 + fVar12;
      }
      else {
        fVar12 = fVar12 * 5.0;
      }
      fVar12 = (fVar12 + SQRT(*(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48) +
                              *(float *)(iVar4 + 0x44) * *(float *)(iVar4 + 0x44)) * 60.0) -
               SQRT(*(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                    *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44)) * 60.0;
      if (fVar12 < 0.0) {
        fVar12 = fVar12 * -0.1;
        *param_3 = 0.0;
        if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        *param_4 = fVar12;
        return;
      }
      fVar12 = fVar12 * 0.05;
      if (1.0 < fVar12) {
        fVar12 = 1.0;
      }
      *param_3 = fVar12;
      *param_4 = 0.0;
      return;
    }
    break;
  case 0x39:
    thunk_FUN_0156a3a0(param_1);
    return;
  case 0x3a:
    FUN_004238e0(param_1);
    return;
  case 0x3c:
    iVar7 = *(int *)(param_1 + 0x41c);
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0x14) == 0) {
        pfVar6 = (float *)(iVar7 + 4);
      }
      else {
        pfVar6 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
      }
      fStack_d0 = *pfVar6;
      fStack_cc = pfVar6[1];
      fStack_c8 = pfVar6[2];
      iVar7 = *(int *)(param_1 + 0x14);
      pfVar6 = (float *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        pfVar6 = (float *)(param_1 + 4);
        iVar7 = param_1 + 4;
      }
      else {
        iVar7 = iVar7 + 0x30;
      }
      fStack_dc = *pfVar6 - fStack_d0;
      fStack_e0 = fStack_cc - *(float *)(iVar7 + 4);
      fStack_d8 = 0.0;
      FUN_0059c910();
      fStack_e0 = fStack_e0 * 10.0;
      fStack_dc = fStack_dc * 10.0;
      fStack_d8 = fStack_d8 * 10.0;
      if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
        fStack_e0 = -fStack_e0;
        fStack_dc = -fStack_dc;
        fStack_d8 = -fStack_d8;
        fStack_c0 = fStack_e0;
        fStack_bc = fStack_dc;
        fStack_b8 = fStack_d8;
      }
      fStack_d0 = fStack_e0 + fStack_d0;
      fStack_cc = fStack_dc + fStack_cc;
      FUN_00433280(param_1,0,fStack_d0,fStack_cc,param_2,param_3,param_4,param_5);
      return;
    }
    break;
  case 0x3e:
    FUN_00429890(param_1);
    return;
  case 0x3f:
    FUN_0042f370(param_1);
    break;
  case 0x40:
    FUN_00429090(param_1,param_2,param_3,param_4,param_5);
    return;
  default:
    goto switchD_00436ab8_default;
  }
switchD_00436ab8_default:
  return;
}


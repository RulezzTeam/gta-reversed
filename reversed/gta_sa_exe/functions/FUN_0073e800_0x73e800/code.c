/*
 * Decompiled function
 * Entry address: 0x73e800
 * Signature: undefined FUN_0073e800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0053cea0 @ 0x53cea0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0050a850 @ 0x50a850 | (global)
 * CALLEE: FUN_00514970 @ 0x514970 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_00739c30 @ 0x739c30 | (global)
 * CALLEE: FUN_0073e690 @ 0x73e690 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0053a450 @ 0x53a450 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 */

undefined4 FUN_0073e800(int param_1,float *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  float fVar8;
  float10 fVar9;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar5 = FUN_00743c60(*in_ECX,1);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fStack_1c = param_2[2];
  fStack_24 = fVar1;
  fStack_20 = fVar2;
  if (param_3 == 0) {
    if (param_4 != (float *)0x0) {
      fVar8 = param_4[1];
      pfVar7 = param_4;
      goto LAB_0073e856;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 == 0) {
      param_2 = (float *)(*(float *)(param_1 + 0x10) * 57.295776);
    }
    else {
      fVar9 = (float10)fpatan(-(float10)*(float *)(iVar6 + 0x10),(float10)*(float *)(iVar6 + 0x14));
      param_2 = (float *)(float)(fVar9 * (float10)57.295776);
    }
  }
  else {
    iVar3 = *(int *)(param_3 + 0x14);
    iVar6 = iVar3 + 0x30;
    if (iVar3 == 0) {
      iVar6 = param_3 + 4;
      pfVar7 = (float *)(param_3 + 4);
    }
    else {
      pfVar7 = (float *)(iVar3 + 0x30);
    }
    fVar8 = *(float *)(iVar6 + 4);
LAB_0073e856:
    fVar9 = (float10)FUN_0053cea0(*pfVar7,fVar8,fVar1,fVar2);
    param_2 = (float *)(float)fVar9;
    if ((param_4 != (float *)0x0) || (param_3 != 0)) {
      fStack_18 = 0.0;
      fStack_14 = 0.0;
      fStack_10 = 0.0;
      fStack_30 = 0.0;
      fStack_2c = 0.0;
      fStack_28 = 0.0;
      if (param_4 == (float *)0x0) {
        if ((*(byte *)(param_3 + 0x36) & 7) == 3) {
          FUN_005e4280(&fStack_30,3,0);
        }
        else {
          if (*(int *)(param_3 + 0x14) == 0) {
            pfVar7 = (float *)(param_3 + 4);
          }
          else {
            pfVar7 = (float *)(*(int *)(param_3 + 0x14) + 0x30);
          }
          fStack_30 = *pfVar7;
          fStack_2c = pfVar7[1];
          fStack_28 = pfVar7[2];
        }
      }
      else {
        fStack_30 = *param_4;
        fStack_2c = param_4[1];
        fStack_28 = param_4[2];
      }
      fStack_3c = fStack_30 - fStack_24;
      fStack_38 = fStack_2c - fStack_20;
      fStack_34 = fStack_28 - fStack_1c;
      fStack_18 = fStack_3c;
      fStack_14 = fStack_38;
      fStack_10 = fStack_34;
      FUN_0059c910();
      goto LAB_0073eaed;
    }
  }
  iVar6 = FUN_0056e210(0xffffffff);
  if ((param_1 == iVar6) && (cVar4 = FUN_0050a850(), cVar4 != '\0')) {
    FUN_00514970(*(undefined4 *)(iVar5 + 8),fVar1,fVar2,fStack_1c,&fStack_c,&fStack_30);
    fStack_3c = fStack_30 - fStack_c;
    fStack_38 = fStack_2c - fStack_8;
    fStack_34 = fStack_28 - fStack_4;
    fStack_18 = fStack_3c;
    fStack_14 = fStack_38;
    fStack_10 = fStack_34;
    pfVar7 = (float *)FUN_004119d0(&fStack_18,&fStack_3c,*(undefined4 *)(iVar5 + 8));
    fStack_3c = *pfVar7;
    fStack_38 = pfVar7[1];
    fStack_34 = pfVar7[2];
  }
  else {
    fStack_34 = 0.0;
    fVar9 = (float10)fsin((float10)(float)param_2 * (float10)0.017453216);
    fStack_3c = (float)-fVar9;
    fVar9 = (float10)fcos((float10)(float)param_2 * (float10)0.017453216);
    fStack_38 = (float)fVar9;
    if (((*(byte *)(param_1 + 0x36) & 7) == 3) && (*(int *)(param_1 + 0x480) != 0)) {
      fVar9 = (float10)fptan((float10)*(float *)(*(int *)(param_1 + 0x480) + 0x54));
      fStack_34 = (float)-fVar9;
      FUN_0059c910();
    }
    fStack_30 = fStack_3c + fStack_24;
    fStack_2c = fStack_38 + fStack_20;
    fStack_28 = fStack_1c + fStack_34;
    fStack_18 = fStack_30;
    fStack_14 = fStack_2c;
    fStack_10 = fStack_28;
  }
LAB_0073eaed:
  fVar8 = fStack_1c;
  FUN_00739c30(param_1,*in_ECX,fVar1,fVar2,fStack_1c,fStack_30,fStack_2c,fStack_28);
  FUN_0073e690(fVar1,fVar2,fVar8,fStack_3c,fStack_38,fStack_34);
  if ((*in_ECX == 0x25) && (iVar5 = _rand(), ((byte)iVar5 & 3) == 2)) {
    iVar5 = _rand();
    fVar1 = (float)iVar5 * 3.051851e-05 * 2.5 + 3.5;
    fStack_18 = fStack_3c * fVar1 + fStack_24;
    fStack_14 = fStack_38 * fVar1 + fStack_20;
    fStack_4 = fVar1 * fStack_34 + fStack_1c;
    fStack_10 = fStack_4 + 0.5;
    cVar4 = FUN_0053a450(fStack_18,fStack_14,fStack_10,0,1,0,0x40133333);
    if (cVar4 != '\0') {
      FUN_0055c180(0xd8,0x3f800000);
    }
  }
  FUN_00532010(1,0,param_1);
  return 1;
}


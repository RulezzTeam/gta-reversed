/*
 * Decompiled function
 * Entry address: 0x67a5d0
 * Signature: undefined FUN_0067a5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_0067a5d0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int in_ECX;
  float10 fVar8;
  float10 fVar9;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [44];
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (iVar1 != 0) {
    if (*(short *)(iVar1 + 0x2c) == 0x85) {
      if (*(char *)(in_ECX + 0x10) < '\0') {
        param_5 = *(float **)(in_ECX + 0x14);
        fVar8 = (float10)(float)param_5;
        fStack_44 = *(float *)(in_ECX + 0x18);
        fStack_40 = *(float *)(in_ECX + 0x1c);
        fStack_3c = *(float *)(in_ECX + 0x20);
        bVar3 = *(byte *)(*(int *)(in_ECX + 0x24) + 0x36) & 7;
        if ((1 < bVar3) && (bVar3 < 5)) {
          uVar6 = FUN_00411990(&fStack_44);
          pfVar7 = (float *)FUN_0059c890(auStack_38,uVar6);
          fStack_44 = *pfVar7;
          fStack_40 = pfVar7[1];
          fStack_3c = pfVar7[2];
          iVar1 = *(int *)(*(int *)(in_ECX + 0x24) + 0x14);
          if (iVar1 == 0) {
            fVar8 = (float10)*(float *)(*(int *)(in_ECX + 0x24) + 0x10);
          }
          else {
            fVar8 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),
                                    (float10)*(float *)(iVar1 + 0x14));
          }
          fVar8 = fVar8 + (float10)(float)param_5;
        }
        fVar9 = (float10)fsin(fVar8);
        param_1 = 0;
        fStack_44 = (float)((float10)fStack_44 - fVar9 * (float10)DAT_008d2f30);
        fVar8 = (float10)fcos(fVar8);
        fStack_40 = (float)(fVar8 * (float10)DAT_008d2f30 + (float10)fStack_40);
        fStack_3c = DAT_00c18f7c + fStack_3c;
        cVar4 = FUN_005674e0(&fStack_44,fStack_3c - 3.0,auStack_2c,&param_1,1,1,0,1,0,0,0);
        if (cVar4 == '\0') {
          *(undefined1 *)(in_ECX + 0x10) = 0x14;
        }
        else {
          uVar5 = FUN_00821b40();
          *(undefined1 *)(in_ECX + 0x10) = uVar5;
        }
      }
      fVar2 = -0.1;
      if ('\b' < *(char *)(in_ECX + 0x10)) {
        fVar2 = -0.6;
      }
      if (fVar2 < *param_2) {
        fVar2 = (*param_2 - fVar2) * -0.05;
        if (fVar2 < -0.05) {
          fVar2 = -0.05;
        }
        *param_4 = fVar2;
        return;
      }
    }
    else if ((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == 0x81)) {
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 == 0) {
        fVar8 = (float10)*(float *)(param_1 + 0x10);
      }
      else {
        fVar8 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14)
                               );
      }
      fVar8 = fVar8 - (float10)1.5707964;
      if (fVar8 <= (float10)*param_3 + (float10)3.1415927) {
        if (fVar8 < (float10)*param_3 - (float10)3.1415927) {
          fVar8 = fVar8 + (float10)6.2831855;
        }
      }
      else {
        fVar8 = fVar8 - (float10)6.2831855;
      }
      if ((float10)*param_3 + (float10)1.7707964 < fVar8) {
        *param_5 = 0.02;
        return;
      }
      if ((fVar8 <= (float10)*param_3 + (float10)1.5707964) || (0.0 <= *param_5)) {
        if (fVar8 < ((float10)*param_3 - (float10)1.5707964) - (float10)0.2) {
          *param_5 = -0.02;
          return;
        }
        if ((fVar8 < (float10)*param_3 - (float10)1.5707964) && (0.0 < *param_5)) {
          *param_5 = 0.0;
          return;
        }
      }
      else {
        *param_5 = 0.0;
      }
    }
  }
  return;
}


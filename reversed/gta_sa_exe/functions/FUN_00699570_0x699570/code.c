/*
 * Decompiled function
 * Entry address: 0x699570
 * Signature: undefined FUN_00699570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00699f00 @ 0x699f00 | (global)
 * CALLEE: FUN_00699ff0 @ 0x699ff0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float * | float
 * TYPE: char * | char
 * TYPE: int | int
 */

undefined4 FUN_00699570(char *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  char *pcStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  
  if ((*(int *)(param_1 + 0x18) == param_2) || (*(int *)(param_1 + 0x14) == param_2)) {
    cVar8 = *param_1;
    if (cVar8 == '\x01') {
      iVar9 = *(int *)(param_1 + 0x10);
      if (iVar9 != 0) {
        iVar10 = *(int *)((&DAT_00a9b0c8)[*(short *)(iVar9 + 0x22)] + 0x14);
        if (*(float *)(iVar10 + 0xc) <= *(float *)(iVar10 + 0x10)) {
          fVar1 = *(float *)(iVar10 + 0x10);
        }
        else {
          fVar1 = *(float *)(iVar10 + 0xc);
        }
        fVar1 = fVar1 + 0.4;
        if (*(int *)(iVar9 + 0x14) == 0) {
          pfVar12 = (float *)(iVar9 + 4);
        }
        else {
          pfVar12 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
        }
        fVar2 = param_3[1];
        fVar3 = pfVar12[1];
        fVar4 = *param_3;
        fVar5 = *pfVar12;
        FUN_0059c910();
        if (*(int *)(iVar9 + 0x14) == 0) {
          pfVar12 = (float *)(iVar9 + 4);
        }
        else {
          pfVar12 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
        }
        fVar6 = pfVar12[1];
        fVar7 = pfVar12[2];
        *param_4 = *pfVar12 - (fVar4 - fVar5) * fVar1;
        param_4[1] = fVar6 - (fVar2 - fVar3) * fVar1;
        param_4[2] = fVar7 - fVar1 * 0.0;
        return 1;
      }
    }
    else if (cVar8 == '\x02') {
      iVar9 = *(int *)(param_1 + 0x10);
      if (iVar9 != 0) {
        FUN_00699f00();
        iVar10 = *(int *)((&DAT_00a9b0c8)[*(short *)(iVar9 + 0x22)] + 0x14);
        FUN_00699ff0(&pcStack_13c,*param_3,param_3[1],param_3[2],*(undefined4 *)(iVar9 + 0x14),
                     iVar10 + 0x18,iVar10,iVar10 + 0xc,0x49742400);
        if (pcStack_13c == (char *)0x2) {
          iVar9 = *(int *)(param_2 + 0x14);
          pfVar12 = (float *)(iVar9 + 0x30);
          if (iVar9 == 0) {
            pfVar12 = (float *)(param_2 + 4);
          }
          if (iVar9 == 0) {
            pfVar11 = (float *)(param_2 + 4);
          }
          else {
            pfVar11 = (float *)(iVar9 + 0x30);
          }
          if (SQRT((fStack_138 - *pfVar12) * (fStack_138 - *pfVar12) +
                   (fStack_134 - pfVar12[1]) * (fStack_134 - pfVar12[1])) <
              SQRT((fStack_12c - *pfVar11) * (fStack_12c - *pfVar11) +
                   (fStack_128 - pfVar11[1]) * (fStack_128 - pfVar11[1]))) {
            *param_4 = fStack_138;
            param_4[1] = fStack_134;
            param_4[2] = fStack_130;
            return 1;
          }
          *param_4 = fStack_12c;
          param_4[1] = fStack_128;
          param_4[2] = fStack_124;
          return 1;
        }
      }
    }
    else if (cVar8 == '\x03') {
      *param_4 = *(float *)(param_1 + 4);
      param_4[1] = *(float *)(param_1 + 8);
      param_4[2] = *(float *)(param_1 + 0xc);
      return 1;
    }
  }
  return 0;
}


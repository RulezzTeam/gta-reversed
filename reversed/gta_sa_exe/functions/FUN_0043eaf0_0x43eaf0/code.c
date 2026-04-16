/*
 * Decompiled function
 * Entry address: 0x43eaf0
 * Signature: undefined FUN_0043eaf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_0043eaf0(float *param_1)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = param_1;
  fStack_8 = *(float *)(DAT_0096a7c0 + 0x24);
  fStack_c = *(float *)(DAT_0096a7c0 + 0x20);
  fStack_4 = *(float *)(DAT_0096a7c0 + 0x28);
  *param_1 = fStack_c;
  param_1[1] = fStack_8;
  param_1[2] = fStack_4;
  iVar3 = FUN_00569e20(fStack_c,fStack_8,fStack_4,0x3eb33333,0,1,1,1,1,1,0);
  if (iVar3 == 0) {
    return;
  }
  param_1 = (float *)0x0;
  while( true ) {
    fStack_4 = pfVar1[2];
    fVar4 = (float10)(int)param_1 * (float10)6.2831855 * (float10)0.125;
    fVar5 = (float10)fcos(fVar4);
    fStack_c = (float)(fVar5 * (float10)1.25 + (float10)*pfVar1);
    fVar4 = (float10)fsin(fVar4);
    fStack_8 = (float)(fVar4 * (float10)1.25 + (float10)pfVar1[1]);
    iVar3 = FUN_00569e20(fStack_c,fStack_8,fStack_4,0x3eb33333,0,1,1,1,1,1,0);
    if ((iVar3 == 0) && (cVar2 = FUN_0056a490(pfVar1,&fStack_c,1,1,0,1,1,0,0), cVar2 != '\0'))
    break;
    param_1 = (float *)((int)param_1 + 1);
    if (7 < (int)param_1) {
      param_1 = (float *)0x0;
      while( true ) {
        fStack_4 = pfVar1[2];
        fVar4 = (float10)(int)param_1 * (float10)6.2831855 * (float10)0.125;
        fVar5 = (float10)fcos(fVar4);
        fStack_c = (float)(fVar5 + fVar5 + (float10)*pfVar1);
        fVar4 = (float10)fsin(fVar4);
        fStack_8 = (float)(fVar4 + fVar4 + (float10)pfVar1[1]);
        iVar3 = FUN_00569e20(fStack_c,fStack_8,fStack_4,0x3eb33333,0,1,1,1,1,1,0);
        if ((iVar3 == 0) && (cVar2 = FUN_0056a490(pfVar1,&fStack_c,1,1,0,1,1,0,0), cVar2 != '\0'))
        break;
        param_1 = (float *)((int)param_1 + 1);
        if (7 < (int)param_1) {
          return;
        }
      }
      *pfVar1 = fStack_c;
      pfVar1[1] = fStack_8;
      pfVar1[2] = fStack_4;
      return;
    }
  }
  *pfVar1 = fStack_c;
  pfVar1[1] = fStack_8;
  pfVar1[2] = fStack_4;
  return;
}


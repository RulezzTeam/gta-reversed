/*
 * Decompiled function
 * Entry address: 0x4f8b00
 * Signature: undefined FUN_004f8b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055ea50 @ 0x55ea50 | (global)
 * CALLEE: FUN_0055eb10 @ 0x55eb10 | (global)
 * CALLEE: FUN_0055ea90 @ 0x55ea90 | (global)
 * CALLEE: FUN_0055ea70 @ 0x55ea70 | (global)
 * CALLEE: FUN_0055ead0 @ 0x55ead0 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f84d0 @ 0x4f84d0 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f8b00(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  int in_ECX;
  float *pfVar6;
  undefined4 uVar7;
  float10 fVar8;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = (int)param_1;
  uVar7 = 0xffffffff;
  fStack_4 = -100.0;
  fStack_c = 1.0;
  if (*(int *)((int)param_1 + 4) == 0) {
    cVar4 = *(char *)(*(int *)((int)param_1 + 0x10) + 0x960);
  }
  else if (*(int *)((int)param_1 + 4) == 9) {
    cVar4 = *(char *)(*(int *)((int)param_1 + 0x10) + 0x804);
  }
  else {
    cVar4 = '\x04';
  }
  piVar1 = (int *)((int)param_1 + 0x10);
  switch(*(undefined2 *)(*piVar1 + 0x22)) {
  case 0x1b3:
  case 0x1c2:
  case 0x248:
  case 0x24f:
    break;
  default:
    if (*(int *)((int)param_1 + 0x14) == 0) goto LAB_004f8d28;
  }
  if ((cVar4 == '\0') || (param_1 = ABS(*(float *)((int)param_1 + 0x1c)), param_1 <= 0.0))
  goto LAB_004f8d28;
  param_1 = param_1 + param_1;
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  pfVar6 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar6 = (float *)&DAT_00b6f02c;
  }
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar2 == 0) {
    pfVar5 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar5 = (float *)(iVar2 + 0x30);
  }
  fVar8 = SQRT(((float10)pfVar5[1] - (float10)pfVar6[1]) * ((float10)pfVar5[1] - (float10)pfVar6[1])
               + ((float10)*pfVar5 - (float10)*pfVar6) * ((float10)*pfVar5 - (float10)*pfVar6) +
                 ((float10)pfVar5[2] - (float10)pfVar6[2]) *
                 ((float10)pfVar5[2] - (float10)pfVar6[2])) / (float10)_DAT_008cbd10;
  if (fVar8 < (float10)1.0) {
    fVar8 = (float10)1.0;
  }
  fStack_c = (float)(fVar8 * (float10)0.5 + (float10)0.75);
  cVar4 = FUN_0055ea50(*(undefined1 *)(*piVar1 + 0xba));
  if ((cVar4 == '\0') &&
     (cVar4 = FUN_0055eb10(*(undefined1 *)(*(int *)(iVar3 + 0x10) + 0xba)), cVar4 == '\0')) {
    cVar4 = FUN_0055ea90(*(undefined1 *)(*(int *)(iVar3 + 0x10) + 0xba));
    if (((cVar4 == '\0') &&
        (cVar4 = FUN_0055ea70(*(undefined1 *)(*(int *)(iVar3 + 0x10) + 0xba)), cVar4 == '\0')) &&
       (cVar4 = FUN_0055ead0(*(undefined1 *)(*(int *)(iVar3 + 0x10) + 0xba)), cVar4 == '\0')) {
      fStack_8 = DAT_008cbd00;
      goto LAB_004f8cf3;
    }
    uVar7 = 0x16;
    fStack_c = _DAT_008cbd0c * fStack_c;
    fStack_8 = _DAT_008cbd08 + DAT_008cbd00;
  }
  else {
    fStack_c = _DAT_008cbd04 * fStack_c;
    fStack_8 = _DAT_00b6b9e4 + DAT_008cbd00;
LAB_004f8cf3:
    uVar7 = 0x15;
  }
  if (8e-05 < param_1) {
    fVar8 = (float10)FUN_004d9e50(param_1);
    fStack_4 = (float)(fVar8 * (float10)20.0 + (float10)fStack_8);
  }
LAB_004f8d28:
  FUN_004f84d0(uVar7,fStack_c,fStack_4);
  return;
}


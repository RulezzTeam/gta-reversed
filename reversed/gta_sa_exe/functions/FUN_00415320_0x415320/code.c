/*
 * Decompiled function
 * Entry address: 0x415320
 * Signature: undefined FUN_00415320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_0050d590 @ 0x50d590 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00415320(uint param_1,uint param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  undefined1 uVar8;
  float10 fVar9;
  undefined1 auStack_c [12];
  
  fVar4 = _DAT_008ccb8c * _DAT_008ccb8c;
  piVar2 = (int *)(&DAT_00b992bc)[((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 3];
  uVar8 = 0;
  FUN_0059c910();
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
    iVar3 = *piVar2;
    if (((((*(short *)(iVar3 + 0x2c) != DAT_00b7cd78) &&
          (*(short *)(iVar3 + 0x2c) = DAT_00b7cd78, (*(uint *)(iVar3 + 0x1c) >> 7 & 1) != 0)) &&
         (DAT_00b7cd68 != iVar3)) &&
        ((cVar5 = FUN_005df8f0(), cVar5 == '\0' &&
         (pfVar6 = (float *)FUN_00534250(auStack_c),
         (*param_3 - *pfVar6) * (*param_3 - *pfVar6) +
         (param_3[1] - pfVar6[1]) * (param_3[1] - pfVar6[1]) < fVar4)))) &&
       (fVar9 = (float10)FUN_0050d590(iVar3), fVar9 < (float10)0.0 != (fVar9 == (float10)0.0))) {
      piVar1 = &DAT_009655a0 + DAT_009655dc;
      *piVar1 = iVar3;
      FUN_00571b70(piVar1);
      DAT_009655dc = DAT_009655dc + 1;
      iVar7 = FUN_00600ff0(0);
      if (((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 8), iVar7 != 0)) &&
         ((*(uint *)(iVar7 + 0x1c) >> 7 & 1) != 0)) {
        *(uint *)(iVar7 + 0x1c) = *(uint *)(iVar7 + 0x1c) & 0xffffff7f;
        piVar1 = &DAT_009655a0 + DAT_009655dc;
        *piVar1 = iVar7;
        FUN_00571b70(piVar1);
        DAT_009655dc = DAT_009655dc + 1;
      }
      *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) & 0xffffff7f;
      uVar8 = 1;
    }
  }
  return uVar8;
}


/*
 * Decompiled function
 * Entry address: 0x67d590
 * Signature: undefined FUN_0067d590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b8cc0 @ 0x4b8cc0 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: short * | short
 * TYPE: char | char
 * TYPE: uint | uint
 */

uint FUN_0067d590(int *param_1)

{
  short *psVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int unaff_EBX;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  uVar4 = (uint)param_1[7] >> 4;
  if ((uVar4 & 1) == 0) {
    uVar4 = FUN_004b8cc0();
    if (uVar4 != 0x5d) {
      psVar1 = *(short **)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 0x14) + 0x2c)
      ;
      iVar6 = param_1[5];
      fStack_4 = *(float *)(iVar6 + 0x18) * 0.25;
      if (iVar6 == 0) {
        pfVar5 = (float *)(param_1 + 1);
      }
      else {
        pfVar5 = (float *)(iVar6 + 0x30);
      }
      iVar6 = FUN_00569e20(*(float *)(iVar6 + 0x10) * 0.25 + *pfVar5,
                           *(float *)(iVar6 + 0x14) * 0.25 + pfVar5[1],
                           fStack_4 + pfVar5[2] + *(float *)(*(int *)(psVar1 + 4) + 0x30) + 0.25,
                           0x3e800000,0,1,1,0,1,0,0);
      *(bool *)(in_ECX + 0x22) = iVar6 != 0;
      iVar6 = param_1[5];
      piVar7 = (int *)(iVar6 + 0x30);
      if (iVar6 == 0) {
        piVar7 = param_1 + 1;
      }
      iVar9 = *piVar7;
      iVar2 = piVar7[1];
      iStack_18 = 0;
      iStack_14 = 0;
      iStack_10 = 0x3f400000;
      piVar7 = (int *)FUN_0059c890(auStack_c,iVar6,&iStack_18);
      iStack_18 = *piVar7;
      iStack_14 = piVar7[1];
      iStack_10 = piVar7[2];
      if (param_1[5] == 0) {
        param_1[1] = iStack_18;
        param_1[2] = iStack_14;
        param_1[3] = iStack_10;
      }
      else {
        *(int *)(param_1[5] + 0x30) = iStack_18;
        *(int *)(param_1[5] + 0x34) = iStack_14;
        *(int *)(param_1[5] + 0x38) = iStack_10;
      }
      iVar6 = 0;
      if (0 < *psVar1) {
        iVar8 = 0;
        do {
          *(undefined4 *)(iVar8 + 0xc + *(int *)(psVar1 + 4)) = 0x3e99999a;
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar6 < *psVar1);
      }
      cVar3 = (**(code **)(*param_1 + 0x34))(0);
      if (cVar3 != '\0') {
        *(undefined1 *)(in_ECX + 0x21) = 1;
      }
      if (param_1[5] == 0) {
        param_1[1] = unaff_EBX;
        param_1[2] = iVar9;
        param_1[3] = iVar2;
      }
      else {
        *(int *)(param_1[5] + 0x30) = unaff_EBX;
        *(int *)(param_1[5] + 0x34) = iVar9;
        *(int *)(param_1[5] + 0x38) = iVar2;
      }
      iVar6 = 0;
      if (0 < *psVar1) {
        iVar9 = 0;
        do {
          *(undefined4 *)(*(int *)(psVar1 + 4) + 0xc + iVar9) = 0x3eb33333;
          iVar6 = iVar6 + 1;
          iVar9 = iVar9 + 0x14;
        } while (iVar6 < *psVar1);
      }
      return CONCAT31((int3)((uint)iVar6 >> 8),*(undefined1 *)(in_ECX + 0x21));
    }
  }
  return uVar4 & 0xffffff00;
}


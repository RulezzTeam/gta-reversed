/*
 * Decompiled function
 * Entry address: 0x73c073
 * Signature: undefined FUN_0073c073(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_00506ec0 @ 0x506ec0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053f9a0 @ 0x53f9a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: float10 | float10
 */

void FUN_0073c073(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int iVar10;
  float10 fVar11;
  void *in_stack_0000007c;
  float *in_stack_00000094;
  float *in_stack_00000098;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  if (in_EAX < 1) {
    fVar1 = *in_stack_00000098;
    fVar2 = *in_stack_00000094;
    fVar3 = in_stack_00000098[1];
    fVar4 = in_stack_00000094[1];
    fVar5 = in_stack_00000098[2];
    fVar6 = in_stack_00000094[2];
    FUN_0059c910();
    if ((fVar1 - fVar2) * *(float *)(unaff_EDI + 0x10) +
        (fVar3 - fVar4) * *(float *)(unaff_EDI + 0x14) +
        (fVar5 - fVar6) * *(float *)(unaff_EDI + 0x18) < 0.0) {
      fVar11 = (float10)FUN_00821e70();
      FUN_00506ec0(unaff_ESI,*(undefined1 *)(unaff_EDI + 0x23),unaff_EDI,
                   (float)(fVar11 * (float10)57.295776));
    }
  }
  if (((unaff_EBX != 0) && ((*(byte *)(unaff_EBX + 0x36) & 7) == 3)) &&
     ((*(int *)(unaff_EBX + 0x598) == 0 || (*(int *)(unaff_EBX + 0x598) == 1)))) {
    iVar7 = FUN_0056e210(0xffffffff);
    iVar10 = *(int *)(iVar7 + 0x14) + 0x30;
    if (*(int *)(iVar7 + 0x14) == 0) {
      iVar10 = iVar7 + 4;
    }
    iVar8 = FUN_0056e210(0xffffffff);
    iVar7 = *(int *)(iVar8 + 0x14) + 0x30;
    if (*(int *)(iVar8 + 0x14) == 0) {
      iVar7 = iVar8 + 4;
    }
    iVar8 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar8 + 0x14) == 0) {
      puVar9 = (undefined4 *)(iVar8 + 4);
    }
    else {
      puVar9 = (undefined4 *)(*(int *)(iVar8 + 0x14) + 0x30);
    }
    uVar16 = *(undefined4 *)(iVar10 + 8);
    uVar15 = *(undefined4 *)(iVar7 + 4);
    uVar14 = *puVar9;
    uVar13 = 0x80;
    uVar12 = 0xf0;
    FUN_0053fb70(*(undefined4 *)(unaff_EBX + 0x598),0xf0,0x80,uVar14,uVar15,uVar16);
    FUN_0053f9a0(uVar12,uVar13,uVar14,uVar15,uVar16);
  }
  ExceptionList = in_stack_0000007c;
  return;
}


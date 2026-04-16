/*
 * Decompiled function
 * Entry address: 0x6b8200
 * Signature: undefined FUN_006b8200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006b8200(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char in_AL;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int unaff_EBX;
  float in_stack_0000003c;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  void *in_stack_00000134;
  uint in_stack_0000013c;
  
  if (in_AL != '\0') {
    pfVar5 = (float *)FUN_0059c890(&stack0x00000050,&stack0x0000005c,&stack0x0000003c);
    fVar1 = *pfVar5;
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    pfVar5 = (float *)(iVar7 + 0x30);
    fVar3 = fVar3 - *(float *)(iVar7 + 0x38);
    fVar2 = fVar2 - *(float *)(iVar7 + 0x34);
    fVar1 = fVar1 - *pfVar5;
    *pfVar5 = fVar1 + *pfVar5;
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
    *(float *)(iVar7 + 0x38) = *(float *)(iVar7 + 0x38) + fVar3;
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x30) + fVar1;
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
    *(float *)(iVar7 + 0x38) = *(float *)(iVar7 + 0x38) + fVar3;
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x30) + fVar1;
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
    *(float *)(iVar7 + 0x38) = *(float *)(iVar7 + 0x38) + fVar3;
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    in_stack_0000004c = fVar2 * 0.667;
    in_stack_00000050 = fVar1 * 0.667;
    *(float *)(iVar7 + 0x30) = in_stack_00000050 + *(float *)(iVar7 + 0x30);
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + in_stack_0000004c;
    *(float *)(iVar7 + 0x38) = fVar3 * 0.667 + *(float *)(iVar7 + 0x38);
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    fVar2 = fVar2 * 0.333;
    in_stack_00000048 = fVar1 * 0.333;
    *(float *)(iVar7 + 0x30) = in_stack_00000048 + *(float *)(iVar7 + 0x30);
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
    *(float *)(iVar7 + 0x38) = fVar3 * 0.333 + *(float *)(iVar7 + 0x38);
    in_stack_0000004c = fVar2;
    in_stack_00000050 = in_stack_00000048;
    cVar4 = FUN_005df8f0();
    if (cVar4 != '\0') {
      iVar6 = FUN_007c51a0();
      iVar7 = FUN_007c5120();
      iVar7 = iVar7 + iVar6 * 0x40;
      in_stack_00000050 = in_stack_00000048;
      *(float *)(iVar7 + 0x30) = in_stack_00000048 + *(float *)(iVar7 + 0x30);
      *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
      *(float *)(iVar7 + 0x38) = fVar3 * 0.333 + *(float *)(iVar7 + 0x38);
      in_stack_0000004c = fVar2;
    }
  }
  if (*(char *)(unaff_EBX + 0x7b4) != '\0') {
    in_stack_0000003c = in_stack_0000003c * -1.0;
    pfVar5 = (float *)FUN_0059c890(&stack0x00000050,&stack0x0000005c,&stack0x0000003c);
    fVar1 = *pfVar5;
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    pfVar5 = (float *)(iVar7 + 0x30);
    fVar3 = fVar3 - *(float *)(iVar7 + 0x38);
    fVar2 = fVar2 - *(float *)(iVar7 + 0x34);
    fVar1 = fVar1 - *pfVar5;
    *pfVar5 = fVar1 + *pfVar5;
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
    *(float *)(iVar7 + 0x38) = *(float *)(iVar7 + 0x38) + fVar3;
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x30) + fVar1;
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
    *(float *)(iVar7 + 0x38) = *(float *)(iVar7 + 0x38) + fVar3;
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x30) + fVar1;
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
    *(float *)(iVar7 + 0x38) = *(float *)(iVar7 + 0x38) + fVar3;
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    iVar7 = iVar7 + iVar6 * 0x40;
    in_stack_00000048 = fVar2 * 0.75;
    in_stack_00000050 = fVar1 * 0.75;
    *(float *)(iVar7 + 0x30) = in_stack_00000050 + *(float *)(iVar7 + 0x30);
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + in_stack_00000048;
    *(float *)(iVar7 + 0x38) = fVar3 * 0.75 + *(float *)(iVar7 + 0x38);
    iVar6 = FUN_007c51a0();
    iVar7 = FUN_007c5120();
    in_stack_0000004c = fVar3 * 0.4;
    iVar7 = iVar7 + iVar6 * 0x40;
    fVar2 = fVar2 * 0.4;
    fVar1 = fVar1 * 0.4;
    *(float *)(iVar7 + 0x30) = fVar1 + *(float *)(iVar7 + 0x30);
    *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
    *(float *)(iVar7 + 0x38) = in_stack_0000004c + *(float *)(iVar7 + 0x38);
    in_stack_00000048 = fVar2;
    in_stack_00000050 = fVar1;
    cVar4 = FUN_005df8f0();
    if (cVar4 != '\0') {
      iVar6 = FUN_007c51a0();
      iVar7 = FUN_007c5120();
      iVar7 = iVar7 + iVar6 * 0x40;
      *(float *)(iVar7 + 0x30) = fVar1 + *(float *)(iVar7 + 0x30);
      *(float *)(iVar7 + 0x34) = *(float *)(iVar7 + 0x34) + fVar2;
      *(float *)(iVar7 + 0x38) = in_stack_0000004c + *(float *)(iVar7 + 0x38);
      in_stack_00000048 = fVar2;
      in_stack_00000050 = fVar1;
    }
  }
  *(undefined1 *)(unaff_EBX + 0x7b4) = 0;
  *(undefined1 *)(unaff_EBX + 0x7b5) = 0;
  in_stack_0000013c = in_stack_0000013c & 0xffffff00;
  FUN_0059acd0();
  in_stack_0000013c = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = in_stack_00000134;
  return;
}


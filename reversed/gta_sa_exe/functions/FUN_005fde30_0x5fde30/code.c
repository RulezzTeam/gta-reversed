/*
 * Decompiled function
 * Entry address: 0x5fde30
 * Signature: undefined FUN_005fde30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_005fdc00 @ 0x5fdc00 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

void FUN_005fde30(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  int in_EAX;
  undefined4 uVar11;
  int iVar12;
  byte bVar13;
  int in_ECX;
  float *pfVar14;
  int *unaff_EDI;
  float10 fVar15;
  float10 fVar16;
  float *in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  uVar5 = *(undefined4 *)(in_EAX * 0x1c + 0x5a0 + in_ECX);
  uVar11 = FUN_005e6580();
  iVar12 = FUN_00743c60(uVar5,uVar11);
  iVar6 = *unaff_EDI;
  if (*(int *)(iVar6 + 0x14) == 0) {
    pfVar14 = (float *)(iVar6 + 4);
  }
  else {
    pfVar14 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
  }
  iVar12 = (int)*(short *)(iVar12 + 0x6c);
  fVar7 = pfVar14[2];
  pfVar8 = *(float **)(iVar6 + 0x14);
  bVar13 = (byte)((uint)*(undefined4 *)(iVar6 + 0x46c) >> 0x1a) & 1;
  if (bVar13 == 0) {
    fVar1 = (float)(&DAT_00c8a8a8)[iVar12 * 6];
  }
  else {
    fVar1 = (float)(&DAT_00c8a8b0)[iVar12 * 6];
  }
  fVar2 = pfVar8[2];
  if (bVar13 == 0) {
    fVar3 = (float)(&DAT_00c8a8ac)[iVar12 * 6];
  }
  else {
    fVar3 = (float)(&DAT_00c8a8b4)[iVar12 * 6];
  }
  fVar4 = pfVar8[10];
  fVar9 = fVar3 * pfVar8[8] + fVar1 * *pfVar8 + *pfVar14;
  fVar10 = fVar3 * pfVar8[9] + fVar1 * pfVar8[1] + pfVar14[1];
  fVar15 = (float10)FUN_0053cbe0(*in_stack_00000028,in_stack_00000028[1],fVar9,fVar10);
  fVar9 = fVar9 - *in_stack_00000028;
  fVar10 = fVar10 - in_stack_00000028[1];
  fVar16 = (float10)FUN_0053cbe0(in_stack_00000028[2],SQRT(fVar9 * fVar9 + fVar10 * fVar10),
                                 fVar3 * fVar4 + fVar1 * fVar2 + fVar7,0);
  FUN_005fdc00((float)fVar15,(float)fVar16,0,in_stack_0000002c);
  return;
}


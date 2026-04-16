/*
 * Decompiled function
 * Entry address: 0x6af426
 * Signature: undefined FUN_006af426(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_006af426(undefined4 param_1,int param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10,
                 float param_11,float param_12,undefined4 param_13,float param_14,float param_15,
                 float param_16,float param_17,float param_18,undefined4 param_19,
                 undefined4 param_20,float param_21)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *in_ECX;
  float *pfVar10;
  uint uVar11;
  bool bVar12;
  float10 fVar13;
  float unaff_retaddr;
  undefined4 in_stack_00000070;
  float in_stack_00000080;
  
  iVar7 = FUN_00535300();
  iVar7 = *(int *)(*(int *)(iVar7 + 0x2c) + 0x10);
  param_3 = *(float *)(iVar7 + 4);
  iVar1 = in_ECX[5];
  fVar4 = -*(float *)(iVar7 + 100);
  param_10 = *(float *)(iVar1 + 0x10);
  param_11 = *(float *)(iVar1 + 0x14);
  param_12 = *(float *)(iVar1 + 0x18);
  pfVar10 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar10 = (float *)(in_ECX + 1);
  }
  param_7 = *pfVar10 - param_10 * fVar4;
  piVar8 = (int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    piVar8 = in_ECX + 1;
  }
  param_8 = (float)piVar8[1] - param_11 * fVar4;
  pfVar10 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar10 = (float *)(in_ECX + 1);
  }
  param_4 = param_10 * param_3 + *pfVar10;
  piVar8 = (int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    piVar8 = in_ECX + 1;
  }
  param_5 = param_11 * param_3 + (float)piVar8[1];
  if (iVar1 == 0) {
    piVar8 = in_ECX + 1;
  }
  else {
    piVar8 = (int *)(iVar1 + 0x30);
  }
  param_6 = (float)piVar8[2];
  cVar6 = FUN_005674e0(&param_4,param_6 + 5.0,&param_19,&param_2,1,0,0,0,0,0,0);
  bVar12 = cVar6 == '\0';
  if (!bVar12) {
    in_ECX[0x123] = param_2;
    uVar11 = in_ECX[7] ^ (in_ECX[7] ^ *(uint *)(param_2 + 0x1c)) & 0x40000000;
    in_ECX[7] = uVar11;
    in_ECX[7] = (*(uint *)(param_2 + 0x1c) ^ uVar11) & 0x7fffffff ^ *(uint *)(param_2 + 0x1c);
    unaff_retaddr = param_21;
  }
  cVar6 = FUN_005674e0(&param_4,param_6 - 5.0,&param_19,&param_2,1,0,0,0,0,0,0);
  if (cVar6 == '\0') {
    if (!bVar12) goto LAB_006af5e5;
  }
  else {
    if ((bVar12) || (ABS(param_6 - param_21) < ABS(param_6 - unaff_retaddr))) {
      in_ECX[0x123] = param_2;
      uVar11 = in_ECX[7] ^ (in_ECX[7] ^ *(uint *)(param_2 + 0x1c)) & 0x40000000;
      in_ECX[7] = uVar11;
      in_ECX[7] = (*(uint *)(param_2 + 0x1c) ^ uVar11) & 0x7fffffff ^ *(uint *)(param_2 + 0x1c);
      unaff_retaddr = param_21;
    }
LAB_006af5e5:
    in_ECX[0x151] = (uint)in_stack_00000070._1_1_;
    param_6 = unaff_retaddr;
  }
  if (in_ECX[5] == 0) {
    piVar8 = in_ECX + 1;
  }
  else {
    piVar8 = (int *)(in_ECX[5] + 0x30);
  }
  param_9 = (float)piVar8[2];
  cVar6 = FUN_005674e0(&param_7,param_9 + 5.0,&param_19,&param_2,1,0,0,0,0,0,0);
  bVar12 = cVar6 == '\0';
  if (!bVar12) {
    in_ECX[0x123] = param_2;
    uVar11 = in_ECX[7] ^ (in_ECX[7] ^ *(uint *)(param_2 + 0x1c)) & 0x40000000;
    in_ECX[7] = uVar11;
    in_ECX[7] = (*(uint *)(param_2 + 0x1c) ^ uVar11) & 0x7fffffff ^ *(uint *)(param_2 + 0x1c);
    unaff_retaddr = param_21;
  }
  cVar6 = FUN_005674e0(&param_7,param_9 - 5.0,&param_19,&param_2,1,0,0,0,0,0,0);
  if (cVar6 == '\0') {
    if (bVar12) goto LAB_006af734;
  }
  else if ((bVar12) || (ABS(param_9 - param_21) < ABS(param_9 - unaff_retaddr))) {
    in_ECX[0x123] = param_2;
    uVar11 = in_ECX[7] ^ (in_ECX[7] ^ *(uint *)(param_2 + 0x1c)) & 0x40000000;
    in_ECX[7] = uVar11;
    in_ECX[7] = (*(uint *)(param_2 + 0x1c) ^ uVar11) & 0x7fffffff ^ *(uint *)(param_2 + 0x1c);
    unaff_retaddr = param_21;
  }
  in_ECX[0x15c] = (uint)in_stack_00000070._1_1_;
  param_9 = unaff_retaddr;
LAB_006af734:
  fVar13 = (float10)(**(code **)(*in_ECX + 0xd4))();
  param_6 = (float)(fVar13 + (float10)param_6);
  param_9 = (float)in_ECX[0x227] + param_9;
  fVar5 = fVar4 + param_3;
  *(float *)in_ECX[5] = (param_5 - param_8) / fVar5;
  *(float *)(in_ECX[5] + 4) = -((param_4 - param_7) / fVar5);
  *(undefined4 *)(in_ECX[5] + 8) = 0;
  param_16 = param_4 - param_7;
  param_17 = param_5 - param_8;
  param_18 = param_6 - param_9;
  FUN_0059c910();
  *(float *)(in_ECX[5] + 0x10) = param_16;
  *(float *)(in_ECX[5] + 0x14) = param_17;
  *(float *)(in_ECX[5] + 0x18) = param_18;
  puVar9 = (undefined4 *)FUN_0059c730(&stack0x00000078,in_ECX[5],in_ECX[5] + 0x10);
  uVar2 = puVar9[1];
  uVar3 = puVar9[2];
  *(undefined4 *)(in_ECX[5] + 0x20) = *puVar9;
  *(undefined4 *)(in_ECX[5] + 0x24) = uVar2;
  *(undefined4 *)(in_ECX[5] + 0x28) = uVar3;
  in_stack_00000080 = param_9 * param_3;
  param_10 = param_4 * fVar4 + param_7 * param_3;
  param_11 = param_5 * fVar4 + param_8 * param_3;
  param_12 = param_6 * fVar4 + in_stack_00000080;
  fVar5 = 1.0 / fVar5;
  param_14 = param_11 * fVar5;
  param_15 = param_12 * fVar5;
  if (in_ECX[5] == 0) {
    in_ECX[1] = (int)(param_10 * fVar5);
    in_ECX[2] = (int)param_14;
    in_ECX[3] = (int)param_15;
  }
  else {
    *(float *)(in_ECX[5] + 0x30) = param_10 * fVar5;
    *(float *)(in_ECX[5] + 0x34) = param_14;
    *(float *)(in_ECX[5] + 0x38) = param_15;
  }
  if (in_ECX[0x165] == 4) {
    fVar13 = (float10)FUN_0053cc70(*(undefined4 *)(in_ECX[5] + 0x10),
                                   *(undefined4 *)(in_ECX[5] + 0x14));
    in_ECX[0x269] = (int)(float)fVar13;
  }
  return;
}


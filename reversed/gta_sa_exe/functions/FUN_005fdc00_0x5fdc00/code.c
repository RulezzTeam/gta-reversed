/*
 * Decompiled function
 * Entry address: 0x5fdc00
 * Signature: undefined FUN_005fdc00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007f2a50 @ 0x7f2a50 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * CALLEE: FUN_005fdb60 @ 0x5fdb60 | (global)
 * CALLEE: FUN_005fda60 @ 0x5fda60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: uint | uint
 */

undefined4 FUN_005fdc00(float param_1,undefined4 param_2,char param_3,float param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 uStack_d;
  undefined4 uStack_c;
  float fStack_8;
  float fStack_4;
  
  uStack_d = 1;
  fVar10 = (float10)FUN_0053cb50(param_1 - *(float *)(*in_ECX + 0x558));
  in_ECX[7] = in_ECX[7] & 0xfffffffeU | 2;
  uVar2 = FUN_00734a40(*(undefined4 *)(*in_ECX + 0x18));
  iVar3 = FUN_007c51a0(uVar2,*(undefined4 *)(*(int *)(*in_ECX + 0x4c8) + 0x14));
  puVar4 = (undefined4 *)FUN_007f2a50();
  iVar5 = FUN_007c5120(uVar2);
  puVar8 = (undefined4 *)(iVar5 + iVar3 * 0x40);
  puVar9 = puVar4;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_007f2a20(puVar4);
  pfVar1 = (float *)(in_ECX + 1);
  if (param_4 < 0.0) {
    iVar3 = FUN_005fda60(pfVar1,(float)fVar10,param_2,&DAT_008d22e4);
  }
  else {
    iVar3 = FUN_005fdb60(pfVar1,(float)fVar10,param_2,&DAT_008d22e4,param_4);
  }
  if (iVar3 == 0) {
    uStack_d = 0;
  }
  else if (iVar3 == 2) {
    in_ECX[7] = in_ECX[7] | 1;
  }
  uVar2 = FUN_00734a40(*(undefined4 *)(*in_ECX + 0x18));
  iVar3 = FUN_007c5120(uVar2);
  fVar10 = (float10)fpatan(-(float10)*(float *)(iVar3 + 0xa4),-(float10)*(float *)(iVar3 + 0xa0));
  fVar10 = (float10)FUN_0053cb50((float)(fVar10 - (float10)*(float *)(*in_ECX + 0x558)));
  fVar10 = -fVar10;
  uStack_c = 0;
  if (param_3 == '\0') {
    fVar11 = (float10)fsin(fVar10);
    fVar11 = -fVar11;
    fVar10 = (float10)fcos(fVar10);
  }
  else {
    fVar11 = (float10)fcos(fVar10);
    fVar10 = (float10)fsin(fVar10);
  }
  fStack_8 = (float)fVar11;
  fStack_4 = (float)fVar10;
  uVar2 = *(undefined4 *)(*(int *)(*in_ECX + 0x48c) + 0x10);
  FUN_007eb7c0(uVar2,&uStack_c,(float)in_ECX[2] * 57.295776,2);
  FUN_007eb7c0(uVar2,&DAT_008d232c,*pfVar1 * 57.295776,2);
  uVar6 = *(uint *)(*in_ECX + 0x470) | 0x4000;
  *(uint *)(*in_ECX + 0x470) = uVar6;
  return CONCAT31((int3)(uVar6 >> 8),uStack_d);
}


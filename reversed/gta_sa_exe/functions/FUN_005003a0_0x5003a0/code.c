/*
 * Decompiled function
 * Entry address: 0x5003a0
 * Signature: undefined FUN_005003a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004f5080 @ 0x4f5080 | (global)
 * CALLEE: FUN_004f9e90 @ 0x4f9e90 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005003a0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  short sVar5;
  undefined2 uVar6;
  int in_ECX;
  uint uVar7;
  undefined4 unaff_EBX;
  float fVar8;
  float fStack_4;
  
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar5 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar5;
    if (sVar5 == -1) {
      return;
    }
  }
  cVar4 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar4 == '\0') {
    sVar5 = *(short *)(in_ECX + 0xe0) + -7;
    if (((-1 < sVar5) && (sVar5 < 10)) && ((&DAT_00b6b9a0)[sVar5 * 2] == *(short *)(in_ECX + 0xdc)))
    {
      return;
    }
    uVar6 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(undefined2 *)(in_ECX + 0xe0) = uVar6;
    return;
  }
  iVar1 = *(int *)((int)fStack_4 + 0x10);
  if (((*(byte *)(iVar1 + 0x428) & 0x10) == 0) || (*(char *)(in_ECX + 0xa8) != '\0')) {
    if (*(int *)(in_ECX + 0xf8) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0xf8) = 0;
    }
    if (*(int *)(in_ECX + 0x100) == 0) {
      return;
    }
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x100) = 0;
    return;
  }
  if ((DAT_00b6b990 != 0) && (*(char *)(in_ECX + 0xa5) != '\0')) {
    FUN_004f5080(fStack_4);
  }
  iVar2 = *(int *)(*(int *)((int)fStack_4 + 0x10) + 0x14);
  fStack_4 = 1.0 - ((*(float *)(iVar2 + 0x24) + *(float *)(iVar2 + 0x20)) * 0.0 +
                   *(float *)(iVar2 + 0x28));
  if (1.0 <= fStack_4) {
    fStack_4 = 1.0;
  }
  fVar8 = *(float *)(iVar1 + 0x5a4) * 3.0;
  if ((1.0 < fVar8) || (0.0 <= fVar8)) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  fVar3 = _DAT_00b6ba74;
  if ((*(byte *)(iVar1 + 0x5ac) & 2) != 0) {
    fVar3 = 0.39999998;
  }
  fVar3 = _DAT_008cbed4 * fStack_4 + fVar3 * fVar8 + 0.6;
  fVar8 = fVar8 * 3.0 - 3.0;
  if (*(float *)(in_ECX + 0x234) < 0.0) {
    *(float *)(in_ECX + 0x234) = fVar3;
  }
  if (*(float *)(in_ECX + 0x230) < 0.0) {
    *(float *)(in_ECX + 0x230) = fVar8;
  }
  if (fVar3 <= *(float *)(in_ECX + 0x234)) {
    fStack_4 = *(float *)(in_ECX + 0x234) - 0.02;
    if (fVar3 <= fStack_4) goto LAB_005005d2;
  }
  else {
    fStack_4 = *(float *)(in_ECX + 0x234) + 0.02;
    if (fStack_4 <= fVar3) goto LAB_005005d2;
  }
  fStack_4 = fVar3;
LAB_005005d2:
  if (fVar8 <= *(float *)(in_ECX + 0x230)) {
    fVar3 = *(float *)(in_ECX + 0x230) - 3.0;
    if (fVar8 <= fVar3) {
      fVar8 = fVar3;
    }
  }
  else {
    fVar3 = *(float *)(in_ECX + 0x230) + 3.0;
    if (fVar3 <= fVar8) {
      fVar8 = fVar3;
    }
  }
  if (DAT_00c8132c < 0.5) {
    uVar7 = (uint)*(ushort *)(in_ECX + 0xe0);
    FUN_004f9e90(2,uVar7,0,fStack_4,fVar8);
    fVar8 = -100.0;
    unaff_EBX = 0x3f800000;
  }
  else {
    uVar7 = (uint)*(ushort *)(in_ECX + 0xe0);
    fVar8 = 1.0;
    FUN_004f9e90(2,uVar7,0,0x3f800000,0xc2c80000);
    fVar8 = fVar8 + 6.0;
  }
  FUN_004f9e90(3,0x13,0x1c,unaff_EBX,fVar8);
  *(undefined4 *)(in_ECX + 0x230) = unaff_EBX;
  *(uint *)(in_ECX + 0x234) = uVar7;
  return;
}


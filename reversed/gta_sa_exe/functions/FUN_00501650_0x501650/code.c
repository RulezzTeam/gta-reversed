/*
 * Decompiled function
 * Entry address: 0x501650
 * Signature: undefined FUN_00501650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004f5080 @ 0x4f5080 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004ff900 @ 0x4ff900 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00501650(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int in_ECX;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iStack_4;
  
  iVar3 = iStack_4;
  cVar5 = FUN_004d88c0(0x8a,0x13);
  if (cVar5 == '\0') {
    return;
  }
  bVar8 = -1 < *(char *)(*(int *)(iStack_4 + 0x10) + 0x424);
  if (bVar8) {
    *(undefined2 *)(iStack_4 + 0x20) = 0;
    *(undefined2 *)(iStack_4 + 0x22) = 0;
  }
  else {
    FUN_004f5080(iStack_4);
  }
  sVar6 = *(short *)(iStack_4 + 0x20);
  if (*(short *)(iStack_4 + 0x20) <= *(short *)(iStack_4 + 0x22)) {
    sVar6 = *(short *)(iStack_4 + 0x22);
  }
  fVar1 = (float)(int)sVar6 * 0.003921569;
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  else if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  if (bVar8) {
    fVar1 = fVar1 * 0.3 + 0.7;
  }
  else {
    fVar1 = *(float *)(*(int *)(iStack_4 + 0x10) + 0x9c4) * 2.9411764;
  }
  if (fVar1 <= 1.0) {
    if (0.2 <= fVar1) goto LAB_00501725;
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0;
LAB_00501725:
    fVar1 = (fVar1 - 0.2) * 1.25;
  }
  if (fVar1 <= 0.2) {
    fVar1 = 0.2;
  }
  if (*(short *)(in_ECX + 0x7c) != 0) {
    *(undefined2 *)(in_ECX + 0xb4) = DAT_008cbdc4;
  }
  uVar10 = DAT_008cbdcc;
  uVar9 = DAT_008cbdc8;
  iVar7 = *(int *)(iStack_4 + 0x10);
  iStack_4 = 0x3f800000;
  uVar11 = DAT_008cbddc;
  iVar4 = DAT_008cbdd8;
  if (250.0 <= *(float *)(iVar7 + 0x4c0)) {
    if (*(float *)(iVar7 + 0x4c0) < 390.0) {
      iStack_4 = DAT_008cbde0;
      uVar11 = DAT_008cbde4;
      iVar4 = iStack_4;
      goto LAB_0050181f;
    }
    if (*(float *)(iVar7 + 0x4c0) < 460.0) {
      iStack_4 = DAT_008cbde8;
      uVar11 = DAT_008cbdec;
      iVar4 = iStack_4;
      goto LAB_0050181f;
    }
    uVar11 = DAT_008cbdf4;
    iVar4 = DAT_008cbdf0;
    if (*(float *)(iVar7 + 0x4c0) < 650.0) goto LAB_0050181f;
  }
  else {
LAB_0050181f:
    iStack_4 = iVar4;
    if (*(uint *)(in_ECX + 0xb8) < DAT_00b7cb84) {
      if (*(char *)(in_ECX + 0xbc) == '\0') {
        *(undefined1 *)(in_ECX + 0xbc) = 1;
        cVar5 = FUN_004d9c80(uVar10);
        uVar9 = DAT_008cbdbc;
        uVar10 = DAT_008cbdc0;
        if (cVar5 != '\0') {
          uVar9 = DAT_008cbdb4;
          uVar10 = DAT_008cbdb8;
        }
      }
      else {
        *(undefined1 *)(in_ECX + 0xbc) = 0;
        cVar5 = FUN_004d9c80(uVar9);
        uVar9 = DAT_008cbdac;
        uVar10 = DAT_008cbdb0;
        if (cVar5 != '\0') {
          uVar9 = DAT_008cbda4;
          uVar10 = DAT_008cbda8;
        }
      }
      uVar2 = DAT_00b7cb84;
      iVar7 = FUN_004d9c10(uVar9,uVar10);
      *(uint *)(in_ECX + 0xb8) = iVar7 + uVar2;
    }
    iVar7 = *(short *)(in_ECX + 0xb4) + -1;
    *(ushort *)(in_ECX + 0xb4) = (ushort)iVar7 & (iVar7 < 0) - 1;
    if (*(char *)(in_ECX + 0xbc) != '\0') goto LAB_005018f2;
  }
  uVar11 = 0;
LAB_005018f2:
  FUN_004ff900(*(byte *)(*(int *)(iVar3 + 0x10) + 0x428) >> 4 & 1,iVar3,fVar1,
               (float)(int)*(short *)(iVar3 + 0x20) * 0.003921569,
               (float)(int)*(short *)(iVar3 + 0x22) * 0.003921569,uVar11,iStack_4);
  return;
}


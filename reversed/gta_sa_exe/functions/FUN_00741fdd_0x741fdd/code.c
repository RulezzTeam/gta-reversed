/*
 * Decompiled function
 * Entry address: 0x741fdd
 * Signature: undefined FUN_00741fdd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609ff0 @ 0x609ff0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0053ff90 @ 0x53ff90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0073db40 @ 0x73db40 | (global)
 * CALLEE: FUN_0053fdd0 @ 0x53fdd0 | (global)
 * CALLEE: FUN_0053fe10 @ 0x53fe10 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_0073fa20 @ 0x73fa20 | (global)
 * CALLEE: FUN_005df340 @ 0x5df340 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_00741fdd(void)

{
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar11;
  bool bVar12;
  char cStack0000000a;
  char cStack0000000b;
  undefined4 uStack00000014;
  undefined4 uStack00000028;
  
  cStack0000000b = '\0';
  cStack0000000a = '\0';
  if (unaff_ESI == 0) {
    return;
  }
  iVar8 = FUN_00609ff0();
  if (iVar8 == 0) {
    return;
  }
  if (*(char *)(iVar8 + 0x153) == '\0') {
    return;
  }
  iVar8 = FUN_00609560();
  if (iVar8 == 0) {
    return;
  }
  iVar8 = *(char *)(unaff_ESI + 0x718) * 0x1c;
  puVar1 = (undefined4 *)(iVar8 + 0x5a0 + unaff_ESI);
  iVar8 = FUN_00743c60(*(undefined4 *)(iVar8 + 0x5a0 + unaff_ESI),1);
  if (*(int *)(iVar8 + 0x14) != 4) {
    return;
  }
  if (unaff_EDI[0x165] == 10) {
    sVar7 = FUN_0053ff90();
    if (sVar7 == 1) {
LAB_00742082:
      cStack0000000a = '\x01';
    }
  }
  else {
    sVar7 = FUN_0053ff90();
    if (sVar7 != 0) goto LAB_00742082;
  }
  uStack00000014 = 0;
  iVar8 = (**(code **)(*unaff_EDI + 0xbc))();
  if (iVar8 == 0) {
    uStack00000028 = 0xbf;
    if ((*(byte *)((int)unaff_EDI + 0x429) & 8) == 0) {
      uVar11 = 0x4a;
      uVar10 = 0x4b;
    }
    else {
      uVar11 = 0x4c;
      uVar10 = 0x4d;
    }
  }
  else {
    cStack0000000b = '\x01';
    puVar9 = (undefined4 *)(**(code **)(*unaff_EDI + 0xbc))();
    uStack00000014 = *puVar9;
    uVar11 = 0xca;
    uVar10 = 0xcb;
    uStack00000028 = 0xcc;
  }
  FUN_0073db40(0);
  iVar8 = (uint)DAT_00b6f081 * 0x238;
  if ((((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 1) || (DAT_00b6f057 != '\0')) ||
     ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x31)) {
    cVar5 = FUN_0053fdd0();
    cVar6 = FUN_0053fe10();
  }
  else {
    cVar5 = (&DAT_00b6f1a4)[iVar8];
    cVar6 = (&DAT_00b6f1a5)[iVar8];
  }
  bVar4 = cVar5 != '\0';
  bVar12 = cVar6 != '\0';
  if (cStack0000000b == '\0') {
    bVar3 = bVar12;
    if (!bVar4) goto joined_r0x007421aa;
  }
  else {
    bVar3 = cStack0000000a != '\0';
joined_r0x007421aa:
    if (!bVar3) goto LAB_0074216d;
  }
  if ((int)puVar1[3] < 1) {
LAB_0074216d:
    if (puVar1[3] != 0) {
      iVar8 = FUN_00743c60(*puVar1,1);
      if ((uint)puVar1[3] < (uint)(int)*(short *)(iVar8 + 0x20)) {
        puVar1[2] = puVar1[3];
      }
      else {
        puVar1[2] = (int)*(short *)(iVar8 + 0x20);
      }
    }
    iVar8 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),uVar11);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x1c) = 0xc1000000;
    }
    iVar8 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),uVar10);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x1c) = 0xc1000000;
    }
    if (cStack0000000b != '\0') {
      iVar8 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),uStack00000028);
    }
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x1c) = 0xc1000000;
    }
    return;
  }
  if (bVar4) {
LAB_007421f6:
    iVar8 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),uVar11);
    if (iVar8 == 0) goto LAB_0074221f;
    fVar2 = *(float *)(iVar8 + 0x1c);
joined_r0x007421e4:
    if (fVar2 < 0.0) goto LAB_0074221f;
  }
  else {
    if (!bVar12) {
      uVar11 = uStack00000028;
      if (cStack0000000b == '\0') goto LAB_00742254;
      goto LAB_007421f6;
    }
    iVar8 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),uVar10);
    uVar11 = uVar10;
    if (iVar8 != 0) {
      fVar2 = *(float *)(iVar8 + 0x1c);
      goto joined_r0x007421e4;
    }
LAB_0074221f:
    iVar8 = FUN_004d4610(*(undefined4 *)(unaff_ESI + 0x18),uStack00000014,uVar11,0x41800000);
  }
  if (iVar8 != 0) {
    if ((*(byte *)(iVar8 + 0x2e) & 1) != 0) {
      return;
    }
    if (*(float *)(iVar8 + 0x18) <= 0.99) {
      return;
    }
  }
LAB_00742254:
  if (cStack0000000a == '\0') {
    return;
  }
  if (DAT_00b7cb84 <= (uint)puVar1[4]) {
    return;
  }
  FUN_0073fa20(unaff_EDI,bVar4,bVar12);
  puVar1[4] = DAT_00b7cb84 + 0x46;
  FUN_005df340(0xfa,0);
  return;
}


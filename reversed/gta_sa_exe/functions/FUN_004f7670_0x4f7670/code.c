/*
 * Decompiled function
 * Entry address: 0x4f7670
 * Signature: undefined FUN_004f7670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d8470 @ 0x6d8470 | (global)
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f7670(int param_1)

{
  byte bVar1;
  float fVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  undefined **ppuVar8;
  bool bVar9;
  
  *(undefined4 *)(in_ECX + 0x144) = 0;
  *(int *)(in_ECX + 4) = param_1;
  *(undefined1 *)(in_ECX + 0xa5) = 0;
  *(undefined1 *)(in_ECX + 0xa6) = 0;
  *(undefined1 *)(in_ECX + 0xa7) = 0;
  *(undefined1 *)(in_ECX + 0xa8) = 0;
  *(undefined1 *)(in_ECX + 0xa9) = 0;
  *(undefined1 *)(in_ECX + 0xaa) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined2 *)(in_ECX + 0xe0) = 0xffff;
  *(undefined2 *)(in_ECX + 0xb2) = 0;
  *(undefined2 *)(in_ECX + 0x7c) = 0;
  *(undefined2 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined1 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined1 *)(in_ECX + 0x244) = 0;
  *(undefined1 *)(in_ECX + 0xbd) = 0;
  *(undefined2 *)(in_ECX + 0x148) = 0xffff;
  *(undefined2 *)(in_ECX + 0x14a) = 0xffff;
  *(undefined2 *)(in_ECX + 0x154) = 0;
  *(undefined2 *)(in_ECX + 0x14e) = 0;
  *(undefined2 *)(in_ECX + 0x14c) = 0;
  sVar4 = 0;
  puVar6 = (undefined4 *)(in_ECX + 0xe8);
  do {
    *(short *)(puVar6 + -1) = sVar4;
    *puVar6 = 0;
    sVar4 = sVar4 + 1;
    puVar6 = puVar6 + 2;
  } while (sVar4 < 0xc);
  *(undefined4 *)(in_ECX + 0xc4) = 0xc2c80000;
  *(undefined4 *)(in_ECX + 0x230) = 0xc2c80000;
  *(undefined2 *)(in_ECX + 0x156) = 0xffff;
  *(undefined2 *)(in_ECX + 0x15c) = 0xffff;
  *(undefined2 *)(in_ECX + 0x164) = 0xffff;
  *(undefined2 *)(in_ECX + 0x16c) = 0xffff;
  *(undefined4 *)(in_ECX + 0x234) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x22c) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x248) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x158) = 0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x170) = 0;
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x23c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x240) = 0;
  ppuVar8 = &PTR_LAB_00860af0 + (*(short *)(param_1 + 0x22) + -400) * 9;
  puVar6 = (undefined4 *)(in_ECX + 0x80);
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar6 = *ppuVar8;
    ppuVar8 = ppuVar8 + 1;
    puVar6 = puVar6 + 1;
  }
  uVar3 = FUN_006d8470();
  *(undefined1 *)(in_ECX + 200) = uVar3;
  if (*(char *)(in_ECX + 0x9b) == '\x02') {
    *(undefined1 *)(in_ECX + 0x9a) = 0xd;
  }
  *(float *)(in_ECX + 0xd8) = (float)(int)*(char *)(DAT_00bd00f8 + 0x4d);
  switch(*(undefined2 *)(param_1 + 0x22)) {
  case 0x1c0:
  case 0x1c9:
  case 0x1ce:
  case 0x1e5:
  case 0x212:
  case 0x21b:
  case 0x23b:
  case 0x23c:
  case 0x23e:
  case 0x247:
    *(undefined1 *)(in_ECX + 0xb0) = 1;
    break;
  default:
    *(undefined1 *)(in_ECX + 0xb0) = 0;
  }
  bVar1 = *(byte *)(in_ECX + 0x80);
  if (9 < bVar1) {
    return;
  }
  switch(bVar1) {
  case 0:
    fVar2 = *(float *)(in_ECX + 0xd8) - _DAT_008cbd50;
    *(undefined2 *)(in_ECX + 0xde) = *(undefined2 *)(in_ECX + 0x82);
    *(float *)(in_ECX + 0xd8) = fVar2;
    break;
  case 1:
    *(undefined2 *)(in_ECX + 0xde) = *(undefined2 *)(in_ECX + 0x82);
    goto LAB_004f7942;
  case 2:
    *(undefined2 *)(in_ECX + 0xde) = *(undefined2 *)(in_ECX + 0x82);
    goto LAB_004f7954;
  default:
    *(undefined2 *)(in_ECX + 0xde) = *(undefined2 *)(in_ECX + 0x82);
    break;
  case 4:
  case 6:
    *(undefined2 *)(in_ECX + 0xdc) = *(undefined2 *)(in_ECX + 0x84);
    *(undefined2 *)(in_ECX + 0xde) = *(undefined2 *)(in_ECX + 0x82);
    *(undefined1 *)(in_ECX + 0xa4) = 1;
    return;
  case 5:
    sVar4 = *(short *)(in_ECX + 0x84);
    *(short *)(in_ECX + 0xdc) = sVar4;
    *(undefined2 *)(in_ECX + 0xde) = *(undefined2 *)(in_ECX + 0x82);
    if ((sVar4 != -1) && (*(char *)(in_ECX + 0xa4) == '\0')) goto LAB_004f7970;
    goto LAB_004f7980;
  case 7:
    goto switchD_004f7851_caseD_7;
  case 9:
    *(undefined2 *)(in_ECX + 0xde) = *(undefined2 *)(in_ECX + 0x82);
LAB_004f7942:
    *(float *)(in_ECX + 0xd8) = *(float *)(in_ECX + 0xd8) - _DAT_008cbd50;
LAB_004f7954:
    sVar4 = *(short *)(in_ECX + 0x84);
    *(short *)(in_ECX + 0xdc) = sVar4;
    if (*(char *)(in_ECX + 0xa4) == '\0') {
      bVar9 = sVar4 == -1;
      goto LAB_004f796e;
    }
    goto LAB_004f7980;
  }
  sVar4 = *(short *)(in_ECX + 0x84);
  *(short *)(in_ECX + 0xdc) = sVar4;
  if ((*(char *)(in_ECX + 0xa4) == '\0') && (sVar4 != -1)) {
    bVar9 = sVar4 == 0x81;
LAB_004f796e:
    if (!bVar9) {
LAB_004f7970:
      uVar5 = FUN_004f4d10(CONCAT22((char)bVar1 >> 7,sVar4));
      *(undefined2 *)(in_ECX + 0xe0) = uVar5;
    }
  }
LAB_004f7980:
  *(undefined1 *)(in_ECX + 0xa4) = 1;
switchD_004f7851_caseD_7:
  return;
}


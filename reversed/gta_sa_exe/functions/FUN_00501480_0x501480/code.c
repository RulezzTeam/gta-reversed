/*
 * Decompiled function
 * Entry address: 0x501480
 * Signature: undefined FUN_00501480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004fca10 @ 0x4fca10 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00501480(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int in_ECX;
  int unaff_ESI;
  byte bVar4;
  float fVar5;
  
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar2 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar2;
    if (sVar2 == -1) {
      return;
    }
  }
  cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar1 == '\0') {
    sVar2 = *(short *)(in_ECX + 0xe0) + -7;
    if (((-1 < sVar2) && (sVar2 < 10)) && ((&DAT_00b6b9a0)[sVar2 * 2] == *(short *)(in_ECX + 0xdc)))
    {
      return;
    }
    uVar3 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(undefined2 *)(in_ECX + 0xe0) = uVar3;
    *(undefined1 *)(in_ECX + 0xa9) = 0;
    return;
  }
  if ((*(byte *)(*(int *)(unaff_ESI + 0x10) + 0x428) & 0x10) == 0) {
    fVar5 = 0.0;
switchD_005015a3_caseD_3:
    FUN_004fca10(0,fVar5,unaff_ESI);
    return;
  }
  if ((*(int *)(unaff_ESI + 0x14) == 0) ||
     ((fVar5 = ABS(*(float *)(unaff_ESI + 0x1c) / *(float *)(*(int *)(unaff_ESI + 0x14) + 0x58)),
      fVar5 <= 1.0 && (fVar5 < 0.0)))) {
    fVar5 = 0.0;
  }
  else if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x36) & 0xf8) == 0x20) {
    fVar5 = 0.0;
  }
  switch(*(undefined1 *)(in_ECX + 0xa9)) {
  case 0:
  case 1:
  case 10:
    bVar4 = fVar5 < _DAT_008cbbf0 |
            (byte)((ushort)((ushort)(NAN(fVar5) || NAN(_DAT_008cbbf0)) << 10) >> 8);
    break;
  case 2:
    bVar4 = fVar5 < _DAT_008cbbf4 |
            (byte)((ushort)((ushort)(NAN(fVar5) || NAN(_DAT_008cbbf4)) << 10) >> 8);
    break;
  default:
    goto switchD_005015a3_caseD_3;
  }
  if ((POPCOUNT(bVar4) & 1U) == 0) {
    FUN_004fca10(2,fVar5,unaff_ESI);
    return;
  }
  FUN_004fca10(1,fVar5,unaff_ESI);
  return;
}


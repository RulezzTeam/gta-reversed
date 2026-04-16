/*
 * Decompiled function
 * Entry address: 0x6f5ba0
 * Signature: undefined FUN_006f5ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_006f5ba0(float *param_1)

{
  float fVar1;
  undefined2 in_AX;
  int in_ECX;
  byte bVar2;
  float *pfVar3;
  ushort uVar4;
  float fStack_4;
  
  *param_1 = 50.0;
  uVar4 = CONCAT11((char)((ushort)in_AX >> 8),*(char *)(in_ECX + 0x5c0));
  fStack_4 = 10000.0;
  if (*(char *)(in_ECX + 0x5c0) == '\0') {
    bVar2 = *(byte *)(in_ECX + 0x5b8) >> 6 & 1;
    pfVar3 = (float *)&DAT_00c38034;
    do {
      fVar1 = *pfVar3 - *(float *)(in_ECX + 0x5a8);
      if (bVar2 == 0) {
        fVar1 = fVar1 - 40.0;
      }
      else {
        fVar1 = fVar1 + 40.0;
      }
      for (; _DAT_00c37fec * 0.5 < fVar1; fVar1 = fVar1 - _DAT_00c37fec) {
      }
      for (; fVar1 < _DAT_00c37fec * -0.5; fVar1 = fVar1 + _DAT_00c37fec) {
      }
      if (bVar2 == 0) {
        if (fVar1 < 0.0) {
          fVar1 = -fVar1;
          goto LAB_006f5c9a;
        }
      }
      else if (0.0 < fVar1) {
LAB_006f5c9a:
        if (fVar1 < fStack_4) {
          fStack_4 = fVar1;
        }
      }
      pfVar3 = pfVar3 + 1;
    } while ((int)pfVar3 < 0xc3804c);
    if (500.0 <= fStack_4) {
      *param_1 = 100000.0;
    }
    else {
      *param_1 = (1.0 - (500.0 - fStack_4) * 0.002) * 50.0;
    }
    uVar4 = (ushort)(fStack_4 < 5.0) << 8 | (ushort)NAN(fStack_4) << 10 |
            (ushort)(fStack_4 == 5.0) << 0xe;
    if (fStack_4 < 5.0) {
      return CONCAT11((char)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xff00;
}


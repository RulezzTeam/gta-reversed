/*
 * Decompiled function
 * Entry address: 0x4f4ff0
 * Signature: undefined FUN_004f4ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004f4ff0(int param_1)

{
  float fVar1;
  undefined4 in_EAX;
  uint uVar2;
  int in_ECX;
  
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(in_ECX + 0xb0));
  if (*(char *)(in_ECX + 0xb0) == '\0') {
    fVar1 = *(float *)(param_1 + 0x1c);
    uVar2 = CONCAT22((short)((uint)param_1 >> 0x10),
                     (ushort)(fVar1 < _DAT_008cbcd0) << 8 |
                     (ushort)(NAN(fVar1) || NAN(_DAT_008cbcd0)) << 10 |
                     (ushort)(fVar1 == _DAT_008cbcd0) << 0xe);
    if (fVar1 < _DAT_008cbcd0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


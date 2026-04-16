/*
 * Decompiled function
 * Entry address: 0x68a178
 * Signature: undefined FUN_0068a178(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c990 @ 0x55c990 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0068a178(void)

{
  float fVar1;
  undefined4 in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI != 0) {
    fVar1 = *(float *)(unaff_ESI + 0x14);
    if ((fVar1 < 0.5 == 0 && (fVar1 == 0.5) == 0) || (*(short *)(unaff_EDI + 10) == 4)) {
      FUN_0055c990(*(short *)(unaff_EDI + 10) == 4,
                   CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                            (ushort)(fVar1 < 0.5) << 8 | (ushort)NAN(fVar1) << 10 |
                                            (ushort)(fVar1 == 0.5) << 0xe) >> 8),
                            *(short *)(unaff_EDI + 10) == 2));
    }
  }
  return;
}


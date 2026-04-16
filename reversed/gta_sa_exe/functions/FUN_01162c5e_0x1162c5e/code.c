/*
 * Decompiled function
 * Entry address: 0x1162c5e
 * Signature: undefined FUN_01162c5e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011624d6 @ 0x11624d6 | (global)
 * CALLEE: ? @ (const, 0x60, 4) | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined5 FUN_01162c5e(void)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  undefined1 extraout_DL;
  undefined1 in_DL;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar2;
  float10 fVar3;
  undefined4 unaff_retaddr;
  
  fVar2 = ABS(in_ST0);
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(_DAT_014cb28e < fVar2) << 8 | (ushort)(NAN(_DAT_014cb28e) || NAN(fVar2)) << 10 |
       (ushort)(_DAT_014cb28e == fVar2) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar3 = ROUND(in_ST0);
    fVar2 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
         (ushort)(fVar3 == fVar2) << 0xe;
    fVar3 = in_ST0 - fVar3;
    fVar2 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
         (ushort)(fVar3 == fVar2) << 0xe;
    f2xm1(ABS(fVar3));
    return CONCAT14(*(undefined1 *)(unaff_EBP + -0x9f),in_EAX);
  }
  fVar2 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar2) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar2)) << 10 |
       (ushort)(in_ST0 == fVar2) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return CONCAT14(in_DL,unaff_retaddr);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 4;
  uVar1 = FUN_011624d6();
  return CONCAT14(extraout_DL,uVar1);
}


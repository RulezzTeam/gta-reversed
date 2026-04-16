/*
 * Decompiled function
 * Entry address: 0x7c3267
 * Signature: undefined FUN_007c3267(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa4, 4) | (global)
 * CALLEE: ? @ (const, 0x7d, 4) | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: undefined1[16] | undefined1[16
 */

void FUN_007c3267(float *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_1c [4];
  
  fVar5 = (float)(~((uint)*param_2 & 0x80000000) & (uint)*param_2);
  fVar6 = (float)(~((uint)*param_1 & 0x80000000) & (uint)*param_1);
  uVar2 = -(uint)(fVar6 < fVar5 * 0.375);
  uVar3 = -(uint)(fVar6 < fVar5 * 0.890625);
  uVar4 = -(uint)(fVar6 < fVar5 * 1.75);
  auVar1 = ZEXT416((uint)fVar6 & -(uint)(fVar5 * 2.6875 < fVar6) |
                   (uint)fVar5 & uVar2 | (uint)(fVar5 + fVar6 * 0.5) & ~uVar2 & uVar3 |
                   (uint)(fVar5 + fVar6 * 1.0) & ~uVar3 & uVar4 |
                   (uint)(fVar5 + fVar6 * 2.0) & ~uVar4 & -(uint)(fVar6 < fVar5 * 2.6875));
  rcpss(auVar1,auVar1);
  uVar2 = movmskps(auStack_1c,
                   ZEXT416(-(uint)(((float)&DAT_00a00000 <= ABS(*param_2) &&
                                   ABS(*param_2) < 1.0633824e+37) &&
                                  (ABS(*param_1) < 1.0633824e+37 &&
                                  (float)&DAT_00a00000 <= ABS(*param_1)))));
  if ((uVar2 & 1) == 0) {
    fpatan((float10)*param_1,(float10)*param_2);
  }
  return;
}


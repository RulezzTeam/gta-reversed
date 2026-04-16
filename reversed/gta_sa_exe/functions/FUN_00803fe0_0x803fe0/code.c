/*
 * Decompiled function
 * Entry address: 0x803fe0
 * Signature: undefined FUN_00803fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _pow @ 0x8220f0 | (global)
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00803fe0(float param_1)

{
  double dVar1;
  undefined4 uStack_1c;
  undefined1 uStack_10;
  undefined1 uStack_c;
  
  *(float *)(DAT_00c9a65c + 0x20c + DAT_00c97b24) = param_1;
  uStack_1c = 1;
  *(undefined1 *)(DAT_00c9a65c + 0xc + DAT_00c97b24) = 0;
  *(undefined1 *)(DAT_00c9a65c + 0x10c + DAT_00c97b24) = 0;
  do {
    dVar1 = _pow((double)((float)uStack_1c * 0.003921569),(double)(1.0 / param_1));
    uStack_10 = (undefined1)(int)ROUND((float)dVar1 * 255.0 + 0.5);
    *(undefined1 *)(DAT_00c9a65c + DAT_00c97b24 + 0xc + uStack_1c) = uStack_10;
    dVar1 = _pow((double)((float)uStack_1c * 0.003921569),(double)param_1);
    uStack_c = (undefined1)(int)ROUND((float)dVar1 * 255.0 + 0.5);
    *(undefined1 *)(DAT_00c9a65c + DAT_00c97b24 + 0x10c + uStack_1c) = uStack_c;
    uStack_1c = uStack_1c + 1;
  } while (uStack_1c < 0x100);
  return 1;
}


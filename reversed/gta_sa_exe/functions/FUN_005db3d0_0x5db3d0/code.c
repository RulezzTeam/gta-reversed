/*
 * Decompiled function
 * Entry address: 0x5db3d0
 * Signature: undefined FUN_005db3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

/* WARNING: Removing unreachable block (ram,0x005db42c) */
/* WARNING: Removing unreachable block (ram,0x005db45a) */
/* WARNING: Removing unreachable block (ram,0x005db49c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005db3d0(void)

{
  uint uVar1;
  float10 fVar2;
  
  if ((_DAT_00c0916c & 1) == 0) {
    _DAT_00c0916c = _DAT_00c0916c | 1;
    DAT_00c09168 = _rand();
  }
  if (0.5 <= DAT_00c812f0) {
    uVar1 = DAT_00c09168 + DAT_00b7cb84 * 8;
    fVar2 = (float10)(uVar1 & 0xfff) * (float10)0.00024414063;
    uVar1 = ((uVar1 & 0xffff) >> 0xc) + 1;
    return (fVar2 * (float10)*(float *)(&DAT_008ccf30 + (uVar1 & 0xf) * 4) +
            ((float10)1.0 - fVar2) * (float10)*(float *)(&DAT_008ccf2c + uVar1 * 4) + (float10)1.0)
           * (float10)DAT_00c812f0 * (float10)0.015;
  }
  if (0.2 <= DAT_00c812f0) {
    fVar2 = (float10)fsin((float10)(DAT_00b7cb84 & 0xfff) * (float10)0.0015332032);
    return fVar2 * (float10)0.008;
  }
  fVar2 = (float10)fsin((float10)(DAT_00b7cb84 & 0xfff) * (float10)0.0015332032);
  return fVar2 * (float10)0.005;
}


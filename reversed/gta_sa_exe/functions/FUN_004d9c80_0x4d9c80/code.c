/*
 * Decompiled function
 * Entry address: 0x4d9c80
 * Signature: undefined FUN_004d9c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004d9c80(float param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)(ushort)((ushort)(param_1 < 1.0) << 8 | (ushort)NAN(param_1) << 10 |
                        (ushort)(param_1 == 1.0) << 0xe);
  if (param_1 < 1.0 != 0) {
    iVar3 = _rand();
    fVar1 = (float)iVar3 * 3.051851e-05;
    uVar2 = (uint)(ushort)((ushort)(fVar1 < param_1) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_1)) << 10 |
                          (ushort)(fVar1 == param_1) << 0xe);
    if (fVar1 >= param_1) {
      return uVar2;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


/*
 * Decompiled function
 * Entry address: 0x4ace80
 * Signature: undefined FUN_004ace80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: int | int
 * TYPE: uint3 | uint3
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 */

int FUN_004ace80(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined2 extraout_var;
  uint3 uVar4;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x18);
  iVar2 = *(int *)(param_1 + 0x14);
  fVar3 = *(float *)(in_ECX + 0x1c);
  FUN_0059c910();
  fVar1 = -(fVar1 * *(float *)(iVar2 + 0x10) +
           *(float *)(iVar2 + 0x18) * 0.0 + fVar3 * *(float *)(iVar2 + 0x14));
  uVar4 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar1 < 0.9397) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.9397) << 0xe) >> 8);
  if (fVar1 >= 0.9397 && (fVar1 == 0.9397) == 0) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}


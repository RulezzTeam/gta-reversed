/*
 * Decompiled function
 * Entry address: 0x617e60
 * Signature: undefined FUN_00617e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007eddc0 @ 0x7eddc0 | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00617e60(void)

{
  float fVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  int in_ECX;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = **(int **)(in_ECX + 0x10);
  fStack_18 = *(float *)(iVar2 + 0x6c);
  fStack_14 = *(float *)(iVar2 + 0x70);
  fStack_10 = *(float *)(iVar2 + 0x74);
  FUN_007eddc0(&fStack_c,in_ECX + 0x20,iVar2 + 0x3c);
  FUN_007ed9b0(&fStack_c,&fStack_c);
  fStack_24 = *(float *)(in_ECX + 0x48) - fStack_18;
  fStack_20 = *(float *)(in_ECX + 0x4c) - fStack_14;
  fStack_1c = *(float *)(in_ECX + 0x50) - fStack_10;
  FUN_007ed9b0(&fStack_24,&fStack_24);
  fVar1 = fStack_4 * fStack_1c + fStack_c * fStack_24 + fStack_8 * fStack_20;
  uVar3 = CONCAT22(extraout_var,
                   (ushort)(fVar1 < 0.95) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 0.95) << 0xe);
  if (fVar1 >= 0.95) {
    fVar1 = *(float *)(in_ECX + 0x18);
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < 0.98) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.98) << 0xe);
    if (fVar1 >= 0.98 && (fVar1 == 0.98) == 0) {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return uVar3;
}


/*
 * Decompiled function
 * Entry address: 0x420c40
 * Signature: undefined FUN_00420c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

undefined4 FUN_00420c40(float *param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  int in_ECX;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_8 = param_1[1];
  fStack_c = *param_1;
  fStack_4 = param_1[2];
  FUN_007edd90(&fStack_c,&fStack_c,1,param_3);
  fVar1 = fStack_8 + param_2;
  uVar2 = CONCAT22(extraout_var,
                   (ushort)(fVar1 < DAT_00c3efa0) << 8 |
                   (ushort)(NAN(fVar1) || NAN(DAT_00c3efa0)) << 10 |
                   (ushort)(fVar1 == DAT_00c3efa0) << 0xe);
  if (fVar1 >= DAT_00c3efa0) {
    fVar1 = fStack_8 - param_2;
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < DAT_00c3ef9c) << 8 |
                     (ushort)(NAN(fVar1) || NAN(DAT_00c3ef9c)) << 10 |
                     (ushort)(fVar1 == DAT_00c3ef9c) << 0xe);
    if (fVar1 < DAT_00c3ef9c || (fVar1 == DAT_00c3ef9c) != 0) {
      fVar1 = fStack_8 * *(float *)(in_ECX + 0xb28) + fStack_c * *(float *)(in_ECX + 0xb24);
      uVar2 = CONCAT22(extraout_var,
                       (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
                       (ushort)(fVar1 == param_2) << 0xe);
      if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
        fVar1 = fStack_8 * *(float *)(in_ECX + 0xb34) + fStack_c * *(float *)(in_ECX + 0xb30);
        uVar2 = CONCAT22(extraout_var,
                         (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10
                         | (ushort)(fVar1 == param_2) << 0xe);
        if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
          fVar1 = fStack_8 * *(float *)(in_ECX + 0xb40) + fStack_4 * *(float *)(in_ECX + 0xb44);
          uVar2 = CONCAT22(extraout_var,
                           (ushort)(fVar1 < param_2) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
                           (ushort)(fVar1 == param_2) << 0xe);
          if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
            fVar1 = fStack_8 * *(float *)(in_ECX + 0xb4c) + fStack_4 * *(float *)(in_ECX + 0xb50);
            uVar2 = CONCAT22(extraout_var,
                             (ushort)(fVar1 < param_2) << 8 |
                             (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
                             (ushort)(fVar1 == param_2) << 0xe);
            if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar2;
}


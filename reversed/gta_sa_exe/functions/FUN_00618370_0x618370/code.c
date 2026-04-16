/*
 * Decompiled function
 * Entry address: 0x618370
 * Signature: undefined FUN_00618370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00617ca0 @ 0x617ca0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

uint FUN_00618370(undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined1 param_15)

{
  float fVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = param_3;
  uVar6 = *(uint *)(param_3 + 0x18);
  pbVar2 = *(byte **)(*(int *)(uVar6 + DAT_00b5f878) + 0x10);
  if ((((*pbVar2 & 0x20) == 0) && ((char)*pbVar2 < '\0')) &&
     ((*(uint *)(param_3 + 0x474) & 0x20000000) != 0)) {
    uVar4 = FUN_00734a40(uVar6);
    iVar5 = FUN_007c51a0(uVar4,param_4);
    iVar3 = *(int *)(pbVar2 + iVar5 * 0x18 + 0x10);
    if ((*(float *)(iVar3 + 0x10) == 0.0) && (*(float *)(iVar3 + 0x14) == 0.0)) {
      fVar1 = *(float *)(iVar3 + 0x18);
      uVar6 = CONCAT22((short)((uint)iVar5 >> 0x10),
                       (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                       (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 == 0.0) goto LAB_006184a3;
    }
    FUN_00571b70(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x10) = 0;
    FUN_00617ca0(param_4,param_5,param_6,param_7,param_8,pbVar2);
    *(undefined4 *)(in_ECX + 0x20) = param_5;
    *(undefined4 *)(in_ECX + 0x24) = param_6;
    *(undefined4 *)(in_ECX + 0x28) = param_7;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(short *)(in_ECX + 0x1c) = (short)param_4;
    *(int *)(in_ECX + 0x30) = param_9;
    if (param_9 != 0) {
      FUN_00571b70((int *)(in_ECX + 0x30));
    }
    *(undefined4 *)(in_ECX + 0x34) = param_10;
    *(undefined4 *)(in_ECX + 0x38) = param_11;
    *(undefined4 *)(in_ECX + 0x3c) = param_12;
    *(undefined4 *)(in_ECX + 0x40) = param_13;
    *(undefined4 *)(in_ECX + 0x44) = param_14;
    *(undefined1 *)(in_ECX + 0x54) = 1;
    *(undefined1 *)(in_ECX + 0x55) = param_2;
    *(undefined1 *)(in_ECX + 0x56) = param_15;
    return CONCAT31((int3)((uint)(in_ECX + 0x38) >> 8),1);
  }
LAB_006184a3:
  return uVar6 & 0xffffff00;
}


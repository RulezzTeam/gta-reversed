/*
 * Decompiled function
 * Entry address: 0x5a2eb0
 * Signature: undefined FUN_005a2eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055d220 @ 0x55d220 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

undefined4
FUN_005a2eb0(undefined4 param_1,float param_2,float param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined1 param_12,byte param_13)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *in_ECX;
  
  uVar1 = FUN_0055d220(param_1);
  *in_ECX = uVar1;
  iVar2 = FUN_004c5940(param_1,in_ECX + 4);
  if (iVar2 == 0) {
    return 0;
  }
  if (80.0 < param_3) {
    param_3 = 80.0;
  }
  *(undefined4 *)(in_ECX + 0x20) = param_7;
  *(undefined4 *)(in_ECX + 0x1c) = param_6;
  *(undefined4 *)(in_ECX + 0x2c) = param_10;
  *(float *)(in_ECX + 8) = param_2;
  *(undefined4 *)(in_ECX + 0x28) = param_9;
  *(undefined4 *)(in_ECX + 0x24) = param_8;
  *(undefined4 *)(in_ECX + 0x30) = param_11;
  in_ECX[0x34] = param_12;
  *(float *)(in_ECX + 0xc) = 1.0 / (param_2 * param_2);
  *(float *)(in_ECX + 0x10) = param_3 * param_3;
  *(float *)(in_ECX + 0x14) = (float)param_4 * 0.017453292;
  *(float *)(in_ECX + 0x18) = (float)param_5 * 0.017453292;
  *(float *)(in_ECX + 0x38) = (float)param_13;
  return 1;
}


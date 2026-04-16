/*
 * Decompiled function
 * Entry address: 0x4efe50
 * Signature: undefined FUN_004efe50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int * | int
 */

void FUN_004efe50(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined2 param_12,
                 undefined4 param_13,undefined2 param_14)

{
  int *piVar1;
  undefined2 *in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  *(undefined4 *)(in_ECX + 2) = param_3;
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
    *piVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 10) = param_7;
  *(undefined4 *)(in_ECX + 0xc) = param_8;
  *(undefined4 *)(in_ECX + 0xe) = param_9;
  *(undefined4 *)(in_ECX + 0x10) = param_13;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1a) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 6) = 0xffffffff;
  *(undefined4 *)(in_ECX + 8) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x1e) = 0;
  FUN_004ef880(param_4,param_5,param_6);
  *(undefined4 *)(in_ECX + 0x28) = param_10;
  in_ECX[0x38] = 0xffff;
  in_ECX[0x2f] = 0;
  in_ECX[0x34] = 0;
  *(undefined4 *)(in_ECX + 0x36) = 0;
  *(undefined1 *)(in_ECX + 0x2a) = param_11;
  in_ECX[0x2b] = param_12;
  in_ECX[0x2c] = 1;
  in_ECX[0x2e] = param_14;
  *(undefined4 *)(in_ECX + 0x30) = 0xc2c80000;
  *(undefined4 *)(in_ECX + 0x32) = 0x3f800000;
  return;
}


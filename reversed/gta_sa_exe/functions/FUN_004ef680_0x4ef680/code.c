/*
 * Decompiled function
 * Entry address: 0x4ef680
 * Signature: undefined FUN_004ef680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: int * | int
 */

void FUN_004ef680(undefined2 *param_1)

{
  int *piVar1;
  undefined2 *in_ECX;
  
  if (in_ECX != param_1) {
    piVar1 = (int *)(in_ECX + 4);
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_00571a00(piVar1);
      *piVar1 = 0;
    }
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    *(undefined4 *)(in_ECX + 2) = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(in_ECX + 6) = *(undefined4 *)(param_1 + 6);
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(in_ECX + 0x12) = *(undefined4 *)(param_1 + 0x12);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(in_ECX + 0x16) = *(undefined4 *)(param_1 + 0x16);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(in_ECX + 0x1a) = *(undefined4 *)(param_1 + 0x1a);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(in_ECX + 0x1e) = *(undefined4 *)(param_1 + 0x1e);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x22) = *(undefined4 *)(param_1 + 0x22);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(in_ECX + 0x26) = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined1 *)(in_ECX + 0x2a) = *(undefined1 *)(param_1 + 0x2a);
    in_ECX[0x2b] = param_1[0x2b];
    in_ECX[0x2c] = param_1[0x2c];
    in_ECX[0x2e] = param_1[0x2e];
    in_ECX[0x2f] = param_1[0x2f];
    *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(in_ECX + 0x32) = *(undefined4 *)(param_1 + 0x32);
    in_ECX[0x34] = param_1[0x34];
    *(undefined4 *)(in_ECX + 0x36) = *(undefined4 *)(param_1 + 0x36);
    in_ECX[0x38] = param_1[0x38];
    *piVar1 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      *piVar1 = *(int *)(param_1 + 4);
      FUN_00571b70(piVar1);
    }
  }
  return;
}


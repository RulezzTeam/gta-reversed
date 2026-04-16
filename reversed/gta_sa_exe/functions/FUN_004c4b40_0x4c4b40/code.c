/*
 * Decompiled function
 * Entry address: 0x4c4b40
 * Signature: undefined FUN_004c4b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_004c4b40(undefined4 param_1)

{
  short sVar1;
  undefined2 uVar2;
  int in_ECX;
  
  sVar1 = FUN_00731850(param_1);
  *(short *)(in_ECX + 10) = sVar1;
  if (sVar1 == -1) {
    uVar2 = FUN_00731c80(param_1);
    *(undefined2 *)(in_ECX + 10) = uVar2;
  }
  return;
}


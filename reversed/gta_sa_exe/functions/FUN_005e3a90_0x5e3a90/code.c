/*
 * Decompiled function
 * Entry address: 0x5e3a90
 * Signature: undefined FUN_005e3a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df170 @ 0x5df170 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_005e3a90(int param_1,undefined1 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 != -1) {
    piVar1 = (int *)(&DAT_00a9b0c8)[param_1];
    if (*(int *)(in_ECX + 0x4fc) != 0) {
      FUN_005df170();
    }
    uVar2 = (**(code **)(*piVar1 + 0x2c))();
    *(undefined4 *)(in_ECX + 0x4fc) = uVar2;
    FUN_004c4ba0();
    *(undefined1 **)(in_ECX + 0x500) = param_2;
    *param_2 = 1;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4f0bd0
 * Signature: undefined FUN_004f0bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d79f0 @ 0x4d79f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004f0bd0(short param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x44) == '\0') || (*(int *)(in_ECX + 100) == 0)) && (param_1 != 0)) {
    iVar1 = **(int **)(in_ECX + 8);
    uVar2 = FUN_004d79f0((int)param_1);
    (**(code **)(iVar1 + 0x34))(*(undefined4 *)(in_ECX + 8),uVar2);
    *(undefined1 *)(in_ECX + 0x61) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x61) = 0;
  }
  *(undefined1 *)(in_ECX + 0x62) = 1;
  if (param_3 == 0.0) {
    *(undefined1 *)(in_ECX + 0x38) = 1;
    return;
  }
  *(undefined1 *)(in_ECX + 0x38) = 0;
  return;
}


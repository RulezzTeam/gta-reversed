/*
 * Decompiled function
 * Entry address: 0x54f610
 * Signature: undefined FUN_0054f610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0054f610(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    if (*(int *)(param_1 + 0x28) == 0x3f800000) {
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      fVar3 = (float10)fpatan(-(float10)*(float *)(param_1 + 0x10),
                              (float10)*(float *)(param_1 + 0x14));
      *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(in_ECX + 8) = uVar1;
      *(undefined4 *)(in_ECX + 0xc) = uVar2;
      *(float *)(in_ECX + 0x10) = (float)fVar3;
      return;
    }
    FUN_0054f560();
  }
  FUN_0059bbc0(param_1);
  return;
}


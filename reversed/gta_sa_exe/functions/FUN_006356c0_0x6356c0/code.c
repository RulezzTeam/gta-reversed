/*
 * Decompiled function
 * Entry address: 0x6356c0
 * Signature: undefined FUN_006356c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00635640 @ 0x635640 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_006356c0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  uVar1 = FUN_00635640(param_1);
  if ((char)uVar1 != '\0') {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
    return uVar1;
  }
  uVar1 = CONCAT31((int3)(uVar1 >> 8),(char)in_ECX[0xd]);
  if ((char)in_ECX[0xd] == '\0') {
    uVar2 = (**(code **)(*in_ECX + 0x10))();
    uVar1 = FUN_00681740(uVar2);
    if (uVar1 != 0) {
      *(undefined1 *)(in_ECX + 0xd) = 1;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffe;
    }
  }
  return uVar1 & 0xffffff00;
}


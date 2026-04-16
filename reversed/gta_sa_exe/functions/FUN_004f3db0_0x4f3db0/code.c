/*
 * Decompiled function
 * Entry address: 0x4f3db0
 * Signature: undefined FUN_004f3db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008211fd @ 0x8211fd | (global)
 * CALLEE: _memmove @ 0x822a20 | (global)
 * CALLEE: FUN_00821255 @ 0x821255 | (global)
 * CALLEE: FUN_004f39c0 @ 0x4f39c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_004f3db0(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(uint *)(in_ECX + 0x14) < param_1) {
    FUN_008211fd();
  }
  uVar2 = *(int *)(in_ECX + 0x14) - param_1;
  if (uVar2 < param_2) {
    param_2 = uVar2;
  }
  if (param_2 != 0) {
    puVar4 = (undefined4 *)(in_ECX + 4);
    puVar3 = puVar4;
    puVar1 = puVar4;
    if (0xf < *(uint *)(in_ECX + 0x18)) {
      puVar3 = (undefined4 *)*puVar4;
      puVar1 = (undefined4 *)*puVar4;
    }
    _memmove((void *)((int)puVar3 + param_1),(void *)((int)puVar1 + param_2 + param_1),
             uVar2 - param_2);
    param_2 = *(int *)(in_ECX + 0x14) - param_2;
    if (param_2 == 0xffffffff) {
      FUN_00821255();
    }
    if (*(uint *)(in_ECX + 0x18) < param_2) {
      FUN_004f39c0(param_2,*(undefined4 *)(in_ECX + 0x14));
    }
    else if (param_2 == 0) {
      *(undefined4 *)(in_ECX + 0x14) = 0;
      if (0xf < *(uint *)(in_ECX + 0x18)) {
        puVar4 = (undefined4 *)*puVar4;
      }
      *(undefined1 *)puVar4 = 0;
      return;
    }
    if (param_2 != 0) {
      *(uint *)(in_ECX + 0x14) = param_2;
      if (0xf < *(uint *)(in_ECX + 0x18)) {
        puVar4 = (undefined4 *)*puVar4;
      }
      *(undefined1 *)(param_2 + (int)puVar4) = 0;
    }
  }
  return;
}


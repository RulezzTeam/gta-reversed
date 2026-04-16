/*
 * Decompiled function
 * Entry address: 0x80c5a0
 * Signature: undefined FUN_0080c5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080c5a0 @ 0x80c5a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0080c5a0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (0 < param_3) {
      puVar1 = (undefined4 *)(param_2 + 0x1c);
      iVar2 = 0x10;
      do {
        FUN_0080c5a0(param_1,*puVar1,param_3 + -1);
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(param_1 + 0x4004),param_2);
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x6787f0
 * Signature: undefined FUN_006787f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_006787f0(int param_1,int param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  
  if (param_2 == 2) {
                    /* WARNING: Could not recover jumptable at 0x0067880c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))();
    return uVar1;
  }
  if ((*(int *)(param_1 + 0x530) != 0x3f) && ((*(byte *)(param_1 + 0x474) & 0x40) == 0)) {
    if (param_2 == 1) {
      uVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,param_3);
      return uVar1;
    }
    in_EAX = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (in_EAX != 0xcf) {
      *(undefined4 *)(in_ECX + 0x14) = 0;
      in_EAX = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
    }
  }
  return in_EAX & 0xffffff00;
}


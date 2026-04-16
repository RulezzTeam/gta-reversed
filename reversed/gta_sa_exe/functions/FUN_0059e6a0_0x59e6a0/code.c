/*
 * Decompiled function
 * Entry address: 0x59e6a0
 * Signature: undefined FUN_0059e6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059e480 @ 0x59e480 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0059e6a0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  iVar1 = 0x40;
  do {
    if (*(char *)(in_ECX + 1) != '\0') {
      FUN_0059e480(param_1);
    }
    in_ECX = in_ECX + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


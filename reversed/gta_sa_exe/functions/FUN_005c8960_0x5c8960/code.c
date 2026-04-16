/*
 * Decompiled function
 * Entry address: 0x5c8960
 * Signature: undefined FUN_005c8960(int param_1, undefined4 param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void __cdecl FUN_005c8960(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined1 **)(iVar1 + 8) = &LAB_005c8870;
  *(undefined1 **)(iVar1 + 0xc) = &LAB_005c88a0;
  *(code **)(iVar1 + 0x10) = FUN_005c88f0;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}


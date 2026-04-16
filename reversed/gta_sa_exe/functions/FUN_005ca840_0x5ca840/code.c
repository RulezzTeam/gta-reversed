/*
 * Decompiled function
 * Entry address: 0x5ca840
 * Signature: undefined FUN_005ca840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005ca840(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x18);
  *(undefined4 **)(param_1 + 400) = puVar1;
  *puVar1 = FUN_005ca720;
  puVar1[1] = FUN_005ca7e0;
  puVar1[2] = FUN_005ca6e0;
  puVar1[3] = &LAB_005ca820;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  return;
}


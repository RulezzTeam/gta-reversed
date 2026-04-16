/*
 * Decompiled function
 * Entry address: 0x5cccc0
 * Signature: undefined FUN_005cccc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cc9d0 @ 0x5cc9d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005cccc0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x180) = puVar1;
  *puVar1 = FUN_005ccb50;
  puVar1[1] = &LAB_005ccc90;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_005cc9d0();
  return;
}


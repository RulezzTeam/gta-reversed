/*
 * Decompiled function
 * Entry address: 0x665dc0
 * Signature: undefined FUN_00665dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00665dc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined1 auStack_c [4];
  undefined4 *puStack_8;
  
  uVar1 = *(undefined4 *)(in_ECX + 0xc);
  (*(code *)**(undefined4 **)(in_ECX + 0x40))(param_2);
  *puStack_8 = uVar1;
  puStack_8[1] = auStack_c;
  puStack_8[2] = unaff_ESI;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x624e30
 * Signature: undefined FUN_00624e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061e8e0 @ 0x61e8e0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_0061dfa0 @ 0x61dfa0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00624e30(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  int in_ECX;
  
  if ((param_2 != 1) && (param_2 != 2)) {
    *(undefined1 *)(in_ECX + 0xf) = 6;
    return in_EAX & 0xffffff00;
  }
  FUN_0061e8e0(param_1,0xc0800000);
  if (param_2 == 2) {
    FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),3,0x447a0000);
  }
  if (*(int *)(in_ECX + 0x2c) != 0) {
    if (param_2 == 2) {
      *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x1c) = 0xc47a0000;
    }
    FUN_004cebc0(&LAB_004d1390,0);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  *(undefined1 *)(in_ECX + 8) = 1;
  FUN_0061dfa0(param_1);
  iVar1 = *(int *)(param_1 + 0x480);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


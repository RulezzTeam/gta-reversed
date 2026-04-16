/*
 * Decompiled function
 * Entry address: 0x4b8bf0
 * Signature: undefined FUN_004b8bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_004b8bf0(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xc))(1);
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x10) = DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x14) = 2000;
  *(undefined1 *)(in_ECX + 0x18) = 1;
  return;
}


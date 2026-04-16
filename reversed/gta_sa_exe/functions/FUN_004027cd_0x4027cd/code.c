/*
 * Decompiled function
 * Entry address: 0x4027cd
 * Signature: undefined FUN_004027cd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc9e763, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e775, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined8 FUN_004027cd(void)

{
  uint in_EAX;
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  uint uVar2;
  
  uVar2 = in_EAX;
  if ((((in_EAX & 1) == 0) || (iVar1 = (*DAT_00c9e763)(), iVar1 == 0)) && ((uVar2 & 2) != 0)) {
    (*DAT_00c9e775)(in_EDX,in_ECX);
  }
  return CONCAT44(in_EDX,in_EAX);
}


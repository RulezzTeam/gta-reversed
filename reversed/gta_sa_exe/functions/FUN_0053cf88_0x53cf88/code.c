/*
 * Decompiled function
 * Entry address: 0x53cf88
 * Signature: undefined FUN_0053cf88(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00404785 @ 0x404785 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined8 FUN_0053cf88(void)

{
  uint in_EAX;
  int in_ECX;
  int in_EDX;
  undefined8 uVar1;
  
  if (*(char *)(in_EDX + 1) == '\0') {
    return CONCAT44(in_EDX + 1,in_EAX >> 8 ^ *(uint *)(&DAT_008cd068 + in_ECX * 4));
  }
  uVar1 = FUN_00404785();
  return uVar1;
}


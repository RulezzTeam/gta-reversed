/*
 * Decompiled function
 * Entry address: 0x14816c8
 * Signature: undefined FUN_014816c8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined8 FUN_014816c8(void)

{
  undefined2 *puVar1;
  undefined4 in_EAX;
  undefined4 in_EDX;
  int unaff_EBX;
  
  *(undefined4 *)(unaff_EBX + 0x1c) = 0xc;
  puVar1 = *(undefined2 **)(unaff_EBX + 0xc);
  *puVar1 = 1;
  puVar1[2] = 2;
  puVar1[4] = 1;
  return CONCAT44(in_EDX,in_EAX);
}


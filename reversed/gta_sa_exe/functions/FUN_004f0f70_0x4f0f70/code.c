/*
 * Decompiled function
 * Entry address: 0x4f0f70
 * Signature: undefined FUN_004f0f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d79a0 @ 0x4d79a0 | (global)
 * CALLEE: FUN_004d79d0 @ 0x4d79d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: char | char
 */

int FUN_004f0f70(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 8))();
  if (cVar1 == '\0') {
    return -1;
  }
  uVar3 = FUN_004d79a0();
  sVar2 = FUN_004d79d0(uVar3);
  return (int)sVar2;
}


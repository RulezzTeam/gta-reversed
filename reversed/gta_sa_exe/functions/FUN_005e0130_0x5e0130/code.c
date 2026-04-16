/*
 * Decompiled function
 * Entry address: 0x5e0130
 * Signature: undefined FUN_005e0130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: short | short
 * TYPE: int * | int
 */

void FUN_005e0130(void)

{
  short sVar1;
  int *in_ECX;
  
  sVar1 = *(short *)((int)in_ECX + 0x22);
  *(undefined2 *)((int)in_ECX + 0x22) = 0xffff;
  (**(code **)(*in_ECX + 0x14))((int)sVar1);
  if (in_ECX[0x14c] != 0x32) {
    in_ECX[0x14c] = 1;
  }
  FUN_00563220();
  in_ECX[0x158] = *(int *)(in_ECX[0x167] + 0x20);
  return;
}


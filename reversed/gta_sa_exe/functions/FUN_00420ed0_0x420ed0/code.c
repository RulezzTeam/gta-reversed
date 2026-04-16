/*
 * Decompiled function
 * Entry address: 0x420ed0
 * Signature: undefined FUN_00420ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_00420ed0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x40))();
  *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)((int)in_ECX + 0xe);
  *(short *)(iVar1 + 0x10) = (short)in_ECX[4];
  *(char *)(iVar1 + 0xc) = (char)in_ECX[3];
  return;
}


/*
 * Decompiled function
 * Entry address: 0x6337a0
 * Signature: undefined FUN_006337a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined4 FUN_006337a0(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(undefined1 *)(in_ECX + 10);
  iVar3 = *(int *)(param_1 + 0x47c);
  uVar2 = *(undefined1 *)(in_ECX + 8);
  *(undefined1 *)(iVar3 + 0x245) = *(undefined1 *)(in_ECX + 9);
  *(undefined1 *)(iVar3 + 0x244) = uVar2;
  *(undefined1 *)(iVar3 + 0x246) = uVar1;
  return CONCAT31((int3)((uint)(iVar3 + 0x238) >> 8),1);
}


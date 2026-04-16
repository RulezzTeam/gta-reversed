/*
 * Decompiled function
 * Entry address: 0x52f5a2
 * Signature: undefined FUN_0052f5a2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0052f5a2(void)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  int *piVar2;
  uint uVar3;
  int unaff_EBX;
  int unaff_ESI;
  int in_stack_00000010;
  
  iVar1 = in_EAX + in_ECX;
  uVar3 = (uint)(unaff_EBX != 0x420);
  if (*(int *)(iVar1 + 0xb78) != 0x420) {
    uVar3 = uVar3 + 1;
  }
  piVar2 = (int *)(in_ECX + (unaff_ESI + 0x5c) * 0x20);
  if (*piVar2 != 0) {
    uVar3 = uVar3 + 1;
  }
  if (*(int *)(iVar1 + 0xb88) != 0) {
    uVar3 = uVar3 + 1;
  }
  *piVar2 = in_stack_00000010;
  *(uint *)(iVar1 + 0xb84) = uVar3 + 1;
  return;
}


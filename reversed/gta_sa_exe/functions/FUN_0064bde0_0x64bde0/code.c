/*
 * Decompiled function
 * Entry address: 0x64bde0
 * Signature: undefined FUN_0064bde0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064f680 @ 0x64f680 | (global)
 * CALLEE: FUN_00647330 @ 0x647330 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0064bde0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iStack_4;
  
  iVar1 = param_1;
  iStack_4 = in_ECX;
  FUN_0064f680(param_1);
  FUN_00647330(&iStack_4,&param_1);
  uVar2 = FUN_004d4610(*(undefined4 *)(iVar1 + 0x18),iStack_4,param_1,0x447a0000);
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  FUN_004cebe0(&LAB_00647480,in_ECX);
  return;
}


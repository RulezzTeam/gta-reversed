/*
 * Decompiled function
 * Entry address: 0x692df0
 * Signature: undefined FUN_00692df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 */

void FUN_00692df0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x90,0x40800000);
  *(int *)(in_ECX + 0xc) = iVar2;
  *(byte *)(iVar2 + 0x2e) = *(byte *)(iVar2 + 0x2e) | 8;
  pbVar1 = (byte *)(*(int *)(in_ECX + 0xc) + 0x2e);
  *pbVar1 = *pbVar1 | 4;
  FUN_004cebc0(&LAB_00690c60,in_ECX);
  return;
}


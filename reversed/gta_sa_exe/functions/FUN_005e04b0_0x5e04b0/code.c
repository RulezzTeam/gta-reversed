/*
 * Decompiled function
 * Entry address: 0x5e04b0
 * Signature: undefined FUN_005e04b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3a60 @ 0x4d3a60 | (global)
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

uint FUN_005e04b0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_004d3a60(*(undefined4 *)(in_ECX + 0x4d4),0);
  iVar2 = *(int *)(*(int *)(iVar3 + 0x10) + 4);
  FUN_004d41c0(*(int *)(iVar3 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 6);
  if ((short)uVar1 < 1) {
    return (uint)uVar1;
  }
  if ((*(byte *)(iVar2 + 4) >> 1 & 1) != 0) {
    return ((short)uVar1 + -1) * 0x20 + *(int *)(iVar2 + 8);
  }
  return *(int *)(iVar2 + 8) + ((short)uVar1 + -1) * 0x14;
}


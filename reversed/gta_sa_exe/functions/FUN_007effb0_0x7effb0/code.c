/*
 * Decompiled function
 * Entry address: 0x7effb0
 * Signature: undefined FUN_007effb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0050 @ 0x7f0050 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_007effb0(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FUN_007f0050(param_1,0);
  if (iVar2 != 0) {
    *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) & 0xfc;
    bVar1 = *(byte *)(*(int *)(iVar2 + 0xa0) + 3);
    if ((bVar1 & 3) == 0) {
      *(undefined4 *)(*(int *)(iVar2 + 0xa0) + 8) = *(undefined4 *)(DAT_00c97b24 + 0xbc);
      *(int *)(*(int *)(iVar2 + 0xa0) + 0xc) = DAT_00c97b24 + 0xbc;
      *(int *)(*(int *)(DAT_00c97b24 + 0xbc) + 4) = *(int *)(iVar2 + 0xa0) + 8;
      *(int *)(DAT_00c97b24 + 0xbc) = *(int *)(iVar2 + 0xa0) + 8;
    }
    *(byte *)(*(int *)(iVar2 + 0xa0) + 3) = bVar1 | 3;
    *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) | 0xc;
  }
  return;
}


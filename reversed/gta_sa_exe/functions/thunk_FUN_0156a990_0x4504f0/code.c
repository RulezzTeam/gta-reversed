/*
 * Decompiled function
 * Entry address: 0x4504f0
 * Signature: undefined thunk_FUN_0156a990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 */

int thunk_FUN_0156a990(int param_1)

{
  int iVar1;
  int in_ECX;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar3 = 0;
  uVar4 = *(byte *)(param_1 + 0x18) & 0xf;
  if ((*(byte *)(param_1 + 0x18) & 0xf) != 0) {
    puVar5 = (uint *)(*(int *)(in_ECX + 0xa44 + (uint)*(ushort *)(param_1 + 0x12) * 4) +
                     *(short *)(param_1 + 0x10) * 4);
    do {
      iVar1 = *(int *)(in_ECX + 0x804 + (*puVar5 & 0xffff) * 4);
      if (((iVar1 != 0) &&
          (bVar2 = *(byte *)((*puVar5 >> 0x10) * 0x1c + iVar1 + 0x1a) >> 4, bVar2 != 1)) &&
         (bVar2 != 2)) {
        iVar3 = iVar3 + 1;
      }
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return iVar3;
}


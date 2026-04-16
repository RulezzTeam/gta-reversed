/*
 * Decompiled function
 * Entry address: 0x4c74d0
 * Signature: undefined FUN_004c74d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4 FUN_004c74d0(short param_1)

{
  int iVar1;
  undefined2 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x78);
  while( true ) {
    if (iVar1 == 0) {
      return 0xffff;
    }
    iVar1 = iVar1 + -1;
    uVar2 = (undefined2)((uint)iVar1 >> 0x10);
    if (*(short *)(in_ECX + iVar1 * 2) == param_1) break;
    if (*(short *)(in_ECX + 0x3c + iVar1 * 2) == param_1) {
      return CONCAT22(uVar2,*(undefined2 *)(in_ECX + iVar1 * 2));
    }
  }
  return CONCAT22(uVar2,*(undefined2 *)(in_ECX + 0x3c + iVar1 * 2));
}


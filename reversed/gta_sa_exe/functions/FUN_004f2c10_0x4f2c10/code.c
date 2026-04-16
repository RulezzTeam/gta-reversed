/*
 * Decompiled function
 * Entry address: 0x4f2c10
 * Signature: undefined FUN_004f2c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int | int
 */

void FUN_004f2c10(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xa0);
  if ((iVar1 != 0) && (iVar2 = *(int *)(in_ECX + 0xa4), iVar2 != 0)) {
    if (*(char *)(in_ECX + 0x98) == '\0') {
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(*(int *)(in_ECX + 0xa4) + 0x14) = 0xc2c80000;
      *(undefined1 *)(in_ECX + 0x98) = 1;
    }
    else {
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(*(int *)(in_ECX + 0xa0) + 0x14) = 0xc2c80000;
      *(undefined1 *)(in_ECX + 0x98) = 0;
    }
    iVar1 = DAT_00b7cb7c;
    iVar2 = FUN_004d9c10(*(undefined2 *)(in_ECX + 0x8e),*(undefined2 *)(in_ECX + 0x90));
    *(int *)(in_ECX + 0x94) = iVar2 + iVar1;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x60a070
 * Signature: undefined FUN_0060a070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0060a070(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x480);
  if (((*(byte *)(iVar1 + 0x34) & 2) != 0) && (*(int *)(iVar1 + 0x3c) != 0)) {
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    DAT_00b7cb64 = 0x3f800000;
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x5e8910
 * Signature: undefined FUN_005e8910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * TYPE: int | int
 */

void FUN_005e8910(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x710) != 0x37) {
    iVar1 = FUN_00743c60(*(int *)(in_ECX + 0x710),1);
    iVar1 = *(int *)(iVar1 + 0xc);
    iVar2 = FUN_00743c60(*(undefined4 *)(in_ECX + 0x710),1);
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar1 != -1) {
      FUN_004087e0(iVar1,8);
    }
    if (iVar2 != -1) {
      FUN_004087e0(iVar2,8);
    }
    if (((iVar1 == -1) || ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01')) &&
       ((iVar2 == -1 || ((&DAT_008e4cd0)[iVar2 * 0x14] == '\x01')))) {
      FUN_005e6080(*(undefined4 *)(in_ECX + 0x710),*(undefined4 *)(in_ECX + 0x714),1);
      *(undefined4 *)(in_ECX + 0x710) = 0x37;
    }
  }
  return;
}


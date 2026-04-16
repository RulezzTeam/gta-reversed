/*
 * Decompiled function
 * Entry address: 0x509ca0
 * Signature: undefined FUN_00509ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f5300 @ 0x6f5300 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00509ca0(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x21c) != 0) {
    iVar1 = FUN_006f5300((int)*(short *)((&DAT_00a9b0c8)
                                         [*(short *)(*(int *)(in_ECX + 0x21c) + 0x22)] + 0x4a));
    if (iVar1 != 0) {
      *param_1 = *(undefined4 *)(iVar1 + 0x20);
      return 1;
    }
  }
  return 0;
}


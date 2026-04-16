/*
 * Decompiled function
 * Entry address: 0x633fc0
 * Signature: undefined FUN_00633fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00618750 @ 0x618750 | (global)
 * CALLEE: FUN_00618520 @ 0x618520 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00633fc0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x16) = 4;
  iVar1 = FUN_00618750(&DAT_00858b54,0,param_1,(int)*(short *)(in_ECX + 0x18),
                       *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x20),
                       *(undefined4 *)(in_ECX + 0x24),4,*(undefined4 *)(in_ECX + 0x28),
                       *(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                       *(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                       *(undefined4 *)(in_ECX + 0x3c),(int)*(char *)(in_ECX + 0x59));
  *(int *)(in_ECX + 0x10) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00618520(5,0,1,0,1);
  return 1;
}


/*
 * Decompiled function
 * Entry address: 0x6342f0
 * Signature: undefined FUN_006342f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00618750 @ 0x618750 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

bool FUN_006342f0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x16) = 4;
  iVar1 = FUN_00618750(&DAT_00858b54,(*(int *)(in_ECX + 0x58) != 0) + '\x01',param_1,
                       (int)*(short *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),
                       *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),4,
                       *(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
                       *(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),
                       *(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),3);
  *(int *)(in_ECX + 0x10) = iVar1;
  return iVar1 != 0;
}


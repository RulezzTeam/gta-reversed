/*
 * Decompiled function
 * Entry address: 0x7fb110
 * Signature: undefined FUN_007fb110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_007fb110(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_00c980d8 + 0x28 + DAT_00c97b24);
  *(int *)(DAT_00c980d8 + 0x28 + DAT_00c97b24) = iVar2 + -1;
  uVar1 = *(uint *)(DAT_00c980d8 + iVar2 * 4 + DAT_00c97b24);
  iVar2 = (**(code **)(DAT_00c97b24 + 0x74))
                    (0,*(undefined4 *)
                        (DAT_00c980d8 + *(int *)(DAT_00c980d8 + 0x28 + DAT_00c97b24) * 4 +
                        DAT_00c97b24),0);
  return -(uint)(iVar2 != 0) & uVar1;
}


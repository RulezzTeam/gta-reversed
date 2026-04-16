/*
 * Decompiled function
 * Entry address: 0x4b7a40
 * Signature: undefined FUN_004b7a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * CALLEE: FUN_004b1e20 @ 0x4b1e20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004b7a40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_004b5570();
  if (iVar1 != 0) {
    uVar2 = FUN_004b1e20(in_ECX + 0x14,*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x28)
                        );
    return uVar2;
  }
  return 0;
}


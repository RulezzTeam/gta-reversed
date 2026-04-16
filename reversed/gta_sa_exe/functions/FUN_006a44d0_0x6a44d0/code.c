/*
 * Decompiled function
 * Entry address: 0x6a44d0
 * Signature: undefined FUN_006a44d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * TYPE: int | int
 */

void FUN_006a44d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006c2230(1);
  if (iVar1 == 0) {
    FUN_006c21c0(1,1);
  }
  else if (iVar1 != 2) {
    *(undefined4 *)(in_ECX + 0x5e4) = 0xc0000000;
    return;
  }
  FUN_006c21c0(1,3);
  *(undefined4 *)(in_ECX + 0x5e4) = 0xc0000000;
  return;
}


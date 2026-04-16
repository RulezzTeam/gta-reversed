/*
 * Decompiled function
 * Entry address: 0x7b4bba
 * Signature: undefined FUN_007b4bba(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b488c @ 0x7b488c | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: int | int
 */

int FUN_007b4bba(void)

{
  int iVar1;
  int *in_ECX;
  undefined1 auStack_14 [16];
  
  iVar1 = (**(code **)(*in_ECX + 0x6c))
                    (in_ECX[0x25],auStack_14,*(undefined4 *)(in_ECX[0x26] + 0xc),0,0);
  if (-1 < iVar1) {
    iVar1 = in_ECX[0x26];
    iVar1 = FUN_007b488c(7,auStack_14,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                         *(undefined4 *)(iVar1 + 4),0,0);
    if (-1 < iVar1) {
      iVar1 = in_ECX[0x26];
      iVar1 = FUN_007b3d6d(5,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),auStack_14,
                           *(undefined4 *)(iVar1 + 8),0,*(undefined4 *)(iVar1 + 0xc),0,0,0);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


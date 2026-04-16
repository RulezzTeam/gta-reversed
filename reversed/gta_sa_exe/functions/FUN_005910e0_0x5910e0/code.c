/*
 * Decompiled function
 * Entry address: 0x5910e0
 * Signature: undefined FUN_005910e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005910e0(undefined4 param_1)

{
  int iVar1;
  undefined1 in_stack_00000018;
  undefined1 in_stack_0000001c;
  undefined1 in_stack_00000020;
  
  if (DAT_00bab37c < 0x80) {
    iVar1 = (uint)DAT_00bab37c * 0x1c;
    DAT_00bab37c = DAT_00bab37c + 1;
    *(undefined4 *)(&DAT_00bad400 + iVar1) = param_1;
    (&DAT_00bad410)[iVar1] = in_stack_00000018;
    (&DAT_00bad411)[iVar1] = in_stack_0000001c;
    (&DAT_00bad412)[iVar1] = in_stack_00000020;
    FUN_004a8df0(&DAT_00bad3f8 + iVar1);
    return 1;
  }
  return 0;
}


/*
 * Decompiled function
 * Entry address: 0x49bef0
 * Signature: undefined thunk_FUN_0156b6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049be70 @ 0x49be70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void thunk_FUN_0156b6f0(int param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_0049be70((int)(char)(&DAT_00a974d0)[param_1 * 4],(int)(char)(&DAT_00a974d1)[param_1 * 4]);
    FUN_0049be70((int)(char)(&DAT_00a974d2)[param_1 * 4],(int)(char)(&DAT_00a974d3)[param_1 * 4]);
    return;
  }
  FUN_0049be70((int)(char)(&DAT_00a974d0)[param_1 * 4],-(int)(char)(&DAT_00a974d1)[param_1 * 4]);
  FUN_0049be70((int)(char)(&DAT_00a974d2)[param_1 * 4],-(int)(char)(&DAT_00a974d3)[param_1 * 4]);
  return;
}


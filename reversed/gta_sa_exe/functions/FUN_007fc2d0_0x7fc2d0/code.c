/*
 * Decompiled function
 * Entry address: 0x7fc2d0
 * Signature: undefined FUN_007fc2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007fc2d0(int param_1,int param_2)

{
  if (((&DAT_00c991d0)[param_1 * 2] != param_2) &&
     ((&DAT_00c991d0)[param_1 * 2] = param_2, (&DAT_00c991d4)[param_1 * 2] == 0)) {
    (&DAT_00c991d4)[param_1 * 2] = 1;
    (&DAT_00c98b40)[DAT_00c9a5ec] = param_1;
    DAT_00c9a5ec = DAT_00c9a5ec + 1;
  }
  return;
}


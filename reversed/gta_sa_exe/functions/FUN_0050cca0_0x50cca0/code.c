/*
 * Decompiled function
 * Entry address: 0x50cca0
 * Signature: undefined FUN_0050cca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050cb60 @ 0x50cb60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0050cca0(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 0:
  case 4:
    FUN_0050cb60(param_2 + 9);
    return;
  case 1:
    FUN_0050cb60(param_2 + 0xc);
    return;
  case 2:
    FUN_0050cb60(param_2 + 0xf);
    return;
  case 3:
    FUN_0050cb60(param_2 + 0x12);
    return;
  case 5:
    FUN_0050cb60(param_2 + 0x15);
    return;
  case 6:
    FUN_0050cb60(param_2 + 0x18);
  }
  return;
}


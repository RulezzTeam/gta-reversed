/*
 * Decompiled function
 * Entry address: 0x735d90
 * Signature: undefined FUN_00735d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00751a90 @ 0x751a90 | (global)
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00735d90(float param_1)

{
  DAT_00c88694 = _DAT_00c886b4 * param_1;
  DAT_00c88698 = _DAT_00c886b8 * param_1;
  DAT_00c8869c = _DAT_00c886bc * param_1;
  DAT_00c886a4 = _DAT_00b79e38 + _DAT_00c886c4 * param_1;
  DAT_00c886a8 = _DAT_00b79e34 + _DAT_00c886c8 * param_1;
  DAT_00c886ac = _DAT_00b79e30 + _DAT_00c886cc * param_1;
  FUN_00751a90(DAT_00c886e8,&DAT_00c886a4);
  FUN_00751a90(DAT_00c886ec,&DAT_00c88694);
  return;
}


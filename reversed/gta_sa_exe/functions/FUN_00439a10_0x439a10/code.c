/*
 * Decompiled function
 * Entry address: 0x439a10
 * Signature: undefined FUN_00439a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00439236 @ 0x439230 | (global)
 * CALLEE: FUN_00439720 @ 0x439720 | (global)
 * CALLEE: FUN_00439f60 @ 0x439f60 | (global)
 * TYPE: int | int
 */

void FUN_00439a10(int param_1)

{
  if ((DAT_00969159 != '\0') && (param_1 != 0x29)) {
    thunk_FUN_00439236();
  }
  if ((DAT_0096915e != '\0') && (param_1 != 0x2e)) {
    DAT_0096915e = '\0';
  }
  if ((DAT_0096915f != '\0') && (param_1 != 0x2f)) {
    DAT_0096915f = '\0';
  }
  if ((DAT_00969176 != '\0') && (param_1 != 0x46)) {
    FUN_00439720();
  }
  if ((DAT_0096917b != '\0') && (param_1 != 0x4b)) {
    FUN_00439f60();
    return;
  }
  return;
}


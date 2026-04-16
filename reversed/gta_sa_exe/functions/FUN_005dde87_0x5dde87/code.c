/*
 * Decompiled function
 * Entry address: 0x5dde87
 * Signature: undefined FUN_005dde87(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int * | int
 */

void FUN_005dde87(undefined4 param_1,int param_2)

{
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    FUN_00571a00(unaff_ESI);
  }
  *unaff_ESI = param_2;
  if (param_2 != 0) {
    FUN_00571b70(unaff_ESI);
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x584b50
 * Signature: undefined FUN_00584b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_00584b50(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    if (param_1 < 0xc) goto LAB_00584b6a;
    param_1 = 0xb;
  }
  bVar1 = true;
LAB_00584b6a:
  if ((((-1 < param_2) && (param_2 < 0xc)) && (!bVar1)) &&
     ((&DAT_00ba8478)[param_1 + param_2 * 0xc] != -1)) {
    FUN_004087e0();
    return;
  }
  return;
}


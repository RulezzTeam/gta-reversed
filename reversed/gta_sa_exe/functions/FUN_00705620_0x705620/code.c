/*
 * Decompiled function
 * Entry address: 0x705620
 * Signature: undefined FUN_00705620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007491c0 @ 0x7491c0 | (global)
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00705639) */

int FUN_00705620(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  *(code **)(param_1 + 0x48) = FUN_007491c0;
  FUN_007491c0(param_1);
  *(int *)(param_1 + 0x48) = iVar1;
  if (iVar1 == 0) {
    *(code **)(param_1 + 0x48) = FUN_007491c0;
  }
  return param_1;
}


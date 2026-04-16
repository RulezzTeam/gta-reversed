/*
 * Decompiled function
 * Entry address: 0x12a6340
 * Signature: undefined FUN_012a6340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a63a0 @ 0x12a63a0 | (global)
 * CALLEE: FUN_012a63e0 @ 0x12a63e0 | (global)
 * CALLEE: FUN_00e3c2e0 @ 0xe3c2e0 | (global)
 * CALLEE: FUN_012a63c0 @ 0x12a63c0 | (global)
 * CALLEE: FUN_012a6280 @ 0x12a6280 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_012a6340(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_012a63a0(0);
  FUN_012a63e0(param_1,0);
  iVar1 = FUN_00e3c2e0();
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = FUN_012a63c0();
    uVar2 = FUN_012a6280(iVar1,uVar2);
  }
  return uVar2;
}


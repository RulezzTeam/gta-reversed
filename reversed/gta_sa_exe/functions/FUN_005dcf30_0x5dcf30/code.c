/*
 * Decompiled function
 * Entry address: 0x5dcf30
 * Signature: undefined FUN_005dcf30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dabb0 @ 0x5dabb0 | (global)
 * CALLEE: FUN_005dabc0 @ 0x5dabc0 | (global)
 * CALLEE: FUN_005db310 @ 0x5db310 | (global)
 * CALLEE: FUN_005db3d0 @ 0x5db3d0 | (global)
 * CALLEE: FUN_005dac00 @ 0x5dac00 | (global)
 * CALLEE: FUN_005dc510 @ 0x5dc510 | (global)
 * CALLEE: FUN_005dcd80 @ 0x5dcd80 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005dcf30(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  
  DAT_00c03980 = DAT_00c03980 + 1;
  FUN_005dabb0(DAT_00c03980);
  FUN_005dabc0(param_1);
  FUN_005db310();
  fVar2 = (float10)FUN_005db3d0();
  FUN_005dac00((float)fVar2);
  FUN_005dc510(param_1,0);
  for (iVar1 = DAT_00c0399c; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    FUN_005dcd80(iVar1,param_1,0xfafafafa);
  }
  return 1;
}


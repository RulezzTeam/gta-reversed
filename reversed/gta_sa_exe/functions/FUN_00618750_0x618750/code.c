/*
 * Decompiled function
 * Entry address: 0x618750
 * Signature: undefined FUN_00618750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e70 @ 0x4a8e70 | (global)
 * CALLEE: FUN_00618370 @ 0x618370 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

int FUN_00618750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_004a8e70();
  if (iVar2 != 0) {
    cVar1 = FUN_00618370(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15);
    if (cVar1 != '\0') {
      FUN_004a8df0(iVar2);
      return iVar2;
    }
    FUN_004a8df0(iVar2);
  }
  return 0;
}


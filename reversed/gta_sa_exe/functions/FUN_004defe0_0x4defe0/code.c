/*
 * Decompiled function
 * Entry address: 0x4defe0
 * Signature: undefined FUN_004defe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004defe0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d9c10(0,1);
  if (iVar1 == 0) {
    uVar2 = FUN_004d9c10(4,0xe);
    *param_1 = uVar2;
    *param_2 = 0x1e;
    uVar2 = FUN_004d9c10(0x5a,0x15e);
    *param_3 = uVar2;
  }
  else if (iVar1 == 1) {
    uVar2 = FUN_004d9c10(2,4);
    *param_1 = uVar2;
    *param_2 = 0x16;
    uVar2 = FUN_004d9c10(500,0x4b0);
    *param_3 = uVar2;
    return;
  }
  return;
}


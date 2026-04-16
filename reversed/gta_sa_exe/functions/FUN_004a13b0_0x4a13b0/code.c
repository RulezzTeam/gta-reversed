/*
 * Decompiled function
 * Entry address: 0x4a13b0
 * Signature: undefined FUN_004a13b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004a13b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = param_1;
  DAT_00a9ae68 = param_2;
  DAT_00a9ae5c = 0;
  DAT_00a9ae58 = 0;
  DAT_00a9ae64 = param_1;
  DAT_00a9ae60 = param_3;
  DAT_00a9ae6c = &DAT_00c4d958;
  (**(code **)(DAT_00c97b24 + 0x24))(1,&param_1);
  if (param_1 != iVar1) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,iVar1);
  }
  return;
}


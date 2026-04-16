/*
 * Decompiled function
 * Entry address: 0x7cbf70
 * Signature: undefined FUN_007cbf70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_007cbf70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x144))(DAT_00c978f4,0x30135);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_007ec9d0(param_1,iVar1,0x20);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_007ed540(param_1,iVar1 + 0x20,0x20);
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x40) = 1;
  return iVar1;
}


/*
 * Decompiled function
 * Entry address: 0x10216d0
 * Signature: undefined FUN_010216d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010216f0 @ 0x10216f0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_010216d0(int param_1,undefined1 param_2)

{
  undefined4 in_EAX;
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (param_1 == 0) {
    iVar1 = (uint)uVar2 << 8;
  }
  else {
    iVar1 = FUN_010216f0(param_1,CONCAT31(uVar2,param_2));
  }
  return iVar1;
}


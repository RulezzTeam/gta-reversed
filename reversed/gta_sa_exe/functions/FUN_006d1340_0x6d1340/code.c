/*
 * Decompiled function
 * Entry address: 0x6d1340
 * Signature: undefined FUN_006d1340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: int * | int
 */

void FUN_006d1340(void)

{
  ushort uVar1;
  uint uVar2;
  int *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 0x4de);
  if (uVar1 != 0) {
    uVar2 = FUN_00821b40();
    if (uVar2 < uVar1) {
      *(ushort *)((int)in_ECX + 0x4de) = uVar1 - (short)uVar2;
    }
    else {
      *(undefined2 *)((int)in_ECX + 0x4de) = 0;
    }
    if (*(short *)((int)in_ECX + 0x4de) == 0) {
      (**(code **)(*in_ECX + 0xa4))(in_ECX[0x138],0);
    }
  }
  return;
}


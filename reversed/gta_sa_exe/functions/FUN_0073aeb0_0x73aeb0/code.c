/*
 * Decompiled function
 * Entry address: 0x73aeb0
 * Signature: undefined FUN_0073aeb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0073aeb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  
  if (in_ECX[3] != 0) {
    if (param_1 == 0) {
      uVar3 = *in_ECX;
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_005e3b60(*in_ECX);
      uVar3 = *in_ECX;
    }
    iVar2 = FUN_00743c60(uVar3,uVar1);
    if ((uint)in_ECX[3] < (uint)(int)*(short *)(iVar2 + 0x20)) {
      in_ECX[2] = in_ECX[3];
      return;
    }
    in_ECX[2] = (int)*(short *)(iVar2 + 0x20);
  }
  return;
}


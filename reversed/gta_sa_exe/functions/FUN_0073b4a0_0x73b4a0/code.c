/*
 * Decompiled function
 * Entry address: 0x73b4a0
 * Signature: undefined FUN_0073b4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0073b4a0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[3] = param_2;
  if (99999 < param_2) {
    param_2 = 99999;
  }
  in_ECX[3] = param_2;
  in_ECX[2] = 0;
  if (param_2 != 0) {
    if (param_3 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_005e3b60(param_1);
      param_1 = *in_ECX;
    }
    iVar2 = FUN_00743c60(param_1,uVar1);
    if ((uint)in_ECX[3] < (uint)(int)*(short *)(iVar2 + 0x20)) {
      in_ECX[2] = in_ECX[3];
    }
    else {
      in_ECX[2] = (int)*(short *)(iVar2 + 0x20);
    }
  }
  in_ECX[4] = 0;
  iVar2 = FUN_00743c60(*in_ECX,1);
  iVar2 = *(int *)(iVar2 + 0xc);
  iVar3 = FUN_00743c60(*in_ECX,1);
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar2 != -1) {
    FUN_004c4ba0();
  }
  if (iVar3 != -1) {
    FUN_004c4ba0();
  }
  in_ECX[6] = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  return;
}


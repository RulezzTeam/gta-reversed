/*
 * Decompiled function
 * Entry address: 0x4d0240
 * Signature: undefined FUN_004d0240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d0190 @ 0x4d0190 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4 FUN_004d0240(float param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  if (*(short *)(iVar2 + 6) < 1) {
    return 0;
  }
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined2 *)(in_ECX + 10) = 0;
  if (*(short *)(iVar2 + 6) == 1) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    FUN_004d0190();
    return 1;
  }
  *(undefined2 *)(in_ECX + 8) = 1;
  while( true ) {
    iVar3 = (int)*(short *)(in_ECX + 8);
    if ((*(byte *)(iVar2 + 4) >> 1 & 1) == 0) {
      iVar1 = *(int *)(iVar2 + 8) + iVar3 * 0x14;
    }
    else {
      iVar1 = iVar3 * 0x20 + *(int *)(iVar2 + 8);
    }
    if (param_1 <= *(float *)(iVar1 + 0x10)) break;
    if ((*(byte *)(iVar2 + 4) >> 1 & 1) == 0) {
      iVar1 = *(int *)(iVar2 + 8) + iVar3 * 0x14;
    }
    else {
      iVar1 = iVar3 * 0x20 + *(int *)(iVar2 + 8);
    }
    param_1 = param_1 - *(float *)(iVar1 + 0x10);
    if ((int)*(short *)(iVar2 + 6) <= iVar3 + 1) {
      if ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x2e) >> 1 & 1) == 0) {
        FUN_004d0190();
        *(undefined4 *)(in_ECX + 0xc) = 0;
        return 0;
      }
      *(undefined2 *)(in_ECX + 8) = 0;
    }
    *(short *)(in_ECX + 10) = *(short *)(in_ECX + 8);
    *(short *)(in_ECX + 8) = *(short *)(in_ECX + 8) + 1;
  }
  if ((*(byte *)(iVar2 + 4) >> 1 & 1) == 0) {
    iVar2 = *(int *)(iVar2 + 8) + *(short *)(in_ECX + 8) * 0x14;
  }
  else {
    iVar2 = *(short *)(in_ECX + 8) * 0x20 + *(int *)(iVar2 + 8);
  }
  *(float *)(in_ECX + 0xc) = *(float *)(iVar2 + 0x10) - param_1;
  FUN_004d0190();
  return 1;
}


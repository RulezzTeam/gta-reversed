/*
 * Decompiled function
 * Entry address: 0x4d0650
 * Signature: undefined FUN_004d0650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d0350 @ 0x4d0350 | (global)
 * TYPE: int | int
 */

undefined4 FUN_004d0650(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  if (*(short *)(iVar1 + 6) < 1) {
    return 0;
  }
  *(undefined2 *)(in_ECX + 8) = 1;
  *(undefined2 *)(in_ECX + 10) = 0;
  if (*(short *)(iVar1 + 6) == 1) {
    *(undefined2 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    FUN_004d0350();
    return 1;
  }
  if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
    iVar1 = *(int *)(iVar1 + 8) + 10;
  }
  else {
    iVar1 = *(int *)(iVar1 + 8) + 0x10;
  }
  *(float *)(in_ECX + 0xc) = (float)(int)*(short *)(iVar1 + 8) * 0.016666668;
  FUN_004d0350();
  return 1;
}


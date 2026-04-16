/*
 * Decompiled function
 * Entry address: 0x459a30
 * Signature: undefined FUN_00459a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00459960 @ 0x459960 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: short | short
 */

void FUN_00459a30(int param_1,int param_2,char param_3)

{
  short sVar1;
  byte bVar2;
  
  FUN_00459960(*(undefined4 *)(param_1 + 0x14),param_2);
  *(float *)(param_1 + 0x44) = (float)(int)*(short *)(param_2 + 4) * 6.103702e-05;
  *(float *)(param_1 + 0x48) = (float)(int)*(short *)(param_2 + 6) * 6.103702e-05;
  sVar1 = *(short *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(float *)(param_1 + 0x4c) = (float)(int)sVar1 * 6.103702e-05;
  *(float *)(param_1 + 0x494) = (float)(int)*(char *)(param_2 + 0x10) * 0.05;
  *(float *)(param_1 + 0x49c) = (float)(int)*(char *)(param_2 + 0x11) * 0.01;
  *(float *)(param_1 + 0x4a0) = (float)(int)*(char *)(param_2 + 0x12) * 0.01;
  if (*(char *)(param_2 + 0x13) == '\0') {
    bVar2 = *(byte *)(param_1 + 0x428) & 0xdf;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x428) | 0x20;
  }
  *(byte *)(param_1 + 0x428) = bVar2;
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0x49c) = 0;
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(byte *)(param_1 + 0x428) = *(byte *)(param_1 + 0x428) & 0xdf;
  }
  if (*(int *)(param_1 + 0x590) == 9) {
    *(byte *)(param_1 + 0x614) = *(byte *)(param_1 + 0x614) & 0xe7;
  }
  return;
}


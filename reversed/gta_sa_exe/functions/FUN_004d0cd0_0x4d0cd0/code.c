/*
 * Decompiled function
 * Entry address: 0x4d0cd0
 * Signature: undefined FUN_004d0cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004d0cd0(int param_1,char param_2,char param_3,int param_4)

{
  int iVar1;
  int in_ECX;
  
  if (param_2 == '\0') {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 1;
    if (param_4 != 0) goto LAB_004d0d29;
    if (param_3 == '\0') {
      iVar1 = param_1 * 0x14;
    }
    else {
      iVar1 = param_1 * 10;
    }
  }
  else {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 3;
    if (param_4 != 0) goto LAB_004d0d29;
    if (param_3 == '\0') {
      iVar1 = param_1 << 5;
    }
    else {
      iVar1 = param_1 << 4;
    }
  }
  param_4 = FUN_0072f420(iVar1,param_4);
LAB_004d0d29:
  *(int *)(in_ECX + 8) = param_4;
  *(short *)(in_ECX + 6) = (short)param_1;
  if (param_3 != '\0') {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 4;
  }
  return;
}


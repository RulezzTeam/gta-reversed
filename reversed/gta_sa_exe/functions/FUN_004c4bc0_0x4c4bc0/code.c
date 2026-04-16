/*
 * Decompiled function
 * Entry address: 0x4c4bc0
 * Signature: undefined FUN_004c4bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004c4bc0(int param_1,char param_2)

{
  int iVar1;
  int *in_ECX;
  
  while( true ) {
    in_ECX[5] = param_1;
    if (param_2 == '\0') {
      *(byte *)((int)in_ECX + 0x12) = *(byte *)((int)in_ECX + 0x12) & 0x7f;
      return;
    }
    *(byte *)((int)in_ECX + 0x12) = *(byte *)((int)in_ECX + 0x12) | 0x80;
    iVar1 = (**(code **)(*in_ECX + 0x14))();
    if (iVar1 == 0) break;
    if (*(short *)(iVar1 + 2) == -1) {
      return;
    }
    in_ECX = (int *)(&DAT_00a9b0c8)[*(short *)(iVar1 + 2)];
    param_2 = '\0';
  }
  return;
}


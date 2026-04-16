/*
 * Decompiled function
 * Entry address: 0x4509a0
 * Signature: undefined FUN_004509a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_004509a0(float *param_1,uint param_2,short param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (((short)param_2 != -1) &&
     (iVar1 = *(int *)(in_ECX + 0x804 + (param_2 & 0xffff) * 4), iVar1 != 0)) {
    FUN_00420a10(&fStack_c);
    uVar2 = (uint)*(byte *)((param_2 >> 0x10) * 0x1c + iVar1 + 0x16);
    *param_1 = (float)(int)((((int)param_3 & 0xfU) - 7) * uVar2) * 0.00775 + fStack_c;
    param_1[1] = (float)(int)((((int)param_3 >> 4 & 0xfU) - 7) * uVar2) * 0.00775 + fStack_8;
    param_1[2] = fStack_4;
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return;
}


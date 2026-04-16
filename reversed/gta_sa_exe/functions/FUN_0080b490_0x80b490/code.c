/*
 * Decompiled function
 * Entry address: 0x80b490
 * Signature: undefined FUN_0080b490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined1 * | undefined1
 */

void FUN_0080b490(undefined1 *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  fVar5 = 1.0 / *param_2;
  iVar1 = (int)ROUND(param_2[1] * fVar5 * 1.9632107 * 255.99);
  iVar2 = (int)ROUND(param_2[2] * fVar5 * 255.99);
  iVar3 = (int)ROUND(param_2[3] * fVar5 * 5.1491227 * 255.99);
  iVar4 = (int)ROUND(param_2[4] * fVar5 * 255.99);
  *param_1 = 0xff;
  if (iVar1 < 0xff) {
    *param_1 = (char)iVar1;
  }
  param_1[1] = 0xff;
  if (iVar2 < 0xff) {
    param_1[1] = (char)iVar2;
  }
  param_1[2] = 0xff;
  if (iVar3 < 0xff) {
    param_1[2] = (char)iVar3;
  }
  param_1[3] = 0xff;
  if (iVar4 < 0xff) {
    param_1[3] = (char)iVar4;
  }
  return;
}


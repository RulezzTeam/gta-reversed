/*
 * Decompiled function
 * Entry address: 0x78565d
 * Signature: undefined FUN_0078565d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int * | int
 */

uint FUN_0078565d(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar2 = *in_ECX;
  uVar1 = uVar2 & 0xff000000;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else if ((uVar1 == 0x30000000) || (uVar1 == 0x35000000)) {
    uVar2 = 1;
  }
  else if ((uVar2 & 0xf0000000) == 0x40000000) {
    uVar2 = 4;
  }
  else {
    uVar2 = uVar2 & 0xffffff;
  }
  if (in_ECX[3] < uVar2 * param_1 + uVar2) {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    uVar2 = 0;
  }
  else if (param_2 != (int *)0x0) {
    *param_2 = in_ECX[4] + uVar2 * param_1 * 4;
  }
  return uVar2;
}


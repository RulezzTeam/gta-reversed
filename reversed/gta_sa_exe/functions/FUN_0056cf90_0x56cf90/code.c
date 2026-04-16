/*
 * Decompiled function
 * Entry address: 0x56cf90
 * Signature: undefined FUN_0056cf90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 */

int * FUN_0056cf90(float *param_1,int *param_2,char param_3)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int *in_ECX;
  int *piVar4;
  float fStack_8;
  int iStack_4;
  
  piVar4 = (int *)0x0;
  fStack_8 = 3.4028235e+38;
  iStack_4 = 0x10;
  do {
    iVar1 = *in_ECX;
    if (((((iVar1 != 0) && ((char)in_ECX[1] == '\0')) && (*(char *)((int)in_ECX + 5) == '\0')) &&
        (((*(uint *)(iVar1 + 0x40) & 0x100) == 0 &&
         ((param_3 == '\0' || (-1 < (char)((uint)*(undefined4 *)(iVar1 + 0x46c) >> 8))))))) &&
       ((param_2 == (int *)0x0 || (param_2 != in_ECX)))) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar3 = (float *)(iVar1 + 4);
      }
      else {
        pfVar3 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fVar2 = (param_1[1] - pfVar3[1]) * (param_1[1] - pfVar3[1]) +
              (*param_1 - *pfVar3) * (*param_1 - *pfVar3) +
              (param_1[2] - pfVar3[2]) * (param_1[2] - pfVar3[2]);
      if (fVar2 < fStack_8) {
        piVar4 = in_ECX;
        fStack_8 = fVar2;
      }
    }
    iStack_4 = iStack_4 + -1;
    in_ECX = in_ECX + 2;
  } while (iStack_4 != 0);
  return piVar4;
}


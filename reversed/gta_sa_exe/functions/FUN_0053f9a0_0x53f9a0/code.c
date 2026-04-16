/*
 * Decompiled function
 * Entry address: 0x53f9a0
 * Signature: undefined FUN_0053f9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_0053f9a0(short param_1,char param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  int in_ECX;
  
  if ((DAT_00ba6768 != '\0') && (DAT_00b5f851 == '\0')) {
    if (DAT_00b6f03c == 0) {
      pfVar1 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar1 = (float *)(DAT_00b6f03c + 0x30);
    }
    if (SQRT((*pfVar1 - param_3) * (*pfVar1 - param_3) +
             (pfVar1[1] - param_4) * (pfVar1[1] - param_4) +
             (pfVar1[2] - param_5) * (pfVar1[2] - param_5)) < 70.0) {
      if (param_2 == '\0') {
        *(undefined2 *)(in_ECX + 0x10c) = 0;
        *(undefined1 *)(in_ECX + 0x110) = 0;
        return;
      }
      if (*(short *)(in_ECX + 0x10c) < param_1) {
        *(short *)(in_ECX + 0x10c) = param_1;
        *(char *)(in_ECX + 0x110) = param_2;
      }
    }
  }
  return;
}


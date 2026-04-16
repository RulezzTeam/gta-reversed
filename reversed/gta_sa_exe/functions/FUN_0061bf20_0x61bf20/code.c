/*
 * Decompiled function
 * Entry address: 0x61bf20
 * Signature: undefined FUN_0061bf20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061ab00 @ 0x61ab00 | (global)
 * CALLEE: FUN_004d68e0 @ 0x4d68e0 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_004ab760 @ 0x4ab760 | (global)
 * CALLEE: FUN_004ab700 @ 0x4ab700 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061bb10 @ 0x61bb10 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float * | float
 */

byte FUN_0061bf20(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int *in_ECX;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(byte *)(in_ECX + 3) & 0x40) != 0) {
    FUN_0061ab00(param_1);
  }
  bVar1 = *(byte *)(in_ECX + 3);
  if ((bVar1 & 1) == 0) {
    if ((in_ECX[0xf] != 0) && (*(int *)(in_ECX[0xf] + 4) != 0)) {
      if (((bVar1 & 2) != 0) && (((in_ECX[0x17] & 8U) == 0 || ((in_ECX[0x17] & 2U) != 0)))) {
        FUN_004ab760(1);
        FUN_004ab700();
      }
      if (((char)in_ECX[0x13] != '\0') && (cVar2 = thunk_FUN_0156d5d0(), cVar2 != '\0')) {
        if ((*(byte *)(in_ECX + 0x17) & 8) == 0) {
          if (in_ECX[2] != 0) {
            FUN_004cebe0(&LAB_004d1390,0);
          }
          *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) | 1;
          in_ECX[2] = 0;
          return 1;
        }
        (**(code **)(*in_ECX + 0x18))(param_1,0,0);
      }
      if (in_ECX[2] == 0) {
        iVar3 = FUN_004d68e0(*(undefined4 *)(param_1 + 0x18),1,in_ECX[0xf]);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x38) != 0)) {
          return 1;
        }
        FUN_0061bb10(param_1);
      }
      return *(byte *)(in_ECX + 3) & 1;
    }
  }
  else if ((bVar1 & 0x20) == 0) {
    iVar3 = FUN_004d68e0(*(undefined4 *)(param_1 + 0x18),1,in_ECX[0xf]);
    fStack_c = 0.0;
    fStack_8 = 0.0;
    fStack_4 = 0.0;
    FUN_005e4280(&fStack_c,3,0);
    if ((100.0 < (float)in_ECX[0xe]) && (iVar3 != 0)) {
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar4 = (float *)(param_1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      if (1.0 < SQRT((*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
                     (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8) +
                     (pfVar4[2] - fStack_4) * (pfVar4[2] - fStack_4))) {
        *(byte *)(iVar3 + 0x2e) = *(byte *)(iVar3 + 0x2e) | 4;
        *(float *)(iVar3 + 0x1c) = (float)in_ECX[0xe] * -1.0;
      }
    }
  }
  return 1;
}


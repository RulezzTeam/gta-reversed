/*
 * Decompiled function
 * Entry address: 0x517400
 * Signature: undefined FUN_00517400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 */

undefined4 FUN_00517400(int param_1,float *param_2,float *param_3,undefined4 param_4,char param_5)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int in_ECX;
  undefined1 auStack_2c [44];
  
  if (*(char *)((int)&DAT_00b6ec5c + param_1) != '\0') {
    return 1;
  }
  fVar1 = SQRT((param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
               (*param_3 - *param_2) * (*param_3 - *param_2) +
               (param_3[2] - param_2[2]) * (param_3[2] - param_2[2]));
  if ((fVar1 < *(float *)(&DAT_008ccbcc + (param_1 + -0x14) * 4)) ||
     (fVar1 < *(float *)(&DAT_008ccbf0 + (param_1 + -0x14) * 4) ==
      (fVar1 == *(float *)(&DAT_008ccbf0 + (param_1 + -0x14) * 4)))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  cVar3 = '\x01';
  if (param_5 != '\0') {
    DAT_00b7cd68 = *(undefined4 *)(in_ECX + 0x21c);
    cVar3 = FUN_0056ba00(param_3,param_2,auStack_2c,&param_5,1,1,0,0,0,0,0,0);
    cVar3 = '\x01' - (cVar3 != '\0');
    DAT_00b7cd68 = 0;
  }
  if (((0x13 < param_1) && (param_1 < 0x1d)) &&
     ((!bVar2 || ((cVar3 == '\0' || (DAT_008ccba4 < DAT_00b7cb84)))))) {
    return 1;
  }
  return 0;
}


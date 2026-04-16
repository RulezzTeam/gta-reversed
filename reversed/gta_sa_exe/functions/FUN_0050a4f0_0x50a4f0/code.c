/*
 * Decompiled function
 * Entry address: 0x50a4f0
 * Signature: undefined FUN_0050a4f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053fe70 @ 0x53fe70 | (global)
 * CALLEE: FUN_0053fec0 @ 0x53fec0 | (global)
 * CALLEE: FUN_0053fdd0 @ 0x53fdd0 | (global)
 * CALLEE: FUN_0053fe10 @ 0x53fe10 | (global)
 * CALLEE: FUN_00509ae0 @ 0x509ae0 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: uint3 | uint3
 * TYPE: float10 | float10
 * TYPE: undefined * | undefined
 */

uint FUN_0050a4f0(float *param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  char extraout_AL_02;
  uint in_EAX;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 uVar7;
  int iVar6;
  undefined *in_ECX;
  float10 fVar8;
  float10 fVar9;
  
  iVar6 = *(int *)(in_ECX + 0x21c);
  if ((*(byte *)(iVar6 + 0x36) & 7) != 2) {
    return in_EAX & 0xffffff00;
  }
  if (*(int *)(iVar6 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar6 + 0x14));
  }
  iVar2 = *(int *)(iVar6 + 0x14);
  fVar3 = *(float *)(iVar6 + 0x44);
  fVar4 = *(float *)(iVar6 + 0x48);
  if (0.0036 < fVar4 * fVar4 + fVar3 * fVar3) {
    fVar9 = (float10)fpatan(-(float10)fVar3,(float10)fVar4);
    param_2 = (float)(fVar9 - (float10)1.5707964);
  }
  pfVar1 = (float *)(in_ECX + 0xbc);
  fVar3 = SQRT((*(float *)(in_ECX + 0x19c) - *param_1) * (*(float *)(in_ECX + 0x19c) - *param_1) +
               (*(float *)(in_ECX + 0x1a0) - param_1[1]) * (*(float *)(in_ECX + 0x1a0) - param_1[1])
              );
  for (fVar4 = param_2 - *pfVar1; 3.1415927 < fVar4; fVar4 = fVar4 - 6.2831855) {
  }
  for (; fVar4 < -3.1415927; fVar4 = fVar4 + 6.2831855) {
  }
  if (((0.34906578 < ABS(fVar4)) &&
      (0.1 < *(float *)(iVar2 + 0x10) * *(float *)(iVar6 + 0x44) +
             *(float *)(iVar2 + 0x14) * *(float *)(iVar6 + 0x48) +
             *(float *)(iVar2 + 0x18) * *(float *)(iVar6 + 0x4c))) && (DAT_00b6f080 == '\0')) {
    in_ECX[4] = 1;
  }
  FUN_0053fb70(0);
  FUN_0053fe70();
  uVar7 = extraout_var;
  if (extraout_AL == '\0') {
    FUN_0053fb70(0);
    FUN_0053fec0();
    uVar7 = extraout_var_00;
    if (extraout_AL_00 == '\0') {
      FUN_0053fb70(0);
      FUN_0053fdd0();
      uVar7 = extraout_var_01;
      if (extraout_AL_01 == '\0') {
        FUN_0053fb70(0);
        FUN_0053fe10();
        uVar7 = extraout_var_02;
        if ((extraout_AL_02 == '\0') && (*(int *)(in_ECX + 0x28) != 3)) {
          DAT_00b6f042 = '\x01';
        }
      }
    }
  }
  if (((in_ECX[4] == '\0') && (DAT_00b6f05f == '\0')) &&
     ((DAT_00b6f042 == '\0' && (DAT_00b6f043 == '\0')))) {
    return (uint)uVar7 << 8;
  }
  iVar6 = (uint)uVar7 << 8;
  bVar5 = false;
  if ((((DAT_00b6f042 == '\x01') || (DAT_00b6f043 == '\x01')) || (DAT_00b6f05f == '\x01')) &&
     (&DAT_00b6f19c + (uint)DAT_00b6f081 * 0x238 == in_ECX)) {
    iVar6 = CONCAT31(uVar7,1);
    bVar5 = true;
  }
  if ((in_ECX[4] != '\0') || (bVar5)) {
    FUN_00509ae0(param_2,pfVar1,in_ECX + 0xc0,0x3dcccccd,0x3b449ba6,1);
    if ((DAT_00b6f042 == '\x01') && (&DAT_00b6f19c + (uint)DAT_00b6f081 * 0x238 == in_ECX)) {
      *pfVar1 = param_2;
    }
    if ((DAT_00b6f043 == '\x01') && (&DAT_00b6f19c + (uint)DAT_00b6f081 * 0x238 == in_ECX)) {
      *pfVar1 = param_2 + 3.1415927;
    }
    if ((DAT_00b6f05f != '\0') && (&DAT_00b6f19c + (uint)DAT_00b6f081 * 0x238 == in_ECX)) {
      *pfVar1 = *(float *)(in_ECX + 0x9c);
    }
    fVar9 = (float10)fcos((float10)*pfVar1);
    fVar8 = (float10)fsin((float10)*pfVar1);
    *(float *)(in_ECX + 0x19c) = (float)((float10)*param_1 - -(fVar9 * (float10)fVar3));
    *(float *)(in_ECX + 0x1a0) = (float)((float10)param_1[1] - -(fVar8 * (float10)fVar3));
    for (param_2 = param_2 - *pfVar1; 3.1415927 < param_2; param_2 = param_2 - 6.2831855) {
    }
    for (; param_2 < -3.1415927; param_2 = param_2 + 6.2831855) {
    }
    param_2 = ABS(param_2);
    iVar6 = CONCAT22((short)((uint)param_1 >> 0x10),
                     (ushort)(param_2 < 0.034906585) << 8 | (ushort)NAN(param_2) << 10 |
                     (ushort)(param_2 == 0.034906585) << 0xe);
    if (param_2 < 0.034906585) {
      in_ECX[4] = 0;
    }
  }
  DAT_00b6f042 = 0;
  DAT_00b6f043 = 0;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}


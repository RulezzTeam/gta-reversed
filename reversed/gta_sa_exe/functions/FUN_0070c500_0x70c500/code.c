/*
 * Decompiled function
 * Entry address: 0x70c500
 * Signature: undefined FUN_0070c500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * CALLEE: FUN_00707390 @ 0x707390 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: float * | float
 * TYPE: bool | bool
 */

void FUN_0070c500(int param_1,int param_2,undefined4 param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
                 undefined1 param_10,undefined1 param_11,float param_12)

{
  float fVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar3 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar3 = (float *)&DAT_00b6f02c;
  }
  fVar1 = (param_4[1] - pfVar3[1]) * (param_4[1] - pfVar3[1]) +
          (*param_4 - *pfVar3) * (*param_4 - *pfVar3);
  if ((((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 1) ||
      ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x25)) || (DAT_00b5f851 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (fVar1 < 729.0) {
    if (!bVar2) {
      if (DAT_00b6f03c == 0) {
        pfVar3 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar3 = (float *)(DAT_00b6f03c + 0x30);
      }
      if ((*param_4 - *pfVar3) * DAT_00b6f104 + (param_4[1] - pfVar3[1]) * DAT_00b6f108 <= -param_12
         ) {
        return;
      }
    }
  }
  else if (!bVar2) {
    return;
  }
  if ((20.25 <= SQRT(fVar1)) && (!bVar2)) {
    param_9 = FUN_00821b40();
    param_10 = FUN_00821b40();
    param_11 = FUN_00821b40();
  }
  if ((SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
            *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
            *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44)) * DAT_00b7cb5c <= 0.4) &&
     (iVar4 = FUN_0056e0d0(0xffffffff,0), param_1 != iVar4)) {
    thunk_FUN_00401efa(param_1 + param_2,2,param_3,param_4,param_5,param_6,param_7,param_8,0x80,
                       param_9,param_10,param_11,0x40c00000,0x3f800000,0,0,0x3ecccccd);
    return;
  }
  iVar4 = FUN_0056e0d0(0xffffffff,0);
  FUN_00707390(2,param_3,param_4,param_5,param_6,param_7,param_8,0x80,param_9,param_10,param_11,
               0x40c00000,0,0x3f800000,0,param_1 == iVar4);
  return;
}


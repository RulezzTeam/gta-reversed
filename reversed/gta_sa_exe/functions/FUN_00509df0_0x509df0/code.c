/*
 * Decompiled function
 * Entry address: 0x509df0
 * Signature: undefined FUN_00509df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00509be0 @ 0x509be0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509df0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  undefined4 *extraout_EDX;
  
  if ((DAT_00b6ff8c & 1) == 0) {
    _DAT_00b6ff80 = *param_1;
    _DAT_00b6ff84 = param_1[1];
    _DAT_00b6ff88 = param_1[2];
    DAT_00b6ff8c = DAT_00b6ff8c | 1;
  }
  if ((DAT_00b6ff8c & 2) == 0) {
    _DAT_00b6ff74 = *param_2;
    _DAT_00b6ff78 = param_2[1];
    _DAT_00b6ff7c = param_2[2];
    DAT_00b6ff8c = DAT_00b6ff8c | 2;
  }
  if ((DAT_00b6ff8c & 4) == 0) {
    _DAT_00b6ff68 = *param_3;
    _DAT_00b6ff6c = param_3[1];
    _DAT_00b6ff70 = param_3[2];
    DAT_00b6ff8c = DAT_00b6ff8c | 4;
  }
  fVar1 = _DAT_00b6ff64;
  if ((DAT_00b6ff8c & 8) == 0) {
    DAT_00b6ff8c = DAT_00b6ff8c | 8;
    fVar1 = *param_5;
  }
  if ((DAT_00b6ff8c & 0x10) == 0) {
    _DAT_00b6ff60 = *param_4;
    DAT_00b6ff8c = DAT_00b6ff8c | 0x10;
  }
  fVar2 = _DAT_00b6ff5c;
  if ((DAT_00b6ff8c & 0x20) == 0) {
    DAT_00b6ff8c = DAT_00b6ff8c | 0x20;
    fVar2 = *param_6;
  }
  if (DAT_00b6f052 != '\0') {
    _DAT_00b6ff80 = *param_1;
    _DAT_00b6ff84 = param_1[1];
    _DAT_00b6ff88 = param_1[2];
    _DAT_00b6ff74 = *param_2;
    _DAT_00b6ff78 = param_2[1];
    _DAT_00b6ff7c = param_2[2];
    _DAT_00b6ff68 = *param_3;
    _DAT_00b6ff6c = param_3[1];
    _DAT_00b6ff70 = param_3[2];
  }
  fVar3 = param_1[1] - _DAT_00b6ff84;
  fVar4 = param_1[2] - _DAT_00b6ff88;
  *(float *)(in_ECX + 0x124) = *param_1 - _DAT_00b6ff80;
  *(float *)(in_ECX + 0x128) = fVar3;
  *(float *)(in_ECX + 300) = fVar4;
  fVar3 = param_2[1] - _DAT_00b6ff78;
  fVar4 = param_2[2] - _DAT_00b6ff7c;
  *(float *)(in_ECX + 0x130) = *param_2 - _DAT_00b6ff74;
  *(float *)(in_ECX + 0x134) = fVar3;
  *(float *)(in_ECX + 0x138) = fVar4;
  fVar3 = param_3[1] - _DAT_00b6ff6c;
  fVar4 = param_3[2] - _DAT_00b6ff70;
  *(float *)(in_ECX + 0x13c) = *param_3 - _DAT_00b6ff68;
  *(float *)(in_ECX + 0x140) = fVar3;
  *(float *)(in_ECX + 0x144) = fVar4;
  *(float *)(in_ECX + 0x74) = *param_6 - fVar2;
  *(float *)(in_ECX + 0x44) = *param_5 - fVar1;
  FUN_00509be0((float *)(in_ECX + 0x44));
  *(float *)(in_ECX + 0x40) = *param_4 - _DAT_00b6ff60;
  FUN_00509be0((float *)(in_ECX + 0x40));
  _DAT_00b6ff80 = *param_1;
  _DAT_00b6ff84 = param_1[1];
  _DAT_00b6ff88 = param_1[2];
  _DAT_00b6ff74 = *param_2;
  _DAT_00b6ff78 = param_2[1];
  _DAT_00b6ff7c = param_2[2];
  _DAT_00b6ff68 = (float)*extraout_EDX;
  _DAT_00b6ff6c = (float)extraout_EDX[1];
  _DAT_00b6ff70 = (float)extraout_EDX[2];
  _DAT_00b6ff64 = *param_5;
  _DAT_00b6ff60 = *param_4;
  _DAT_00b6ff5c = *param_6;
  return;
}


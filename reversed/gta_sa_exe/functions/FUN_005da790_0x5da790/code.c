/*
 * Decompiled function
 * Entry address: 0x5da790
 * Signature: undefined FUN_005da790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * CALLEE: FUN_007fc430 @ 0x7fc430 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005da790(float *param_1,byte *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  
  _DAT_008d1300 = param_4;
  _DAT_008d12fc = param_4;
  _DAT_008d12f8 = param_4;
  _DAT_008d1318 = param_5;
  if (((param_3 & 0x40) == 0) || (*(int *)param_2 == -1)) {
    _DAT_008d12d8 = param_1[2];
    _DAT_008d12e4 = 1.0;
    _DAT_008d12dc = _DAT_008d12d8;
    _DAT_008d12e0 = _DAT_008d12d8;
    FUN_007fc2d0(0x8b,0xffffffff);
    FUN_007fc2d0(0x93,0);
    if ((param_3 & 8) == 0) {
      FUN_007fc2d0(0x8d,0);
      FUN_007fc2d0(0x94,0);
      _DAT_008d1308 = 0.0;
      _DAT_008d130c = 0.0;
      _DAT_008d1310 = 0.0;
    }
    else {
      FUN_007fc2d0(0x8d,1);
      FUN_007fc2d0(0x94,1);
    }
    if (*param_1 == 1.0) {
      _DAT_008d12e8 = DAT_008e2418;
      _DAT_008d12ec = DAT_008e241c;
      _DAT_008d12f0 = DAT_008e2420;
    }
    else {
      _DAT_008d12e8 = DAT_008e2418 * *param_1;
      _DAT_008d12ec = DAT_008e241c * *param_1;
      _DAT_008d12f0 = DAT_008e2420 * *param_1;
    }
  }
  else {
    _DAT_008d12e0 = param_1[2] * 0.003921569;
    _DAT_008d12d8 = (float)*param_2 * _DAT_008d12e0;
    _DAT_008d12dc = (float)param_2[1] * _DAT_008d12e0;
    _DAT_008d12e0 = (float)param_2[2] * _DAT_008d12e0;
    _DAT_008d12e4 = (float)param_2[3] * 0.003921569;
    fVar1 = *param_1 * 0.003921569;
    if ((param_3 & 8) == 0) {
      FUN_007fc2d0(0x8b,0xffffffff);
      FUN_007fc2d0(0x8d,0);
      FUN_007fc2d0(0x93,0);
      FUN_007fc2d0(0x94,0);
      _DAT_008d12e8 = (float)*param_2 * DAT_008e2418 * fVar1;
      _DAT_008d12ec = (float)param_2[1] * DAT_008e241c * fVar1;
      _DAT_008d1308 = 0.0;
      _DAT_008d130c = 0.0;
      _DAT_008d1310 = 0.0;
      _DAT_008d12f0 = (float)param_2[2] * DAT_008e2420 * fVar1;
    }
    else {
      FUN_007fc2d0(0x8b,CONCAT31(CONCAT21(CONCAT11(param_2[3],*param_2),param_2[1]),param_2[2]));
      FUN_007fc2d0(0x8d,1);
      FUN_007fc2d0(0x93,1);
      FUN_007fc2d0(0x94,0);
      _DAT_008d12e8 = 0.0;
      _DAT_008d12ec = 0.0;
      _DAT_008d12f0 = 0.0;
      _DAT_008d1308 = (float)*param_2 * DAT_008e2418 * fVar1;
      _DAT_008d130c = (float)param_2[1] * DAT_008e241c * fVar1;
      _DAT_008d1310 = (float)param_2[2] * DAT_008e2420 * fVar1;
    }
  }
  FUN_007fc430(&DAT_008d12d8);
  return 1;
}


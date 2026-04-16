/*
 * Decompiled function
 * Entry address: 0x718a10
 * Signature: undefined FUN_00718a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: FUN_00718770 @ 0x718770 | (global)
 * CALLEE: FUN_00728200 @ 0x728200 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00718a10(float param_1,float param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  undefined4 uVar6;
  byte bVar7;
  float10 fVar8;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((((0.0 <= param_2) && (param_2 <= (float)DAT_00c17048)) && (0.0 <= param_1)) &&
     (param_1 <= (float)DAT_00c17044)) {
    if (DAT_00c71a54 != '\0') {
      fStack_10 = param_1;
      fStack_4 = _DAT_00c71ab0 + _DAT_00c71ab0 + param_2;
      fStack_8 = _DAT_00c71ab0 * 17.0 + param_1;
      fStack_c = _DAT_00c71ab0 * 19.0 + param_2;
      uVar6 = FUN_007170c0(0xff,0xff,0xff,DAT_00c71ab7);
      FUN_00728350(&fStack_10,uVar6);
      return;
    }
    bVar5 = false;
    if (((byte)param_3 == 0) || (bVar7 = (byte)param_3, (byte)param_3 == 0x3f)) {
      bVar7 = 0;
      bVar5 = true;
      param_3 = param_3 & 0xffffff00;
    }
    fVar8 = (float10)FUN_00718770(param_3);
    if ((DAT_00c71ac9 == '\x01') && (bVar7 == 0xd0)) {
      bVar7 = 0;
    }
    fVar1 = (float)(bVar7 & 0xf) * 0.0625;
    if (((short)_DAT_00c71acc == 0) || ((short)_DAT_00c71acc == 1)) {
      fVar2 = (float)(bVar7 >> 4) * 0.078125;
      if (!bVar5) {
        fStack_10 = param_1;
        if (_DAT_00c71abc == 0.0) {
          fStack_4 = param_2;
          fStack_8 = _DAT_00c71aac * 32.0 + param_1;
          if (bVar7 < 0xc0) {
            fStack_c = _DAT_00c71ab0 * 40.0 * 0.5 + param_2;
            fVar3 = (fVar2 + 0.078125) - 0.0021;
            fVar4 = (fVar1 + 0.0625) - 0.001;
            FUN_00728200(&fStack_10,&DAT_00c71ab4,fVar1,fVar2 + 0.0021,fVar4,fVar2 + 0.0021,fVar1,
                         fVar3,fVar4,fVar3);
            return;
          }
          fStack_c = _DAT_00c71ab0 * 32.0 * 0.5 + param_2;
          fVar3 = (fVar1 + 0.0625) - 0.001;
          FUN_00728200(&fStack_10,&DAT_00c71ab4,fVar1,fVar2 + 0.0021,fVar3,fVar2 + 0.0021,fVar1,
                       (fVar2 + 0.078125) - 0.016,fVar3,(fVar2 + 0.078125) - 0.015);
          return;
        }
        fStack_4 = param_2 + 0.015;
        fStack_8 = _DAT_00c71aac * 32.0 + param_1;
        fStack_c = _DAT_00c71ab0 * 40.0 * 0.5 + param_2 + 0.015;
        fVar3 = (fVar1 + 0.0625) - 0.001;
        FUN_00728200(&fStack_10,&DAT_00c71ab4,fVar1,fVar2 + 0.00055,fVar3,fVar2 + 0.0121,fVar1,
                     (fVar2 + 0.078125) - 0.009,fVar3,((fVar2 + 0.078125) - 0.0021) + 0.01);
      }
    }
    else {
      fVar2 = (float)(bVar7 >> 4) * 0.0625;
      if (!bVar5) {
        fStack_4 = param_2;
        fStack_10 = param_1;
        fStack_8 = _DAT_00c71aac * 32.0 * (float)(fVar8 * (float10)0.03125) + param_1;
        fStack_c = _DAT_00c71ab0 * 32.0 * 0.5 + param_2;
        fVar3 = (float)(fVar8 * (float10)0.03125) * 0.0625 + fVar1;
        FUN_00728200(&fStack_10,&DAT_00c71ab4,fVar1,fVar2,fVar3,fVar2,fVar1,fVar2 + 0.0625,
                     fVar3 - 0.0001,(fVar2 + 0.0625) - 0.0001);
        return;
      }
    }
  }
  return;
}


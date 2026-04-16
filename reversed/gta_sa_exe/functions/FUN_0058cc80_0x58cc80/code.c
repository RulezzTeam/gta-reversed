/*
 * Decompiled function
 * Entry address: 0x58cc80
 * Signature: undefined FUN_0058cc80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719600 @ 0x719600 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a820 @ 0x71a820 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_0058d12f @ 0x409704 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058cc80(int param_1)

{
  float fVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  
  cVar2 = (char)param_1;
  if ((((char)param_1 == DAT_00a44489) && (DAT_00baad40 == '\0')) && (DAT_00baaec0 != '\0')) {
    FUN_007195c0(0,0);
    FUN_00719600(0);
    FUN_007193a0((float)DAT_00c17044 * 0.0015625 * 0.6,(float)DAT_00c17048 * 0.002232143 * 1.35);
    FUN_00719610(0);
    FUN_007195b0(1);
    FUN_007194e0((float)DAT_00c17044 * 0.0015625 * 350.0);
    FUN_00719490(2);
    FUN_00719590(2);
    puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
    FUN_00719510(*puVar4);
    puVar4 = (undefined4 *)FUN_0058fea0(&param_1,6);
    FUN_00719430(*puVar4);
    param_1 = DAT_00c17044 / 2;
    FUN_0071a820((float)param_1,(float)DAT_00c17048 * 0.002232143 * 140.0,&DAT_00baaec0);
  }
  if (cVar2 != '\0') {
    if (DAT_00baafc0 != '\0') {
      FUN_007195c0(0,0);
      FUN_00719600(0);
      FUN_007193a0((float)DAT_00c17044 * 0.0015625,(float)DAT_00c17048 * 0.002232143 * 1.8);
      FUN_00719610(0);
      FUN_007195b0(1);
      FUN_007194e0((float)DAT_00c17044 * 0.0015625 * 500.0);
      FUN_00719490(3);
      FUN_00719590(2);
      puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
      FUN_00719510(*puVar4);
      puVar4 = (undefined4 *)FUN_0058fea0(&param_1,3);
      FUN_00719430(*puVar4);
      param_1 = DAT_00c17044 / 2;
      FUN_0071a700((float)param_1,(float)DAT_00c17048 * 0.002232143 * 60.0,&DAT_00baafc0);
    }
    if (DAT_00baae40 != '\0') {
      FUN_007195c0(0,0);
      FUN_00719600(0);
      FUN_007193a0((float)DAT_00c17044 * 0.0015625 * 0.6,(float)DAT_00c17048 * 0.002232143 * 1.35);
      FUN_00719610(0);
      FUN_007195b0(1);
      FUN_007194e0((float)DAT_00c17044 * 0.0015625 * 500.0);
      FUN_00719490(2);
      FUN_00719590(2);
      puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
      FUN_00719510(*puVar4);
      puVar4 = (undefined4 *)FUN_0058fea0(&param_1,6);
      FUN_00719430(*puVar4);
      param_1 = DAT_00c17044 / 2;
      FUN_0071a700((float)param_1,(float)DAT_00c17048 * 0.002232143 * 155.0,&DAT_00baae40);
    }
    if (0.0 < _DAT_00baa398) {
      param_1 = FUN_00821b40();
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      _DAT_00baa398 = _DAT_00baa398 - fVar1;
    }
    if ((DAT_00baaf40 != '\0') && (_DAT_00baa398 < 0.0 != (_DAT_00baa398 == 0.0))) {
      switch(DAT_00bab1e0) {
      case 0:
        _DAT_00baa39c = 380.0;
        DAT_00bab1e0 = 1;
        break;
      case 1:
        if (_DAT_00baa39c <= _FUN_00858ca0) {
          DAT_00bab1e0 = 2;
          DAT_00baa3a0 = 0;
        }
        else {
          fVar1 = _DAT_00baa39c * 0.16666667;
          if (40.0 < fVar1) {
            fVar1 = 40.0;
          }
          _DAT_00baa39c = _DAT_00baa39c - fVar1;
        }
        break;
      case 2:
        sVar3 = FUN_00821b40();
        DAT_00baa3a0 = DAT_00baa3a0 + sVar3;
        if (0x5dc < DAT_00baa3a0) {
          DAT_00bab1e0 = 3;
        }
        break;
      case 3:
        fVar1 = _DAT_00baa39c * 0.2;
        if (fVar1 < 30.0) {
          fVar1 = 30.0;
        }
        _DAT_00baa39c = _DAT_00baa39c - fVar1;
        if (_DAT_00baa39c < -380.0) {
          DAT_00bab1e0 = 0;
          _DAT_00baa398 = 5000.0;
        }
      }
      thunk_FUN_0058d12f();
      return;
    }
  }
  return;
}


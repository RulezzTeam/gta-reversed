/*
 * Decompiled function
 * Entry address: 0x574900
 * Signature: undefined FUN_00574900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_0040211f @ 0x55a780 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_00728640 @ 0x728640 | (global)
 * CALLEE: FUN_00559080 @ 0x559080 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0055a210 @ 0x55a210 | (global)
 * CALLEE: FUN_00718660 @ 0x718660 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00574900(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 extraout_var;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *in_ECX;
  int iVar9;
  float10 fVar10;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_6c;
  float fStack_64;
  undefined1 auStack_50 [80];
  
  cVar3 = FUN_00821b40();
  if (DAT_008cdff8 != cVar3) {
    _DAT_008cdff4 = -120.0;
    DAT_008cdff8 = cVar3;
  }
  iVar5 = thunk_FUN_0040211f(99999,cVar3);
  FUN_00719490(2);
  if (DAT_00c17048 == 0x1c0) {
    fStack_7c = 0.75;
  }
  else {
    fStack_7c = (float)DAT_00c17048 * 0.0016741072;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_88 = 0.3;
  }
  else {
    fStack_88 = (float)DAT_00c17044 * 0.00046875002;
  }
  FUN_00719380(fStack_88,fStack_7c);
  if (0x28 < (uint)(DAT_00b7cb7c - DAT_00ba826c)) {
    if (0.0 < *(float *)(in_ECX + 4)) {
      if (*in_ECX == '\0') {
        if (DAT_00c17048 == 0x1c0) {
          fVar1 = 100.0;
        }
        else {
          fVar1 = (float)DAT_00c17048 * 0.22321428;
        }
        _DAT_008cdff4 = _DAT_008cdff4 - fVar1 / *(float *)(in_ECX + 4);
      }
      else if (DAT_00c17048 == 0x1c0) {
        _DAT_008cdff4 = 100.0 / *(float *)(in_ECX + 4) + _DAT_008cdff4;
      }
      else {
        _DAT_008cdff4 = ((float)DAT_00c17048 * 0.22321428) / *(float *)(in_ECX + 4) + _DAT_008cdff4;
      }
    }
    DAT_00ba826c = DAT_00b7cb7c;
  }
  fStack_7c = 0.0;
  iVar9 = DAT_00c17048;
  if (0 < iVar5) {
    do {
      if (iVar9 == 0x1c0) {
        fVar1 = 54.0;
        fVar2 = 50.0;
      }
      else {
        fVar1 = (float)DAT_00c17048 * 0.12053572;
        fVar2 = (float)DAT_00c17048 * 0.11160714;
      }
      fStack_8c = ((float)(int)fStack_7c * fVar1 + fVar2) - _DAT_008cdff4;
      while( true ) {
        if (iVar9 == 0x1c0) {
          fVar1 = 50.0;
        }
        else {
          fVar1 = (float)DAT_00c17048 * 0.11160714;
        }
        if (fVar1 <= fStack_8c) break;
        fVar1 = (float)(iVar5 + 7) * 54.0;
        if (iVar9 != 0x1c0) {
          fVar1 = fVar1 * (float)DAT_00c17048 * 0.002232143;
        }
        fStack_8c = fVar1 + fStack_8c;
      }
      fVar1 = (float)DAT_00c17048;
      while( true ) {
        if (iVar9 == 0x1c0) {
          fVar2 = 50.0;
        }
        else {
          fVar2 = fVar1 * 0.11160714;
        }
        if (fStack_8c <= fVar1 - fVar2) break;
        fVar2 = (float)(iVar5 + 7) * 54.0;
        if (iVar9 != 0x1c0) {
          fVar2 = fVar2 * fVar1 * 0.002232143;
        }
        fStack_8c = fStack_8c - fVar2;
      }
      if (iVar9 == 0x1c0) {
        fVar2 = 50.0;
      }
      else {
        fVar2 = fVar1 * 0.11160714;
      }
      if (fVar2 < fStack_8c) {
        if (iVar9 == 0x1c0) {
          fVar1 = 360.0;
        }
        else {
          fVar1 = fVar1 * 0.8035714;
        }
        if (fStack_8c < fVar1) {
          thunk_FUN_0040211f(fStack_7c,cVar3);
          if (DAT_00c1b100 == '\0') {
            if (DAT_00c17048 == 0x1c0) {
              fVar1 = 37.0;
            }
            else {
              fVar1 = (float)DAT_00c17048 * 0.08258928;
            }
            fStack_8c = fStack_8c - fVar1;
          }
          uVar4 = FUN_00821b40();
          puVar6 = (undefined4 *)FUN_007170c0(0,0,0,uVar4);
          FUN_00719510(*puVar6);
          FUN_00719590(1);
          FUN_00719610(0);
          puVar6 = (undefined4 *)FUN_007170c0(0xe1,0xe1,0xe1,uVar4);
          FUN_00719430(*puVar6);
          if (DAT_00c17044 == 0x280) {
            fStack_6c = 450.0;
          }
          else {
            fStack_6c = (float)DAT_00c17044 * 0.703125;
          }
          FUN_0071a700(fStack_6c,fStack_8c,&DAT_00c1b100);
          if (DAT_00b794cc == 0) {
            puVar6 = (undefined4 *)FUN_007170c0(0xac,0xcb,0xf1,uVar4);
            FUN_00719430(*puVar6);
            if (DAT_00c17048 == 0x1c0) {
              fVar1 = 17.0;
            }
            else {
              fVar1 = (float)DAT_00c17048 * 0.03794643;
            }
            if (DAT_00c17044 == 0x280) {
              fStack_64 = 450.0;
            }
            else {
              fStack_64 = (float)DAT_00c17044 * 0.703125;
            }
            FUN_0071a700(fStack_64,fVar1 + fStack_8c,&DAT_00c1aed8);
            iVar9 = DAT_00c17048;
          }
          else {
            fVar10 = (float10)FUN_00558e40(CONCAT22(extraout_var,DAT_00b794cc));
            fVar10 = fVar10 * (float10)0.001 * (float10)100.0;
            if ((float10)1000.0 <= fVar10) {
              fStack_78 = 1000.0;
            }
            else {
              fStack_78 = (float)fVar10;
            }
            if (DAT_00c17048 == 0x1c0) {
              fStack_80 = 17.0;
            }
            else {
              fStack_80 = (float)DAT_00c17048 * 0.03794643;
            }
            if (DAT_00c17044 == 0x280) {
              fStack_84 = 400.0;
            }
            else {
              fStack_84 = (float)DAT_00c17044 * 0.625;
            }
            puVar6 = (undefined4 *)FUN_007170c0(0,0,0,0);
            puVar7 = (undefined4 *)FUN_007170c0(0xac,0xcb,0xf1,uVar4);
            uVar8 = FUN_00821b40(fStack_78,0,0,1,*puVar7,*puVar6);
            uVar8 = FUN_00821b40(uVar8);
            FUN_00728640(fStack_84,fStack_80 + fStack_8c,uVar8);
            iVar9 = DAT_00c17048;
          }
        }
      }
      fStack_7c = (float)((int)fStack_7c + 1);
    } while ((int)fStack_7c < iVar5);
  }
  FUN_00719590(1);
  puVar6 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar6);
  puVar6 = (undefined4 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
  FUN_00719430(*puVar6);
  FUN_00719490(3);
  if (DAT_00c17048 == 0x1c0) {
    fStack_84 = 0.8;
  }
  else {
    fStack_84 = (float)DAT_00c17048 * 0.0017857143;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_80 = 0.6;
  }
  else {
    fStack_80 = (float)DAT_00c17044 * 0.00093750004;
  }
  FUN_00719380(fStack_80,fStack_84);
  FUN_00719610(0);
  uVar8 = FUN_00559080();
  FUN_00821bb5(s__00b71670,&DAT_00859508,uVar8);
  FUN_00718600(s__00b71670,auStack_50);
  uVar8 = FUN_0055a210();
  FUN_00718660(&DAT_00c1b100,uVar8);
  if (DAT_00c17048 == 0x1c0) {
    fStack_84 = 40.0;
  }
  else {
    fStack_84 = (float)DAT_00c17048 * 0.08928572;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_80 = 450.0;
  }
  else {
    fStack_80 = (float)DAT_00c17044 * 0.703125;
  }
  FUN_0071a700(fStack_80,fStack_84,&DAT_00c1b100);
  if (DAT_00c17048 == 0x1c0) {
    fStack_84 = 57.0;
  }
  else {
    fStack_84 = (float)DAT_00c17048 * 0.12723215;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_80 = 450.0;
  }
  else {
    fStack_80 = (float)DAT_00c17044 * 0.703125;
  }
  FUN_0071a700(fStack_80,fStack_84,auStack_50);
  return;
}


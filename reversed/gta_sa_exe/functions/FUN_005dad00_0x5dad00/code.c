/*
 * Decompiled function
 * Entry address: 0x5dad00
 * Signature: undefined FUN_005dad00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005dab00 @ 0x5dab00 | (global)
 * CALLEE: FUN_007f0e30 @ 0x7f0e30 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005dad00(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iStack_2c = 0;
  if (0 < param_2) {
    iStack_30 = param_1 + 0x18;
    iStack_34 = param_1 + 0xc;
    do {
      fVar4 = *(float *)(param_1 + 0x24) - _DAT_00c02ddc;
      fVar5 = *(float *)(param_1 + 0x28) - _DAT_00c02de0;
      fVar2 = *(float *)(param_1 + 0x2c) - _DAT_00c02de4;
      fVar4 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar2 * fVar2);
      iVar7 = FUN_0049ea50();
      if (iVar7 < 2) {
        fStack_28 = DAT_008d132c * 0.5;
      }
      else {
        fStack_28 = DAT_008d132c;
      }
      fStack_20 = fStack_28 + 20.0;
      fVar2 = fStack_20;
      if (fVar4 <= fStack_20) {
        iVar7 = *(int *)(param_3 + (uint)*(ushort *)(param_1 + 0x30) * 4);
        iVar3 = *(int *)(iVar7 + 4);
        pfVar1 = (float *)(iVar3 + 0x10);
        FUN_00821b40();
        FUN_00821b11();
        bVar6 = *(byte *)(param_1 + 0x43);
        if (fStack_28 <= fVar4) {
          fVar4 = fStack_20 - fVar4;
          fStack_20 = (float)(uint)bVar6;
          FUN_008219f0((double)(fVar4 * (float)bVar6 * 0.05));
          fStack_20 = (float)FUN_00821b40();
          fStack_20 = (float)FUN_00821b40();
          bVar6 = FUN_00821b40();
        }
        fStack_20 = (float)(uint)*(byte *)(param_1 + 0x44);
        uVar8 = FUN_00821b40();
        uVar8 = uVar8 & 0xffff;
        DAT_00c02dc0 = *(undefined4 *)(param_1 + 0x3c);
        uStack_38 = (float)CONCAT22(CONCAT11(bVar6,(char)(*(byte *)(param_1 + 0x42) * uVar8 >> 8)),
                                    CONCAT11((char)(*(byte *)(param_1 + 0x41) * uVar8 >> 8),
                                             (char)(*(byte *)(param_1 + 0x40) * uVar8 >> 8)));
        fStack_20 = uStack_38;
        FUN_0074c790(*(undefined4 *)(iVar7 + 0x18),&LAB_005dac10,&fStack_20);
        fVar4 = (float)(uint)*(ushort *)(param_1 + 0x32);
        fVar2 = fStack_20;
        while (fStack_20 = fVar4, fStack_20 != 0.0) {
          iVar9 = _rand();
          fStack_1c = (float)iVar9 * 3.051851e-05;
          _rand();
          FUN_005dab00(&fStack_c,param_1,iStack_34,iStack_30,fStack_1c);
          if (_DAT_00c02dbc - _FUN_00858ca0 <=
              SQRT((fStack_c - _DAT_00c02ddc) * (fStack_c - _DAT_00c02ddc) +
                   (fStack_8 - _DAT_00c02de0) * (fStack_8 - _DAT_00c02de0) +
                   (fStack_4 - _DAT_00c02de4) * (fStack_4 - _DAT_00c02de4))) {
            FUN_007f0e30(iVar3,&fStack_c);
            fStack_18 = *(float *)(param_1 + 0x4c);
            fStack_1c = (float)_rand();
            fVar4 = (float)(int)fStack_1c * 3.051851e-05 * fStack_18 + *(float *)(param_1 + 0x34);
            *pfVar1 = fVar4 * *pfVar1;
            *(float *)(iVar3 + 0x24) = fVar4 * *(float *)(iVar3 + 0x24);
            fStack_14 = *(float *)(param_1 + 0x50);
            fStack_1c = (float)_rand();
            *(float *)(iVar3 + 0x38) =
                 ((float)(int)fStack_1c * 3.051851e-05 * fStack_14 + *(float *)(param_1 + 0x38)) *
                 *(float *)(iVar3 + 0x38);
            fStack_10 = *(float *)(param_1 + 0x58);
            fStack_1c = (float)_rand();
            fVar4 = _DAT_00c02db8 * *(float *)(param_1 + 0x54) *
                    ((float)(int)fStack_1c * 3.051851e-05 * fStack_10 + 1.0);
            *(float *)(iVar3 + 0x30) = fVar4;
            *(float *)(iVar3 + 0x34) = fVar4;
            FUN_007f18a0(pfVar1);
            (**(code **)(iVar7 + 0x48))(iVar7);
          }
          else {
            _rand();
            _rand();
            _rand();
          }
          fVar2 = (float)((int)fStack_20 + -1);
          fVar4 = fVar2;
        }
      }
      fStack_20 = fVar2;
      iStack_34 = iStack_34 + 0x5c;
      iStack_30 = iStack_30 + 0x5c;
      param_1 = param_1 + 0x5c;
      iStack_2c = iStack_2c + 1;
    } while (iStack_2c < param_2);
  }
  return 1;
}


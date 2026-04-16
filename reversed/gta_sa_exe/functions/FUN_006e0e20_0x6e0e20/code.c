/*
 * Decompiled function
 * Entry address: 0x6e0e20
 * Signature: undefined FUN_006e0e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_006e0e20(int param_1,float *param_2,char param_3)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_4;
  
  pfVar3 = (float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + param_1 * 0x18);
  fStack_44 = *pfVar3;
  fStack_40 = pfVar3[1];
  fStack_3c = pfVar3[2];
  if ((((param_1 != 1) || (fStack_44 != 0.0)) || (fStack_40 != 0.0)) || (fStack_3c != 0.0)) {
    FUN_0059c890(&fStack_94,param_2,&fStack_44);
    if (param_3 == '\0') {
      fVar1 = fStack_44 + fStack_44;
      fStack_84 = fVar1 * param_2[1];
      fStack_80 = fVar1 * param_2[2];
      fStack_94 = fStack_94 - fVar1 * *param_2;
      fStack_90 = fStack_90 - fStack_84;
      fStack_8c = fStack_8c - fStack_80;
    }
    if (DAT_00b6f03c == 0) {
      pfVar3 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar3 = (float *)(DAT_00b6f03c + 0x30);
    }
    fStack_48 = pfVar3[2] - fStack_8c;
    fStack_4c = pfVar3[1] - fStack_90;
    fStack_50 = *pfVar3 - fStack_94;
    FUN_0059c970();
    fStack_7c = fStack_50 * param_2[4] + fStack_4c * param_2[5] + fStack_48 * param_2[6];
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
    (**(code **)(DAT_00c97b24 + 0x20))(7,2);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1d,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
    bVar2 = FUN_00821b40();
    fVar1 = 0.15;
    if (*(short *)(in_ECX + 0x22) == 0x212) {
      fVar1 = 0.5;
    }
    fStack_88 = fVar1 * param_2[8];
    fStack_84 = fVar1 * param_2[9];
    fStack_60 = param_2[4] - fStack_88;
    fStack_5c = param_2[5] - fStack_84;
    fStack_58 = param_2[6] - fVar1 * param_2[10];
    FUN_0059c910();
    FUN_0059c730(&fStack_38,&fStack_60,&fStack_50);
    FUN_0059c910();
    fStack_94 = fStack_94 - param_2[4] * 0.1;
    fStack_90 = fStack_90 - param_2[5] * 0.1;
    fStack_8c = fStack_8c - param_2[6] * 0.1;
    DAT_00c4d958 = fStack_94 - fStack_38 * 0.05;
    DAT_00c4d95c = fStack_90 - fStack_34 * 0.05;
    DAT_00c4d960 = fStack_8c - fStack_30 * 0.05;
    DAT_00c4d97c = fStack_38 * 0.05 + fStack_94;
    DAT_00c4d980 = fStack_34 * 0.05 + fStack_90;
    DAT_00c4d984 = fStack_30 * 0.05 + fStack_8c;
    fStack_18 = fStack_38 * 0.5;
    fStack_2c = fStack_30 * 0.5;
    fStack_1c = fStack_60 * 3.0;
    fStack_54 = fStack_5c * 3.0;
    fStack_7c = fStack_58 * 3.0;
    DAT_00c4d9a0 = (fStack_1c + fStack_94) - fStack_18;
    DAT_00c4d9a4 = (fStack_54 + fStack_90) - fStack_34 * 0.5;
    DAT_00c4d9a8 = (fStack_7c + fStack_8c) - fStack_2c;
    DAT_00c4d9c4 = fStack_1c + fStack_94 + fStack_18;
    DAT_00c4d9c8 = fStack_54 + fStack_90 + fStack_34 * 0.5;
    DAT_00c4d9cc = fStack_7c + fStack_8c + fStack_2c;
    fStack_10 = fStack_58 * 0.2;
    DAT_00c4d9e8 = fStack_60 * 0.2 + fStack_94;
    DAT_00c4b95c = 4;
    DAT_00c4b962 = 4;
    DAT_00c4b968 = 4;
    DAT_00c4b96e = 4;
    DAT_00c4d9ec = fStack_5c * 0.2 + fStack_90;
    DAT_00c4b95a = 1;
    DAT_00c4b95e = 1;
    DAT_00c4d9f0 = fStack_10 + fStack_8c;
    DAT_00c4d970 = (uint)bVar2 << 0x18 | 0xffffff;
    DAT_00c4d9b8 = 0xffffff;
    DAT_00c4d9dc = 0xffffff;
    DAT_00c4b958 = 0;
    DAT_00c4b960 = 3;
    DAT_00c4b964 = 2;
    DAT_00c4b966 = 3;
    DAT_00c4b96a = 0;
    DAT_00c4b96c = 2;
    DAT_00c4b954 = 0xc;
    DAT_00c4b950 = 5;
    DAT_00c4d994 = DAT_00c4d970;
    DAT_00c4da00 = DAT_00c4d970;
    fStack_88 = DAT_00c4d9e8;
    fStack_84 = DAT_00c4d9ec;
    fStack_80 = DAT_00c4d9f0;
    fStack_78 = DAT_00c4d9a0;
    fStack_74 = DAT_00c4d9a4;
    fStack_70 = DAT_00c4d9a8;
    fStack_6c = DAT_00c4d9c4;
    fStack_68 = DAT_00c4d9c8;
    fStack_64 = DAT_00c4d9cc;
    fStack_28 = DAT_00c4d958;
    fStack_24 = DAT_00c4d95c;
    fStack_20 = DAT_00c4d960;
    fStack_4 = DAT_00c4d984;
    iVar4 = FUN_007ef450(&DAT_00c4d958,5,0,0x18);
    if (iVar4 != 0) {
      FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
      FUN_007ef520();
    }
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  }
  return;
}


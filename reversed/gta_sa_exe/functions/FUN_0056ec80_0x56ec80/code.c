/*
 * Decompiled function
 * Entry address: 0x56ec80
 * Signature: undefined FUN_0056ec80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb80 @ 0x53fb80 | (global)
 * CALLEE: FUN_0053fbd0 @ 0x53fbd0 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: FUN_0053ff90 @ 0x53ff90 | (global)
 * CALLEE: FUN_0050a970 @ 0x50a970 | (global)
 * CALLEE: FUN_0050ad20 @ 0x50ad20 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0073b430 @ 0x73b430 | (global)
 * CALLEE: FUN_0073fb10 @ 0x73fb10 | (global)
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0056ec80(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  short sVar5;
  undefined4 *puVar6;
  char *in_ECX;
  float10 fVar7;
  float10 fVar8;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  fVar4 = DAT_00b7cb5c;
  if (*in_ECX != '\0') {
    sVar5 = FUN_0053fb80();
    *(float *)(in_ECX + 4) = (float)(int)sVar5 * fVar4 * 0.00033333333 + *(float *)(in_ECX + 4);
    fVar4 = DAT_00b7cb5c;
    if (DAT_00b73402 == '\0') {
      sVar5 = FUN_0053fbd0();
      fVar4 = *(float *)(in_ECX + 8) - (float)(int)sVar5 * fVar4 * 0.00033333333;
    }
    else {
      sVar5 = FUN_0053fbd0();
      fVar4 = (float)(int)sVar5 * fVar4 * 0.00033333333 + *(float *)(in_ECX + 8);
    }
    *(float *)(in_ECX + 8) = fVar4;
    if (0.9 < *(float *)(in_ECX + 4)) {
      builtin_strncpy(in_ECX + 4,"fff?",4);
    }
    if (*(float *)(in_ECX + 4) < -0.9) {
      in_ECX[4] = 'f';
      in_ECX[5] = 'f';
      in_ECX[6] = 'f';
      in_ECX[7] = -0x41;
    }
    if (0.9 < *(float *)(in_ECX + 8)) {
      builtin_strncpy(in_ECX + 8,"fff?",4);
    }
    if (*(float *)(in_ECX + 8) < -0.9) {
      in_ECX[8] = 'f';
      in_ECX[9] = 'f';
      in_ECX[10] = 'f';
      in_ECX[0xb] = -0x41;
    }
    sVar5 = FUN_0053ff90();
    if (sVar5 != 0) {
      FUN_0050a970(&DAT_00b6f028,0x3e4ccccd);
      fVar7 = (float10)FUN_0050ad20();
      fVar7 = (float10)fptan(fVar7 * (float10)0.008726646);
      fVar7 = (fVar7 / (float10)DAT_00c3efa4) * (float10)*(float *)(in_ECX + 8);
      fStack_40 = (float)((float10)DAT_00b6f9bc * fVar7);
      fStack_3c = (float)((float10)DAT_00b6f9c0 * fVar7);
      fStack_38 = (float)((float10)DAT_00b6f9c4 * fVar7);
      fVar7 = (float10)FUN_0050ad20();
      fVar8 = (float10)*(float *)(in_ECX + 4);
      fVar7 = (float10)fptan(fVar7 * (float10)0.008726646);
      fStack_28 = (float)((float10)(float)((float10)DAT_00b6f99c * fVar8) * fVar7);
      fStack_24 = DAT_00b6f9b0 - (float)((float10)(float)((float10)DAT_00b6f9a0 * fVar8) * fVar7);
      fStack_20 = (float)((float10)DAT_00b6f9b4 - fVar8 * (float10)DAT_00b6f9a4 * fVar7);
      fStack_4c = (DAT_00b6f9ac - fStack_28) - fStack_40;
      fStack_48 = fStack_24 - fStack_3c;
      fStack_44 = fStack_20 - fStack_38;
      fStack_58 = fStack_4c * 200.0 + DAT_00b6f9cc;
      fStack_54 = DAT_00b6f9d0 + fStack_48 * 200.0;
      fStack_50 = DAT_00b6f9d4 + fStack_44 * 200.0;
      FUN_0073b430(0x1f,5000);
      if (DAT_00b6f03c == 0) {
        puVar6 = &DAT_00b6f02c;
      }
      else {
        puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
      }
      uStack_34 = *puVar6;
      uStack_30 = puVar6[1];
      uStack_2c = puVar6[2];
      uVar1 = *(uint *)((&DAT_00b7cd98)[param_1 * 100] + 0x470);
      *(uint *)((&DAT_00b7cd98)[param_1 * 100] + 0x470) = uVar1 & 0xfdffffff;
      FUN_0073fb10((&DAT_00b7cd98)[param_1 * 100],&uStack_34,&uStack_34,0,&fStack_58,0,1,1);
      iVar2 = (&DAT_00b7cd98)[param_1 * 100];
      uVar3 = *(uint *)(iVar2 + 0x470);
      *(uint *)(iVar2 + 0x470) =
           uVar3 ^ ((uint)((byte)(uVar1 >> 0x19) & 1) << 0x19 ^ uVar3) & 0x2000000;
    }
  }
  return;
}


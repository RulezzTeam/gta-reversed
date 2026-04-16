/*
 * Decompiled function
 * Entry address: 0x41b980
 * Signature: undefined FUN_0041b980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044db00 @ 0x44db00 | (global)
 * CALLEE: FUN_0043c710 @ 0x43c710 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: char | char
 */

void FUN_0041b980(float param_1)

{
  float fVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short *psVar10;
  short *psVar11;
  undefined4 uVar12;
  int in_ECX;
  float10 fVar13;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (param_1 <= 0.01) {
    param_1 = 0.01;
  }
  uVar6 = *(ushort *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x38) = param_1;
  if ((*(int *)(&DAT_0096f854 + (uint)(uVar6 >> 10) * 4) != 0) &&
     (uVar7 = *(ushort *)(in_ECX + 0x16), *(int *)(&DAT_0096f854 + (uint)(uVar7 >> 10) * 4) != 0)) {
    psVar10 = (short *)((uVar6 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + (uint)(uVar6 >> 10) * 4));
    sVar8 = psVar10[4];
    psVar11 = (short *)((uVar7 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + (uint)(uVar7 >> 10) * 4));
    cVar2 = *(char *)(in_ECX + 0x25);
    cVar3 = *(char *)((int)psVar10 + 9);
    cVar4 = *(char *)(in_ECX + 0x26);
    sVar9 = psVar11[4];
    cVar5 = *(char *)((int)psVar11 + 9);
    fVar13 = (float10)FUN_0044db00();
    fVar1 = (float)((fVar13 + (float10)(int)*(char *)(in_ECX + 0x27)) * (float10)5.4);
    fVar13 = (float10)FUN_0044db00();
    fVar13 = (fVar13 + (float10)(int)*(char *)(in_ECX + 0x28)) * (float10)5.4;
    fStack_18 = (float)(fVar13 * (float10)((float)(int)cVar5 * 0.01 * (float)(int)cVar4) +
                       (float10)(int)*psVar11 * (float10)0.125);
    uStack_10 = 0;
    uStack_4 = 0;
    fStack_14 = (float)((float10)(int)psVar11[1] * (float10)0.125 -
                       fVar13 * (float10)((float)(int)(char)sVar9 * 0.01 * (float)(int)cVar4));
    fStack_c = fVar1 * (float)(int)cVar3 * 0.01 * (float)(int)cVar2 + (float)(int)*psVar10 * 0.125;
    fStack_8 = (float)(int)psVar10[1] * 0.125 -
               fVar1 * (float)(int)(char)sVar8 * 0.01 * (float)(int)cVar2;
    FUN_0043c710(&fStack_c,&fStack_18,
                 (float)(int)(char)psVar10[4] * 0.01 * (float)(int)*(char *)(in_ECX + 0x25),
                 (float)(int)*(char *)((int)psVar10 + 9) * 0.01 *
                 (float)(int)*(char *)(in_ECX + 0x25),
                 (float)(int)(char)psVar11[4] * 0.01 * (float)(int)*(char *)(in_ECX + 0x26),
                 (float)(int)*(char *)((int)psVar11 + 9) * 0.01 *
                 (float)(int)*(char *)(in_ECX + 0x26));
    uVar12 = FUN_00821b40();
    *(undefined4 *)(in_ECX + 0x10) = uVar12;
    uVar12 = FUN_00821b40();
    *(undefined4 *)(in_ECX + 0xc) = uVar12;
  }
  return;
}


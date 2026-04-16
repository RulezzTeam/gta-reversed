/*
 * Decompiled function
 * Entry address: 0x719b40
 * Signature: undefined FUN_00719b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00719840 @ 0x719840 | (global)
 * CALLEE: FUN_00719b40 @ 0x719b40 | (global)
 * CALLEE: FUN_00718f00 @ 0x718f00 | (global)
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00719b40(char *param_1,float param_2,char *param_3,char *param_4,undefined4 param_5)

{
  undefined2 uVar1;
  float fVar2;
  undefined2 uVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 uVar10;
  short sVar11;
  char *pcVar12;
  undefined4 uStack_8;
  
  pcVar8 = _DAT_00c71a60;
  if (DAT_00c71acc != DAT_00c71a94) {
    FUN_00719840();
    DAT_00c71acc = (ushort)DAT_00c71a94;
  }
  uVar7 = param_5;
  pcVar6 = param_4;
  pcVar12 = param_3;
  cVar5 = DAT_00c71a9b;
  cVar4 = DAT_00c71a96;
  if ((float)(int)DAT_00c71a96 == 0.0) {
    param_4 = (char *)(int)DAT_00c71a9b;
    if ((float)(int)param_4 == 0.0) goto LAB_00719f30;
    sVar11 = (short)DAT_00c71a9b;
    param_3 = _DAT_00c71a60;
    DAT_00c71a7e = 1;
    _DAT_00c71a60 = CONCAT11(DAT_00c71a98,DAT_00c71a97);
    _DAT_00c71a60 = (char *)CONCAT13(DAT_00c71a9a,CONCAT12(DAT_00c71a99,_DAT_00c71a60));
    DAT_00c71a9b = 0;
    if (DAT_00c71a6c != 0.0) {
      fVar2 = (float)(int)sVar11;
      DAT_00c71a70 = (float)DAT_00c17044 * 0.0015625 * fVar2 + DAT_00c71a70;
      DAT_00c71a74 = (float)DAT_00c17048 * 0.002232143 * fVar2 + DAT_00c71a74;
    }
    param_4 = (char *)(float)(int)sVar11;
    FUN_00719b40((float)DAT_00c17044 * 0.0015625 * (float)param_4 + (float)param_1,
                 param_2 - (float)DAT_00c17048 * 0.002232143 * (float)param_4,pcVar12,pcVar6,param_5
                );
    FUN_00719b40((float)param_1 - (float)DAT_00c17044 * 0.0015625 * (float)param_4,
                 param_2 - (float)DAT_00c17048 * 0.002232143 * (float)param_4,pcVar12,pcVar6,uVar7);
    FUN_00719b40((float)DAT_00c17044 * 0.0015625 * (float)param_4 + (float)param_1,
                 (float)DAT_00c17048 * 0.002232143 * (float)param_4 + param_2,pcVar12,pcVar6,uVar7);
    FUN_00719b40((float)param_1 - (float)DAT_00c17044 * 0.0015625 * (float)param_4,
                 (float)DAT_00c17048 * 0.002232143 * (float)param_4 + param_2,pcVar12,pcVar6,uVar7);
    FUN_00719b40((float)DAT_00c17044 * 0.0015625 * (float)param_4 + (float)param_1,param_2,pcVar12,
                 pcVar6,uVar7);
    FUN_00719b40((float)param_1 - (float)DAT_00c17044 * 0.0015625 * (float)param_4,param_2,pcVar12,
                 pcVar6,uVar7);
    FUN_00719b40(param_1,(float)DAT_00c17048 * 0.002232143 * (float)param_4 + param_2,pcVar12,pcVar6
                 ,uVar7);
    FUN_00719b40(param_1,param_2 - (float)DAT_00c17048 * 0.002232143 * (float)param_4,pcVar12,pcVar6
                 ,uVar7);
    uVar3 = SUB42(param_3,0);
    uVar1 = param_3._2_2_;
    DAT_00c71a9b = cVar5;
  }
  else {
    sVar11 = (short)DAT_00c71a96;
    param_4 = _DAT_00c71a60;
    DAT_00c71a7e = 1;
    _DAT_00c71a60 = CONCAT11(DAT_00c71a98,DAT_00c71a97);
    _DAT_00c71a60 = (char *)CONCAT13(DAT_00c71a9a,CONCAT12(DAT_00c71a99,_DAT_00c71a60));
    DAT_00c71a96 = 0;
    if (DAT_00c71a6c != 0.0) {
      fVar2 = (float)(int)sVar11;
      DAT_00c71a70 = (float)DAT_00c17044 * 0.0015625 * fVar2 + DAT_00c71a70;
      DAT_00c71a74 = (float)DAT_00c17048 * 0.002232143 * fVar2 + DAT_00c71a74;
    }
    param_3 = (char *)(int)sVar11;
    FUN_00719b40((float)DAT_00c17044 * 0.0015625 * (float)(int)param_3 + (float)param_1,
                 (float)DAT_00c17048 * 0.002232143 * (float)(int)param_3 + param_2,pcVar12,pcVar6,
                 param_5);
    uVar3 = SUB42(param_4,0);
    uVar1 = param_4._2_2_;
    DAT_00c71a96 = cVar4;
  }
  _DAT_00c71a60 = (char *)CONCAT13((char)((ushort)uVar1 >> 8),CONCAT12((char)uVar1,uVar3));
  DAT_00c71a7e = '\0';
LAB_00719f30:
  if (pcVar12 + ((int)&DAT_00c7187c - (int)pcVar6) <= DAT_00c716a8) {
    FUN_00719840();
  }
  *(char **)(DAT_00c716a8 + 4) = param_1;
  *(float *)(DAT_00c716a8 + 8) = param_2;
  *(undefined4 *)(DAT_00c716a8 + 0xc) = DAT_00c71a64;
  *(undefined4 *)(DAT_00c716a8 + 0x10) = DAT_00c71a68;
  DAT_00c716a8[0x14] = DAT_00c71a60;
  DAT_00c716a8[0x15] = DAT_00c71a61;
  DAT_00c716a8[0x16] = DAT_00c71a62;
  DAT_00c716a8[0x17] = DAT_00c71a63;
  *(undefined4 *)(DAT_00c716a8 + 0x18) = param_5;
  *(float *)(DAT_00c716a8 + 0x1c) = DAT_00c71a6c;
  uStack_8._3_1_ = (undefined1)((uint)pcVar8 >> 0x18);
  *(float *)(DAT_00c716a8 + 0x20) = DAT_00c71a70;
  *(float *)(DAT_00c716a8 + 0x24) = DAT_00c71a74;
  DAT_00c716a8[0x29] = DAT_00c71a95;
  DAT_00c716a8[0x2a] = DAT_00c71a7d;
  *(ushort *)(DAT_00c716a8 + 0x2c) = (ushort)DAT_00c71a94;
  DAT_00c716a8[0x28] = DAT_00c71a7e;
  DAT_00c716a8[0x2e] = DAT_00c71a9c;
  DAT_00c716a8 = DAT_00c716a8 + 0x30;
  uVar10 = uStack_8._3_1_;
  while (uStack_8 = pcVar8, pcVar12 < pcVar6) {
    if (*pcVar12 == '~') {
      param_1 = _DAT_00c71a60;
      pcVar9 = (char *)FUN_00718f00(pcVar12,&param_1,DAT_00c71ac8,0);
      if ((DAT_00c71a7e == '\0') && (DAT_00c71a54 == '\0')) {
        _DAT_00c71a60 = SUB43(param_1,0);
        uStack_8 = (char *)((uint)param_1 & 0xffffff);
        uVar10 = DAT_00c71a63;
      }
      DAT_00c71a54 = '\0';
      for (; pcVar8 = uStack_8, pcVar12 != pcVar9; pcVar12 = pcVar12 + 1) {
        *DAT_00c716a8 = *pcVar12;
        DAT_00c716a8 = DAT_00c716a8 + 1;
      }
    }
    else {
      *DAT_00c716a8 = *pcVar12;
      DAT_00c716a8 = DAT_00c716a8 + 1;
      pcVar12 = pcVar12 + 1;
      pcVar8 = uStack_8;
    }
  }
  *DAT_00c716a8 = '\0';
  do {
    DAT_00c716a8 = DAT_00c716a8 + 1;
  } while (((uint)DAT_00c716a8 & 3) != 0);
  if (DAT_00c71a7e == '\0') {
    _DAT_00c71a60 = (char *)CONCAT13(uVar10,(int3)uStack_8);
  }
  return;
}


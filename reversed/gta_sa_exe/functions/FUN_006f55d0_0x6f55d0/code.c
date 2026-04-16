/*
 * Decompiled function
 * Entry address: 0x6f55d0
 * Signature: undefined FUN_006f55d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_00538890 @ 0x538890 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: short * | short
 * TYPE: float * | float
 */

void FUN_006f55d0(undefined4 param_1,int *param_2,int *param_3,float *param_4,int param_5)

{
  short *psVar1;
  undefined2 uVar2;
  char *_Memory;
  char *pcVar3;
  void *pvVar4;
  void *pvVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  bool bVar11;
  float10 extraout_ST0;
  float10 fVar12;
  float10 fVar13;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848aab;
  pvStack_c = ExceptionList;
  if (*param_2 != 0) {
    if (0 < *param_3) {
      iVar7 = *param_2;
      iVar8 = 1;
      iVar10 = 0;
      ExceptionList = &pvStack_c;
      do {
        uVar2 = FUN_00821b40();
        *(undefined2 *)(iVar10 + 6 + iVar7) = uVar2;
        iVar7 = *param_2;
        psVar1 = (short *)(iVar7 + (iVar8 % *param_3) * 10);
        pvStack_1c = (void *)(int)*psVar1;
        fVar12 = (float10)(int)*(short *)(iVar10 + 2 + iVar7) * (float10)0.125 -
                 (float10)(int)psVar1[1] * (float10)0.125;
        fVar13 = (float10)(int)*(short *)(iVar10 + iVar7) * (float10)0.125 -
                 (float10)(int)pvStack_1c * (float10)0.125;
        bVar11 = iVar8 < *param_3;
        iVar8 = iVar8 + 1;
        iVar10 = iVar10 + 10;
      } while (bVar11);
      *param_4 = (float)(SQRT(fVar12 * fVar12 + fVar13 * fVar13) + extraout_ST0);
      ExceptionList = pvStack_c;
      return;
    }
    *param_4 = 0.0;
    return;
  }
  ExceptionList = &pvStack_c;
  _Memory = operator_new(0xb530);
  FUN_00538890(param_1,_Memory,0xb530,&DAT_00859c6c);
  cVar6 = *_Memory;
  iVar7 = 0;
  iVar8 = 0;
  if (cVar6 != '\n') {
    pcVar3 = _Memory;
    do {
      iVar8 = iVar8 + 1;
      pcVar3[(int)s__00b71670 - (int)_Memory] = cVar6;
      cVar6 = pcVar3[1];
      iVar7 = iVar7 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar6 != '\n');
  }
  s__00b71670[iVar8] = '\0';
  iVar7 = iVar7 + 1;
  iVar8 = 10;
  bVar11 = true;
  pcVar3 = "processed";
  pcVar9 = s__00b71670;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    bVar11 = *pcVar3 == *pcVar9;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  } while (bVar11);
  if (bVar11) {
    iVar8 = 0;
    cVar6 = _Memory[iVar7];
    while (cVar6 != '\n') {
      s__00b71670[iVar8] = cVar6;
      iVar10 = iVar7 + 1;
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 1;
      cVar6 = _Memory[iVar10];
    }
    s__00b71670[iVar8] = '\0';
    iVar7 = iVar7 + 1;
  }
  _sscanf(s__00b71670,"%d",param_3);
  iVar8 = *param_3;
  pvVar4 = operator_new(iVar8 * 10);
  uStack_4 = 0;
  pvVar5 = (void *)0x0;
  pvStack_1c = pvVar4;
  if (pvVar4 != (void *)0x0) {
    FUN_00403d60(pvVar4,10,iVar8,&LAB_006f5370);
    pvVar5 = pvVar4;
  }
  *param_2 = (int)pvVar5;
  iVar8 = 0;
  iStack_20 = 0;
  if (0 < *param_3) {
    puStack_24 = &DAT_008d48f8;
    do {
      cVar6 = _Memory[iVar7];
      if (cVar6 != '\n') {
        pcVar3 = s__00b71670;
        do {
          *pcVar3 = cVar6;
          cVar6 = _Memory[iVar7 + 1];
          pcVar3 = pcVar3 + 1;
          iVar7 = iVar7 + 1;
        } while (cVar6 != '\n');
      }
      iVar7 = iVar7 + 1;
      _sscanf(s__00b71670,"%f %f %f %d",&uStack_30,&uStack_2c,&uStack_28,&pvStack_1c);
      uVar2 = FUN_00821b40();
      *(undefined2 *)(iVar8 + *param_2) = uVar2;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(iVar8 + 2 + *param_2) = uVar2;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(iVar8 + 4 + *param_2) = uVar2;
      if ((param_5 == 0) && (pvStack_1c != (void *)0x0)) {
        uStack_14 = uStack_2c;
        uStack_18 = uStack_30;
        uStack_10 = uStack_28;
        *puStack_24 = uStack_30;
        puStack_24[1] = uStack_2c;
        puStack_24[2] = uStack_28;
        puStack_24 = puStack_24 + 3;
      }
      iStack_20 = iStack_20 + 1;
      iVar8 = iVar8 + 10;
    } while (iStack_20 < *param_3);
  }
                    /* WARNING: Subroutine does not return */
  _free(_Memory);
}


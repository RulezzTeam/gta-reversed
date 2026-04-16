/*
 * Decompiled function
 * Entry address: 0x66c4e0
 * Signature: undefined FUN_0066c4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061bf20 @ 0x61bf20 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0062f370 @ 0x62f370 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0062f360 @ 0x62f360 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: undefined3 | undefined3
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

uint FUN_0066c4e0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  float *pfVar12;
  undefined3 uVar14;
  uint uVar13;
  undefined2 extraout_var;
  int in_ECX;
  float10 fVar15;
  char cStack_39;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845268;
  pvStack_c = ExceptionList;
  cStack_39 = '\x01';
  ExceptionList = &pvStack_c;
  if ((*(byte *)(in_ECX + 0x78) & 2) != 0) {
    ExceptionList = &pvStack_c;
    cStack_39 = FUN_0061bf20(param_1);
  }
  if (*(int *)(in_ECX + 0x7c) == -1) {
    if ((*(byte *)(in_ECX + 0x78) & 2) == 0) {
      *(uint *)(in_ECX + 0x7c) = DAT_00b7cb84 + 2000;
    }
    else if (cStack_39 != '\0') {
      *(uint *)(in_ECX + 0x7c) = DAT_00b7cb84 + 500;
    }
  }
  if ((*(byte *)(in_ECX + 0x78) & 1) != 0) {
    FUN_0062f310(20000,0,0,0x41000000);
    uStack_4 = 0;
    FUN_0062f370(param_1);
    cVar11 = FUN_005df8f0();
    if (cVar11 != '\0') {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x47c) + 0x14) + 0x18))(param_1,2,0);
    }
    *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(in_ECX + 0x70);
    *(byte *)(in_ECX + 0x78) = *(byte *)(in_ECX + 0x78) & 0xfe;
    uStack_4 = 0xffffffff;
    FUN_0062f360();
  }
  pfVar4 = *(float **)(param_1 + 0x14);
  pfVar12 = pfVar4 + 0xc;
  if (pfVar4 == (float *)0x0) {
    pfVar12 = (float *)(param_1 + 4);
  }
  fVar8 = *pfVar12 - *(float *)(in_ECX + 100);
  fVar1 = pfVar12[1] - *(float *)(in_ECX + 0x68);
  fVar8 = fVar8 * fVar8 + fVar1 * fVar1;
  if (fVar8 < 0.0025000002) {
    *(undefined4 *)(param_1 + 0x4d8) = 0;
    *(undefined4 *)(param_1 + 0x4dc) = 0;
  }
  else {
    pfVar12 = pfVar4 + 0xc;
    if (pfVar4 == (float *)0x0) {
      pfVar12 = (float *)(param_1 + 4);
    }
    fVar5 = *(float *)(in_ECX + 0x74);
    fVar9 = (*(float *)(in_ECX + 100) - *pfVar12) * fVar5;
    fVar10 = (*(float *)(in_ECX + 0x68) - pfVar12[1]) * fVar5;
    fVar5 = (*(float *)(in_ECX + 0x6c) - pfVar12[2]) * fVar5;
    fVar1 = pfVar4[6];
    fVar2 = pfVar4[5];
    fVar3 = pfVar4[4];
    *(float *)(param_1 + 0x4d8) = fVar9 * *pfVar4 + fVar10 * pfVar4[1] + fVar5 * pfVar4[2];
    *(float *)(param_1 + 0x4dc) = fVar9 * fVar3 + fVar10 * fVar2 + fVar5 * fVar1;
  }
  uVar6 = *(uint *)(in_ECX + 0x7c);
  uVar14 = (undefined3)(uVar6 >> 8);
  if (DAT_00b7cb84 <= uVar6) {
    uVar13 = CONCAT31(uVar14,cStack_39);
    if ((cStack_39 != '\0') &&
       (uVar13 = CONCAT22((short)(uVar6 >> 0x10),
                          (ushort)(fVar8 < 0.0025000002) << 8 | (ushort)NAN(fVar8) << 10 |
                          (ushort)(fVar8 == 0.0025000002) << 0xe), fVar8 < 0.0025000002)) {
      fVar15 = (float10)FUN_0053cb50(*(float *)(param_1 + 0x558) - *(float *)(param_1 + 0x55c));
      fVar15 = ABS(fVar15);
      fVar7 = (float10)0.1;
      uVar13 = CONCAT22(extraout_var,
                        (ushort)(fVar15 < fVar7) << 8 | (ushort)(NAN(fVar15) || NAN(fVar7)) << 10 |
                        (ushort)(fVar15 == fVar7) << 0xe);
      if (fVar15 < fVar7) {
        ExceptionList = pvStack_c;
        return CONCAT31((int3)(uVar13 >> 8),1);
      }
    }
    ExceptionList = pvStack_c;
    return uVar13 & 0xffffff00;
  }
  ExceptionList = pvStack_c;
  return CONCAT31(uVar14,1);
}


/*
 * Decompiled function
 * Entry address: 0x66afd0
 * Signature: undefined FUN_0066afd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_004af010 @ 0x4af010 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0066af60 @ 0x66af60 | (global)
 * CALLEE: FUN_004af0a0 @ 0x4af0a0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_0066afd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  undefined1 auStack_1c [16];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008450b8;
  pvStack_c = ExceptionList;
  pfVar10 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar10 = (float *)(param_1 + 4);
  }
  iVar1 = *(int *)(param_1 + 0x47c);
  iVar9 = 0;
  ExceptionList = &pvStack_c;
  do {
    iVar2 = *(int *)(iVar1 + 0xe0 + iVar9 * 4);
    iVar9 = iVar9 + 1;
    if ((((iVar2 != 0) && (iVar2 != *(int *)(param_1 + 0x58c))) &&
        (40000 < *(uint *)(*(int *)(iVar2 + 900) + 0xd8))) && (500.0 < *(float *)(iVar2 + 0x4c0))) {
      pfVar8 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar8 = (float *)(iVar2 + 4);
      }
      fVar4 = *pfVar8 - *pfVar10;
      fVar5 = pfVar8[1] - pfVar10[1];
      fVar6 = pfVar8[2] - pfVar10[2];
      if (((fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6 < 25.0) &&
          (iVar3 = *(int *)(param_1 + 0x14),
          0.0 < fVar4 * *(float *)(iVar3 + 0x10) +
                fVar5 * *(float *)(iVar3 + 0x14) + fVar6 * *(float *)(iVar3 + 0x18))) &&
         (cVar7 = FUN_0056a490(pfVar10,pfVar8,1,0,0,1,0,0,0), cVar7 != '\0')) {
        FUN_004af010(iVar2);
        uStack_4 = 0;
        FUN_004ab420(auStack_1c,0);
        FUN_0066af60(param_1);
        uStack_4 = 0xffffffff;
        FUN_004af0a0();
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    if (0xf < iVar9) {
      ExceptionList = pvStack_c;
      return 0;
    }
  } while( true );
}


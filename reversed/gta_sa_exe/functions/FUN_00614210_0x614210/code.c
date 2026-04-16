/*
 * Decompiled function
 * Entry address: 0x614210
 * Signature: undefined FUN_00614210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ebba0 @ 0x5ebba0 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_005ea390 @ 0x5ea390 | (global)
 * CALLEE: FUN_004af350 @ 0x4af350 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00601bb0 @ 0x601bb0 | (global)
 * CALLEE: FUN_00608260 @ 0x608260 | (global)
 * CALLEE: FUN_004af400 @ 0x4af400 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

undefined4
FUN_00614210(int param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_2c [14];
  undefined2 uStack_1e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar4 = param_6;
  fVar2 = 3.4028235e+38;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083eef8;
  pvStack_c = ExceptionList;
  iVar9 = DAT_00b74490[2];
  if (iVar9 != 0) {
    iVar10 = iVar9 * 0x7c4;
    do {
      pcVar1 = (char *)(DAT_00b74490[1] + -1 + iVar9);
      iVar9 = iVar9 + -1;
      iVar10 = iVar10 + -0x7c4;
      if ((-1 < *pcVar1) && (iVar6 = *DAT_00b74490 + iVar10, iVar6 != 0)) {
        if (*(int *)(iVar6 + 0x14) == 0) {
          pfVar7 = (float *)(iVar6 + 4);
        }
        else {
          pfVar7 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
        }
        fVar3 = (param_3 - *pfVar7) * (param_3 - *pfVar7) +
                (param_4 - pfVar7[1]) * (param_4 - pfVar7[1]);
        if (fVar3 < fVar2) {
          fVar2 = fVar3;
        }
      }
    } while (iVar9 != 0);
    if (fVar2 <= 0.122499995) {
      return 0;
    }
  }
  ExceptionList = &pvStack_c;
  uVar8 = param_2;
  uVar11 = param_6;
  FUN_005ee190(param_2,param_6);
  cVar5 = FUN_005ebba0(uVar8,uVar11);
  if ((cVar5 != '\0') &&
     (iVar9 = thunk_FUN_004018c3(*(undefined4 *)((&DAT_00a9b0c8)[param_1] + 0x28),param_1,&param_3,0
                                ), iVar9 != 0)) {
    FUN_005e47e0(1);
    iVar10 = param_7;
    if (param_7 == -1) {
      iVar10 = 2;
    }
    FUN_00600b50(iVar10);
    uVar8 = FUN_00673d00(iVar9);
    FUN_00681af0(uVar8,4,0);
    FUN_005ea390(param_2,uVar4,iVar9,0x3ca3d70a);
    *(uint *)(iVar9 + 0x474) = *(uint *)(iVar9 + 0x474) | 0x200000;
    FUN_004af350(param_2,uVar4,1);
    uStack_4 = 0;
    uStack_1e = 0xe9;
    FUN_004ab420(auStack_2c,0);
    FUN_00601bb0();
    FUN_00608260();
    uStack_4 = 0xffffffff;
    FUN_004af400();
    ExceptionList = pvStack_c;
    return 1;
  }
  ExceptionList = pvStack_c;
  return 0;
}


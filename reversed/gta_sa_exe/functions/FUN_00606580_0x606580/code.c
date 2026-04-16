/*
 * Decompiled function
 * Entry address: 0x606580
 * Signature: undefined FUN_00606580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_00601d70 @ 0x601d70 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_004100e0 @ 0x4100e0 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_004eea80 @ 0x4eea80 | (global)
 * CALLEE: FUN_004ae6e0 @ 0x4ae6e0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ae7a0 @ 0x4ae7a0 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00606580(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float10 fVar11;
  float10 fVar12;
  int iStack_78;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [40];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e9d8;
  pvStack_c = ExceptionList;
  if ((((param_2 != 0.0) && ((*(byte *)(param_1 + 0x1c) & 1) != 0)) &&
      (ExceptionList = &pvStack_c, iVar6 = FUN_006819d0(), iVar6 != 0)) &&
     ((cVar5 = FUN_0061a360(iVar6), cVar5 != '\0' && (iVar7 = FUN_00601d70(), iVar7 != 1)))) {
    iVar7 = *(int *)(param_1 + 0x47c);
    param_2 = 6.25;
    iStack_78 = 0;
    param_1 = 0;
    do {
      iVar1 = *(int *)(iVar7 + 0x130 + param_1 * 4);
      if (((iVar1 != 0) && (cVar5 = FUN_005e0170(), cVar5 != '\0')) &&
         ((*(byte *)(iVar1 + 0x1c) & 1) != 0)) {
        iVar2 = *(int *)(iVar4 + 0x14);
        iVar9 = iVar2 + 0x30;
        if (iVar2 == 0) {
          iVar9 = iVar4 + 4;
        }
        iVar3 = *(int *)(iVar1 + 0x14);
        iVar8 = iVar3 + 0x30;
        if (iVar3 == 0) {
          iVar8 = iVar1 + 4;
        }
        FUN_0040fe00(iVar8,iVar9);
        if (0.0 < fStack_6c * *(float *)(iVar2 + 0x10) +
                  fStack_64 * *(float *)(iVar2 + 0x18) + fStack_68 * *(float *)(iVar2 + 0x14)) {
          iVar9 = iVar3 + 0x30;
          if (iVar3 == 0) {
            iVar9 = iVar1 + 4;
          }
          FUN_0040fd10(0x3f333333,iVar9,0,0,0xff);
          if (*(int *)(iVar4 + 0x14) == 0) {
            iVar9 = iVar4 + 4;
          }
          else {
            iVar9 = *(int *)(iVar4 + 0x14) + 0x30;
          }
          cVar5 = FUN_004100e0(iVar9,iVar6 + 0xc,auStack_54,auStack_60);
          if ((cVar5 != '\0') && (fVar11 = (float10)FUN_00406da0(), fVar11 < (float10)param_2)) {
            param_2 = (float)fVar11;
            iStack_78 = iVar1;
          }
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < 0x10);
    if (iStack_78 != 0) {
      iVar7 = FUN_006819d0();
      if (((iVar7 != 0) && (cVar5 = FUN_0061a360(iVar7), cVar5 != '\0')) &&
         (fVar11 = (float10)FUN_0040fdb0(*(int *)(iVar4 + 0x14) + 0x10,
                                         *(int *)(iStack_78 + 0x14) + 0x10),
         (float10)0.923 <= fVar11)) {
        FUN_0040fec0(&fStack_6c,iVar4 + 0x44,0x42480000);
        FUN_0040fec0(auStack_60,iStack_78 + 0x44,0x42480000);
        fStack_64 = 0.0;
        uStack_58 = 0;
        fVar11 = (float10)FUN_00406da0();
        fVar12 = (float10)FUN_00406da0();
        if (((1.0 < param_2) &&
            (cVar5 = FUN_004eea80((float)(fVar12 + (float10)0.25),0,0x3c23d70a), cVar5 == '\0')) &&
           ((float)fVar11 < (float)(fVar12 + (float10)0.25))) {
          ExceptionList = pvStack_c;
          return;
        }
      }
      uVar10 = FUN_00601d70();
      FUN_004ae6e0(iStack_78,iVar6 + 0xc,uVar10);
      uStack_4 = 0;
      FUN_004ab420(auStack_34,0);
      uStack_4 = 0xffffffff;
      FUN_004ae7a0();
    }
  }
  ExceptionList = pvStack_c;
  return;
}


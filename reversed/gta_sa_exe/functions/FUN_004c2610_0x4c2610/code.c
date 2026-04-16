/*
 * Decompiled function
 * Entry address: 0x4c2610
 * Signature: undefined FUN_004c2610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006846f0 @ 0x6846f0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00601d70 @ 0x601d70 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0066a100 @ 0x66a100 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: float10 | float10
 */

void FUN_004c2610(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  int iStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b9a6;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 != 0) {
    iStack_20 = 4;
    ExceptionList = &pvStack_c;
    cVar2 = FUN_0061a360(param_3);
    if (cVar2 != '\0') {
      iStack_20 = *(int *)(param_1 + 0x24);
    }
    sVar1 = *(short *)(param_1 + 0xe);
    if (sVar1 == 200) {
      in_ECX[9] = 0;
    }
    else if (sVar1 == 0x395) {
      iVar3 = FUN_00681740(0x4b7);
      if (((4 < iStack_20) && (iVar3 != 0)) && (iVar6 = *(int *)(iVar3 + 0x10), iVar6 != 0)) {
        if (*(int *)(iVar6 + 0x480) == 0) {
          iVar7 = FUN_00601d70();
        }
        else {
          iVar7 = *(int *)(iVar6 + 0x534);
        }
        iVar5 = FUN_00681740(0x38b);
        if ((iVar5 != 0) && (iVar7 < 6)) {
          iVar7 = *(int *)(*in_ECX + 0x14);
          if (iVar7 == 0) {
            iVar7 = *in_ECX + 4;
          }
          else {
            iVar7 = iVar7 + 0x30;
          }
          if (*(int *)(iVar6 + 0x14) == 0) {
            iVar6 = iVar6 + 4;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x14) + 0x30;
          }
          FUN_0040fe60(&uStack_18,iVar6,iVar7);
          uStack_10 = 0;
          fVar8 = (float10)FUN_00406da0();
          fVar9 = (float10)*(float *)(iVar5 + 0x1c) * (float10)*(float *)(iVar5 + 0x1c);
          if (fVar8 - fVar9 < fVar9) {
            iStack_20 = 4;
          }
        }
      }
      iVar6 = FUN_0061a5a0(0x60);
      uStack_4 = 0;
      if (iVar6 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0066a100(iVar4,param_1 + 0x14,iStack_20);
      }
      in_ECX[9] = iVar4;
      if (iVar3 != 0) {
        *(byte *)(iVar4 + 0x5c) = *(byte *)(iVar4 + 0x5c) | 4;
      }
    }
    else if (sVar1 == 0x4b9) {
      iVar3 = FUN_0061a5a0(0x74);
      uStack_4 = 1;
      if (iVar3 == 0) {
        in_ECX[9] = 0;
      }
      else {
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        iVar4 = FUN_006846f0("CompPotPedCollResp",iVar4,1,0x3f000000,1,0,0,0);
        in_ECX[9] = iVar4;
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}


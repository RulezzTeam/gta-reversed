/*
 * Decompiled function
 * Entry address: 0x429600
 * Signature: undefined FUN_00429600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00737c80 @ 0x737c80 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_00429600(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (param_2 != 0) {
    pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar8 = (float *)(param_1 + 4);
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      pfVar6 = (float *)(param_2 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
    }
    fVar2 = pfVar6[2] - pfVar8[2];
    fVar4 = pfVar6[1] - pfVar8[1];
    fVar5 = *pfVar6 - *pfVar8;
    fVar3 = SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar5 * fVar5);
    if (((DAT_00b7cb84 / 2000 != DAT_00b7cb78 / 2000) && (fVar3 < 160.0)) && (30.0 < fVar3)) {
      FUN_0059c910();
      iVar1 = *(int *)(param_1 + 0x14);
      if (0.8 < fVar5 * *(float *)(iVar1 + 0x10) +
                fVar4 * *(float *)(iVar1 + 0x14) + fVar2 * *(float *)(iVar1 + 0x18)) {
        iVar9 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar9 = param_1 + 4;
        }
        uVar7 = FUN_0040fec0(auStack_24,iVar1 + 0x20,0x40400000);
        uVar7 = FUN_0040fec0(auStack_18,iVar1 + 0x10,0x40800000,uVar7);
        uVar7 = FUN_0040fe30(auStack_c,iVar9,uVar7);
        FUN_0040fe60(&uStack_30,uVar7);
        FUN_00737c80(param_1,0x14,uStack_30,uStack_2c,uStack_28,0x3f800000,(float *)(iVar1 + 0x10),
                     param_2);
        return;
      }
    }
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x707b40
 * Signature: undefined FUN_00707b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00707390 @ 0x707390 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00707b40(int param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fStack_c;
  float fStack_8;
  
  FUN_005e4280(&fStack_c,0,0);
  if (DAT_00b6f03c == 0) {
    pfVar3 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar3 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar1 = (fStack_c - *pfVar3) * (fStack_c - *pfVar3) +
          (fStack_8 - pfVar3[1]) * (fStack_8 - pfVar3[1]);
  if (fVar1 < _DAT_00c4b6b0) {
    iVar4 = FUN_0056e210(0xffffffff);
    if (param_1 != iVar4) {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar5 = param_1 + 4;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x14) + 0x30;
      }
      cVar2 = FUN_00420d40(iVar5,0x40000000);
      if (cVar2 == '\0') {
        return;
      }
    }
    uVar6 = DAT_00b7c4e8;
    if (_DAT_008d5240 * 0.5 <= SQRT(fVar1)) {
      uVar6 = FUN_00821b40();
    }
    fStack_c = fStack_c + param_2;
    fStack_8 = fStack_8 + param_3;
    FUN_00707390(1,DAT_00c403e4,&fStack_c,param_4,param_5,param_6,param_7,uVar6,uVar6,uVar6,uVar6,
                 0x40800000,0,0x3f800000,0,iVar4 == param_1);
  }
  return;
}


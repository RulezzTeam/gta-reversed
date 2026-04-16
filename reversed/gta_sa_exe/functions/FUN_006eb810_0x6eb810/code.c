/*
 * Decompiled function
 * Entry address: 0x6eb810
 * Signature: undefined FUN_006eb810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: thunk_FUN_006ea9f5 @ 0x6ea9f0 | (global)
 * CALLEE: FUN_006e91d0 @ 0x6e91d0 | (global)
 * CALLEE: FUN_006e73a0 @ 0x6e73a0 | (global)
 * CALLEE: FUN_006e5280 @ 0x6e5280 | (global)
 * CALLEE: FUN_006ec5d0 @ 0x6ec5d0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006eb810(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar3 = param_2;
  fStack_20 = (float)(param_1 + param_2) * 0.5;
  iVar5 = param_2 - param_1;
  fStack_1c = (float)(param_3 + param_4) * 0.5;
  uStack_18 = param_5;
  fVar1 = (float)iVar5 * 0.5;
  fVar2 = (float)(param_3 - param_4) * 0.5;
  fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  cVar4 = FUN_00420c40(&fStack_20,fVar1,&DAT_00b6fa74);
  if (cVar4 == '\0') {
    if (DAT_00b6f998 == '\0') {
      return;
    }
    cVar4 = FUN_00420c40(&fStack_20,fVar1,&DAT_00b6fabc);
    if (cVar4 == '\0') {
      return;
    }
  }
  if (param_3 < param_4) {
    param_2 = param_4;
    iVar10 = param_3;
  }
  else {
    param_2 = param_3;
    iVar10 = param_4;
  }
  iVar5 = iVar5 / 2;
  iVar11 = (param_2 - iVar10) / 2;
  iVar6 = iVar11 * iVar5 * 2;
  iVar7 = (iVar11 + 1) * (iVar5 + 1);
  if ((iVar11 * iVar5 * 6 < 0x1000) && (iVar7 < 0x800)) {
    thunk_FUN_006ea9f5(param_1,iVar10,iVar3,param_2);
    FUN_006e91d0(param_1,iVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
                 param_20,0,iVar6,iVar7,iVar5,iVar11);
    FUN_006e91d0(param_1,iVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
                 param_20,1,iVar6,iVar7,iVar5,iVar11);
    return;
  }
  if (iVar5 <= iVar11) {
    iVar10 = iVar10 + (iVar11 / 2) * 2;
    fVar1 = (float)(iVar10 - param_3) / (float)(param_4 - param_3);
    puVar8 = (undefined4 *)
             FUN_006e5280(&fStack_20,param_9,param_10,param_11,param_12,param_17,param_18,param_19,
                          param_20,fVar1);
    puVar9 = (undefined4 *)
             FUN_006e5280(auStack_10,param_5,param_6,param_7,param_8,param_13,param_14,param_15,
                          param_16,fVar1);
    FUN_006ec5d0(param_1,iVar3,param_3,iVar10,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,*puVar9,puVar9[1],puVar9[2],puVar9[3],*puVar8,puVar8[1],puVar8[2]
                 ,puVar8[3]);
    puVar8 = (undefined4 *)
             FUN_006e5280(auStack_10,param_9,param_10,param_11,param_12,param_17,param_18,param_19,
                          param_20,fVar1);
    puVar9 = (undefined4 *)
             FUN_006e5280(&param_5,param_5,param_6,param_7,param_8,param_13,param_14,param_15,
                          param_16,fVar1);
    FUN_006ec5d0(param_1,iVar3,iVar10,param_4,*puVar9,puVar9[1],puVar9[2],puVar9[3],*puVar8,
                 puVar8[1],puVar8[2],puVar8[3],param_13,param_14,param_15,param_16,param_17,param_18
                 ,param_19,param_20);
    return;
  }
  FUN_006e73a0(param_1 + (iVar5 / 2) * 2,param_1,iVar3,param_3,param_4,param_5,param_6,param_7,
               param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
               param_17,param_18,param_19,param_20);
  return;
}


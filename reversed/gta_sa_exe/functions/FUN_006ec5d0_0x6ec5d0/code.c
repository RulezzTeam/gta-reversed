/*
 * Decompiled function
 * Entry address: 0x6ec5d0
 * Signature: undefined FUN_006ec5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e73a0 @ 0x6e73a0 | (global)
 * CALLEE: FUN_006e5280 @ 0x6e5280 | (global)
 * CALLEE: FUN_006ec5d0 @ 0x6ec5d0 | (global)
 * CALLEE: FUN_006eb810 @ 0x6eb810 | (global)
 * CALLEE: thunk_FUN_006ebec5 @ 0x6ebec0 | (global)
 * CALLEE: thunk_FUN_006ea9f5 @ 0x6ea9f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_006ec5d0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar5 = param_4;
  iVar4 = param_3;
  iVar3 = DAT_00c1f954;
  iVar2 = DAT_00c1f950;
  if (param_3 < param_4) {
    param_4 = param_3;
    param_3 = iVar5;
  }
  if ((DAT_00c1f958 <= param_1) || (param_2 <= DAT_00c1f95c)) {
    thunk_FUN_006ebec5(param_1,param_2,iVar4,iVar5,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,
                       param_19,param_20);
    thunk_FUN_006ea9f5(param_1,param_4,param_2,param_3);
    return;
  }
  if ((DAT_00c1f950 <= param_4) || (param_3 <= DAT_00c1f954)) {
    thunk_FUN_006ebec5(param_1,param_2,iVar4,iVar5,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,
                       param_19,param_20);
    thunk_FUN_006ea9f5(param_1,param_4,param_2,param_3);
    return;
  }
  iVar8 = DAT_00c1f958;
  if ((param_2 <= DAT_00c1f958) && (iVar8 = DAT_00c1f95c, DAT_00c1f95c <= param_1)) {
    if (param_4 < DAT_00c1f954) {
      fVar1 = (float)(DAT_00c1f954 - iVar4) / (float)(iVar5 - iVar4);
      puVar6 = (undefined4 *)
               FUN_006e5280(auStack_20,param_9,param_10,param_11,param_12,param_17,param_18,param_19
                            ,param_20,fVar1);
      puVar7 = (undefined4 *)
               FUN_006e5280(auStack_10,param_5,param_6,param_7,param_8,param_13,param_14,param_15,
                            param_16,fVar1);
      FUN_006ec5d0(param_1,param_2,iVar4,DAT_00c1f954,param_5,param_6,param_7,param_8,param_9,
                   param_10,param_11,param_12,*puVar7,puVar7[1],puVar7[2],puVar7[3],*puVar6,
                   puVar6[1],puVar6[2],puVar6[3]);
      puVar6 = (undefined4 *)
               FUN_006e5280(auStack_10,param_9,param_10,param_11,param_12,param_17,param_18,param_19
                            ,param_20,fVar1);
      puVar7 = (undefined4 *)
               FUN_006e5280(auStack_20,param_5,param_6,param_7,param_8,param_13,param_14,param_15,
                            param_16,fVar1);
      FUN_006ec5d0(param_1,param_2,iVar3,iVar5,*puVar7,puVar7[1],puVar7[2],puVar7[3],*puVar6,
                   puVar6[1],puVar6[2],puVar6[3],param_13,param_14,param_15,param_16,param_17,
                   param_18,param_19,param_20);
      return;
    }
    if (param_3 <= DAT_00c1f950) {
      FUN_006eb810(param_1,param_2,iVar4,iVar5,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
                   param_20);
      return;
    }
    fVar1 = (float)(DAT_00c1f950 - iVar4) / (float)(iVar5 - iVar4);
    puVar6 = (undefined4 *)
             FUN_006e5280(auStack_10,param_9,param_10,param_11,param_12,param_17,param_18,param_19,
                          param_20,fVar1);
    puVar7 = (undefined4 *)
             FUN_006e5280(auStack_20,param_5,param_6,param_7,param_8,param_13,param_14,param_15,
                          param_16,fVar1);
    FUN_006ec5d0(param_1,param_2,iVar4,DAT_00c1f950,param_5,param_6,param_7,param_8,param_9,param_10
                 ,param_11,param_12,*puVar7,puVar7[1],puVar7[2],puVar7[3],*puVar6,puVar6[1],
                 puVar6[2],puVar6[3]);
    puVar6 = (undefined4 *)
             FUN_006e5280(auStack_10,param_9,param_10,param_11,param_12,param_17,param_18,param_19,
                          param_20,fVar1);
    puVar7 = (undefined4 *)
             FUN_006e5280(auStack_20,param_5,param_6,param_7,param_8,param_13,param_14,param_15,
                          param_16,fVar1);
    FUN_006ec5d0(param_1,param_2,iVar2,iVar5,*puVar7,puVar7[1],puVar7[2],puVar7[3],*puVar6,puVar6[1]
                 ,puVar6[2],puVar6[3],param_13,param_14,param_15,param_16,param_17,param_18,param_19
                 ,param_20);
    return;
  }
  FUN_006e73a0(iVar8,param_1,param_2,iVar4,iVar5,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
               param_20);
  return;
}


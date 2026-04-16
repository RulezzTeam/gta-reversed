/*
 * Decompiled function
 * Entry address: 0x6ee5a0
 * Signature: undefined FUN_006ee5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e5280 @ 0x6e5280 | (global)
 * CALLEE: FUN_006ee240 @ 0x6ee240 | (global)
 * CALLEE: FUN_006ec5d0 @ 0x6ec5d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_006ee5a0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 int param_14,int param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar5 = param_1 - param_3;
  iVar6 = param_15 - param_3;
  fVar1 = (float)iVar5 / (float)iVar6;
  if (param_3 < param_15) {
    if (param_2 == param_14) {
      iVar5 = ((param_2 - param_8) * iVar5) / iVar6 + param_8;
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_30,param_10,param_11,param_12,param_13,param_16,param_17,
                            param_18,param_19,fVar1);
      puVar3 = (undefined4 *)
               FUN_006e5280(auStack_20,param_10,param_11,param_12,param_13,param_4,param_5,param_6,
                            param_7,fVar1);
      FUN_006ee240(iVar5,param_3,*puVar3,puVar3[1],puVar3[2],puVar3[3],param_8,param_9,param_10,
                   param_11,param_12,param_13,iVar5,param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_20,param_10,param_11,param_12,param_13,param_16,param_17,
                            param_18,param_19,fVar1);
      puVar3 = (undefined4 *)
               FUN_006e5280(auStack_30,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                            param_19,fVar1);
      puVar4 = (undefined4 *)
               FUN_006e5280(auStack_10,param_10,param_11,param_12,param_13,param_4,param_5,param_6,
                            param_7,fVar1);
      FUN_006ec5d0(param_2,iVar5,param_3,param_1,param_4,param_5,param_6,param_7,*puVar4,puVar4[1],
                   puVar4[2],puVar4[3],*puVar3,puVar3[1],puVar3[2],puVar3[3],*puVar2,puVar2[1],
                   puVar2[2],puVar2[3]);
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_10,param_10,param_11,param_12,param_13,param_16,param_17,
                            param_18,param_19,fVar1);
      puVar3 = (undefined4 *)
               FUN_006e5280(auStack_20,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                            param_19,fVar1);
      uVar13 = *puVar2;
      uVar15 = puVar2[1];
      uVar16 = puVar2[2];
      uVar17 = puVar2[3];
      goto LAB_006ef626;
    }
    iVar6 = ((param_8 - param_2) * iVar5) / iVar6 + param_2;
    puVar2 = (undefined4 *)
             FUN_006e5280(auStack_10,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                          param_19,fVar1);
    puVar3 = (undefined4 *)
             FUN_006e5280(auStack_20,param_4,param_5,param_6,param_7,param_10,param_11,param_12,
                          param_13,fVar1);
    FUN_006ee240(param_2,param_3,param_4,param_5,param_6,param_7,iVar6,param_3,*puVar3,puVar3[1],
                 puVar3[2],puVar3[3],iVar6,param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
    puVar2 = (undefined4 *)
             FUN_006e5280(auStack_10,param_10,param_11,param_12,param_13,param_16,param_17,param_18,
                          param_19,fVar1);
    puVar3 = (undefined4 *)
             FUN_006e5280(auStack_20,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                          param_19,fVar1);
    puVar4 = (undefined4 *)
             FUN_006e5280(auStack_30,param_4,param_5,param_6,param_7,param_10,param_11,param_12,
                          param_13,fVar1);
    uVar13 = *puVar3;
    uVar15 = puVar3[1];
    uVar16 = puVar3[2];
    uVar17 = puVar3[3];
    uVar7 = *puVar4;
    uVar8 = puVar4[1];
    uVar9 = puVar4[2];
    iVar5 = param_3;
    param_3 = param_1;
    uVar10 = param_10;
    uVar11 = param_11;
    uVar12 = param_12;
    uVar14 = param_13;
    uVar18 = *puVar2;
    uVar19 = puVar2[1];
    uVar20 = puVar2[2];
    uVar21 = puVar2[3];
  }
  else {
    if (param_2 == param_14) {
      iVar5 = ((param_2 - param_8) * iVar5) / iVar6 + param_8;
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_10,param_10,param_11,param_12,param_13,param_16,param_17,
                            param_18,param_19,fVar1);
      puVar3 = (undefined4 *)
               FUN_006e5280(auStack_20,param_10,param_11,param_12,param_13,param_4,param_5,param_6,
                            param_7,fVar1);
      FUN_006ee240(iVar5,param_3,*puVar3,puVar3[1],puVar3[2],puVar3[3],param_8,param_9,param_10,
                   param_11,param_12,param_13,iVar5,param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_10,param_10,param_11,param_12,param_13,param_4,param_5,param_6,
                            param_7,fVar1);
      puVar3 = (undefined4 *)
               FUN_006e5280(auStack_20,param_10,param_11,param_12,param_13,param_16,param_17,
                            param_18,param_19,fVar1);
      puVar4 = (undefined4 *)
               FUN_006e5280(auStack_30,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                            param_19,fVar1);
      FUN_006ec5d0(param_2,iVar5,param_1,param_3,*puVar4,puVar4[1],puVar4[2],puVar4[3],*puVar3,
                   puVar3[1],puVar3[2],puVar3[3],param_4,param_5,param_6,param_7,*puVar2,puVar2[1],
                   puVar2[2],puVar2[3]);
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_10,param_10,param_11,param_12,param_13,param_16,param_17,
                            param_18,param_19,fVar1);
      puVar3 = (undefined4 *)
               FUN_006e5280(auStack_20,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                            param_19,fVar1);
      uVar13 = *puVar2;
      uVar15 = puVar2[1];
      uVar16 = puVar2[2];
      uVar17 = puVar2[3];
      goto LAB_006ef626;
    }
    iVar6 = ((param_8 - param_2) * iVar5) / iVar6 + param_2;
    puVar2 = (undefined4 *)
             FUN_006e5280(auStack_10,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                          param_19,fVar1);
    puVar3 = (undefined4 *)
             FUN_006e5280(auStack_20,param_4,param_5,param_6,param_7,param_10,param_11,param_12,
                          param_13,fVar1);
    FUN_006ee240(param_2,param_3,param_4,param_5,param_6,param_7,iVar6,param_3,*puVar3,puVar3[1],
                 puVar3[2],puVar3[3],iVar6,param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
    puVar2 = (undefined4 *)
             FUN_006e5280(auStack_10,param_4,param_5,param_6,param_7,param_10,param_11,param_12,
                          param_13,fVar1);
    puVar3 = (undefined4 *)
             FUN_006e5280(auStack_20,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                          param_19,fVar1);
    puVar4 = (undefined4 *)
             FUN_006e5280(auStack_30,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                          param_19,fVar1);
    uVar13 = *puVar2;
    uVar15 = puVar2[1];
    uVar16 = puVar2[2];
    uVar17 = puVar2[3];
    uVar10 = *puVar3;
    uVar11 = puVar3[1];
    uVar12 = puVar3[2];
    uVar14 = puVar3[3];
    uVar7 = *puVar4;
    uVar8 = puVar4[1];
    uVar9 = puVar4[2];
    iVar5 = param_1;
    uVar18 = param_10;
    uVar19 = param_11;
    uVar20 = param_12;
    uVar21 = param_13;
  }
  FUN_006ec5d0(iVar6,param_8,iVar5,param_3,uVar7,uVar8,uVar9,puVar4[3],uVar10,uVar11,uVar12,uVar14,
               uVar13,uVar15,uVar16,uVar17,uVar18,uVar19,uVar20,uVar21);
  puVar2 = (undefined4 *)
           FUN_006e5280(auStack_10,param_10,param_11,param_12,param_13,param_16,param_17,param_18,
                        param_19,fVar1);
  puVar3 = (undefined4 *)
           FUN_006e5280(auStack_20,param_4,param_5,param_6,param_7,param_16,param_17,param_18,
                        param_19,fVar1);
  uVar13 = *puVar2;
  uVar15 = puVar2[1];
  uVar16 = puVar2[2];
  uVar17 = puVar2[3];
  param_2 = iVar6;
  iVar5 = param_8;
LAB_006ef626:
  FUN_006ee240(param_2,param_1,*puVar3,puVar3[1],puVar3[2],puVar3[3],iVar5,param_1,uVar13,uVar15,
               uVar16,uVar17,param_14,param_15,param_16,param_17,param_18,param_19);
  return;
}


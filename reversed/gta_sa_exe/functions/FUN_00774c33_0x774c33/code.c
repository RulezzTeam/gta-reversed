/*
 * Decompiled function
 * Entry address: 0x774c33
 * Signature: undefined FUN_00774c33(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00773063 @ 0x773063 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: int[20] | int[20
 * TYPE: undefined8 | undefined8
 */

void FUN_00774c33(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  uint *puVar9;
  int in_ECX;
  undefined8 uVar10;
  int aiStack_80 [20];
  uint *puStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  void *pvStack_14;
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  pvStack_14 = (void *)0x0;
  if ((*(byte *)(*(int *)(in_ECX + 8) + 0x91) & 1) == 0) {
    uStack_10 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xbf932dc60be86b8f);
    uStack_c = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fb302c4d65e4606);
    uVar3 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xbfcb26908d815d63);
    uVar4 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3ff921b485ae2a4a);
    uVar5 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xc000000000000000);
    uVar6 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x400921fb60000000);
    uVar7 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3ff921fb60000000);
    pvStack_14 = operator_new(param_5 * 0x6c);
    if (pvStack_14 == (void *)0x0) goto LAB_00774cad;
    uVar2 = 0;
    pvVar8 = pvStack_14;
    do {
      aiStack_80[uVar2] = (int)pvVar8;
      uVar2 = uVar2 + 1;
      pvVar8 = (void *)((int)pvVar8 + param_5 * 4);
    } while (uVar2 < 0x1b);
    uVar2 = 0;
    do {
      uVar10 = FUN_00773063(aiStack_80[uVar2],param_5);
      if ((int)uVar10 < 0) goto LAB_00774cad;
      uVar2 = (int)((ulonglong)uVar10 >> 0x20) + 1;
    } while (uVar2 < 0x13);
    if (param_5 != 0) {
      uStack_8 = param_5;
      puVar9 = puStack_30;
      do {
        *(undefined4 *)((aiStack_80[0x13] - (int)puStack_30) + (int)puVar9) =
             *(undefined4 *)(in_ECX + 0x20);
        *puVar9 = uStack_10;
        *(uint *)((iStack_2c - (int)puStack_30) + (int)puVar9) = uStack_c;
        *(undefined4 *)((iStack_28 - (int)puStack_30) + (int)puVar9) = uVar3;
        *(undefined4 *)((iStack_24 - (int)puStack_30) + (int)puVar9) = uVar4;
        *(undefined4 *)((iStack_20 - (int)puStack_30) + (int)puVar9) = uVar5;
        *(undefined4 *)((iStack_1c - (int)puStack_30) + (int)puVar9) = uVar6;
        *(undefined4 *)((iStack_18 - (int)puStack_30) + (int)puVar9) = uVar7;
        puVar9 = puVar9 + 1;
        uStack_8 = uStack_8 - 1;
      } while (uStack_8 != 0);
    }
    uVar2 = param_5 & 0xffffff;
    uStack_8 = CONCAT13(0x11,(int3)param_5);
    iVar1 = FUN_00773e3b(param_1,uStack_8,aiStack_80[0],param_2,0,0);
    if (((iVar1 < 0) ||
        (iVar1 = FUN_00773e3b(param_1,uVar2 | 0x21000000,aiStack_80[1],param_2,aiStack_80[0],4),
        iVar1 < 0)) ||
       (iVar1 = FUN_00773e3b(param_1,uStack_8,aiStack_80[2],aiStack_80[1],0,8), iVar1 < 0))
    goto LAB_00774cad;
    uStack_c = uVar2 | 0x24000000;
    iVar1 = FUN_00773e3b(param_1,uStack_c,aiStack_80[3],aiStack_80[2],aiStack_80[0x13],0);
    if ((iVar1 < 0) ||
       (iVar1 = FUN_00773e3b(param_1,uVar2 | 0x16000000,aiStack_80[4],aiStack_80[3],0,4), iVar1 < 0)
       ) goto LAB_00774cad;
    uStack_10 = uVar2 | 0x25000000;
    iVar1 = FUN_00773e3b(param_1,uStack_10,aiStack_80[5],puStack_30,aiStack_80[1],0);
    if (((((iVar1 < 0) ||
          ((iVar1 = FUN_00773e3b(param_1,uStack_c,aiStack_80[6],aiStack_80[5],iStack_2c,0),
           iVar1 < 0 ||
           (iVar1 = FUN_00773e3b(param_1,uStack_10,aiStack_80[7],aiStack_80[6],aiStack_80[1],0),
           iVar1 < 0)))) ||
         (iVar1 = FUN_00773e3b(param_1,uStack_c,aiStack_80[8],aiStack_80[7],iStack_28,0), iVar1 < 0)
         ) || ((((iVar1 = FUN_00773e3b(param_1,uStack_10,aiStack_80[9],aiStack_80[8],aiStack_80[1],0
                                      ), iVar1 < 0 ||
                 (iVar1 = FUN_00773e3b(param_1,uStack_c,aiStack_80[10],aiStack_80[9],iStack_24,0),
                 iVar1 < 0)) ||
                (iVar1 = FUN_00773e3b(param_1,uStack_10,aiStack_80[0xb],aiStack_80[10],aiStack_80[4]
                                      ,0), iVar1 < 0)) ||
               ((iVar1 = FUN_00773e3b(param_1,uStack_10,aiStack_80[0xc],aiStack_80[0xb],iStack_20,0)
                , iVar1 < 0 ||
                (iVar1 = FUN_00773e3b(param_1,uStack_c,aiStack_80[0xd],aiStack_80[0xc],iStack_1c,0),
                iVar1 < 0)))))) ||
       (((iVar1 = FUN_00773e3b(param_1,uVar2 | 0x22000000,aiStack_80[0xe],param_2,aiStack_80[0],
                               0x2000017), iVar1 < 0 ||
         ((iVar1 = FUN_00773e3b(param_1,uStack_10,aiStack_80[0xf],aiStack_80[0xd],aiStack_80[0xe],0)
          , iVar1 < 0 ||
          (iVar1 = FUN_00773e3b(param_1,uStack_c,aiStack_80[0x10],aiStack_80[0xb],aiStack_80[0xf],4)
          , iVar1 < 0)))) ||
        ((iVar1 = FUN_00773e3b(param_1,uStack_8,aiStack_80[0x11],aiStack_80[0x10],0,8), iVar1 < 0 ||
         ((iVar1 = FUN_00773e3b(param_1,uStack_c,aiStack_80[0x12],aiStack_80[0x11],iStack_18,0),
          iVar1 < 0 ||
          (((param_3 != 0 &&
            (iVar1 = FUN_00773e3b(param_1,uVar2 | 0x10000000,param_3,aiStack_80[0x12],0,0),
            iVar1 < 0)) || (param_4 == 0)))))))))) goto LAB_00774cad;
    uVar2 = uVar2 | 0x10000000;
    param_2 = aiStack_80[0x10];
  }
  else {
    if (((param_3 != 0) &&
        (iVar1 = FUN_00773e3b(param_1,param_5 & 0xffffff | 0x19000000,param_3,param_2,0,0),
        iVar1 < 0)) || (param_4 == 0)) goto LAB_00774cad;
    uVar2 = param_5 & 0xffffff | 0x1a000000;
  }
  FUN_00773e3b(param_1,uVar2,param_4,param_2,0x400000000);
LAB_00774cad:
                    /* WARNING: Subroutine does not return */
  _free(pvStack_14);
}


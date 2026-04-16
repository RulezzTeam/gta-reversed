/*
 * Decompiled function
 * Entry address: 0x77514f
 * Signature: undefined FUN_0077514f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00773063 @ 0x773063 | (global)
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 * TYPE: int[40] | int[40
 */

void FUN_0077514f(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  int in_ECX;
  void *pvVar9;
  undefined8 uVar10;
  int aiStack_e0 [40];
  uint *puStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  void *pvStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  pvStack_20 = (void *)0x0;
  if ((*(byte *)(*(int *)(in_ECX + 8) + 0x91) & 1) == 0) {
    uStack_10 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3f9555cbe46f80c1);
    uStack_c = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xbfb5cb46bacf7447);
    uStack_8 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fc70edc3bd59924);
    uVar2 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xbfd523a08398a655);
    uVar3 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3feffee6fb4c3c19);
    uVar4 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xc000000000000000);
    uVar5 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3ff921fb60000000);
    uVar6 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xc00921fb60000000);
    pvStack_20 = operator_new(param_5 * 0xc0);
    if (pvStack_20 == (void *)0x0) goto LAB_00775970;
    uVar1 = 0;
    pvVar9 = pvStack_20;
    do {
      aiStack_e0[uVar1] = (int)pvVar9;
      uVar1 = uVar1 + 1;
      pvVar9 = (void *)((int)pvVar9 + param_5 * 4);
    } while (uVar1 < 0x30);
    uVar1 = 0;
    do {
      uVar10 = FUN_00773063(aiStack_e0[uVar1],param_5);
      if ((int)uVar10 < 0) goto LAB_00775970;
      uVar1 = (int)((ulonglong)uVar10 >> 0x20) + 1;
    } while (uVar1 < 0x27);
    if (param_5 != 0) {
      uStack_18 = iStack_3c - (int)puStack_40;
      uStack_1c = iStack_24 - (int)puStack_40;
      uStack_14 = param_5;
      puVar7 = puStack_40;
      do {
        *(undefined4 *)((aiStack_e0[0x27] - (int)puStack_40) + (int)puVar7) = uStack_10;
        *puVar7 = uStack_c;
        *(uint *)(uStack_18 + (int)puVar7) = uStack_8;
        *(undefined4 *)((iStack_38 - (int)puStack_40) + (int)puVar7) = uVar2;
        *(undefined4 *)((iStack_34 - (int)puStack_40) + (int)puVar7) = uVar3;
        *(undefined4 *)((iStack_30 - (int)puStack_40) + (int)puVar7) = uVar4;
        *(undefined4 *)((iStack_2c - (int)puStack_40) + (int)puVar7) = uVar5;
        *(undefined4 *)((iStack_28 - (int)puStack_40) + (int)puVar7) = uVar6;
        *(undefined4 *)(uStack_1c + (int)puVar7) = *(undefined4 *)(in_ECX + 0x20);
        puVar7 = puVar7 + 1;
        uStack_14 = uStack_14 - 1;
      } while (uStack_14 != 0);
    }
    if (param_3 == 0) {
      param_3 = iStack_24;
    }
    uStack_c = param_5 & 0xffffff;
    uStack_10 = CONCAT13(0x11,(int3)param_5);
    iVar8 = FUN_00773e3b(param_1,uStack_10,aiStack_e0[0],param_2,0,0);
    if (iVar8 < 0) goto LAB_00775970;
    uStack_14 = uStack_c | 0x21000000;
    iVar8 = FUN_00773e3b(param_1,uStack_14,aiStack_e0[1],param_2,aiStack_e0[0],4);
    if (((iVar8 < 0) ||
        (iVar8 = FUN_00773e3b(param_1,uStack_10,aiStack_e0[2],param_3,0,0), iVar8 < 0)) ||
       (iVar8 = FUN_00773e3b(param_1,uStack_14,aiStack_e0[3],param_3,aiStack_e0[2],4), iVar8 < 0))
    goto LAB_00775970;
    uStack_1c = uStack_c | 0x20000000;
    iVar8 = FUN_00773e3b(param_1,uStack_1c,aiStack_e0[4],aiStack_e0[1],aiStack_e0[3],4);
    if (((iVar8 < 0) ||
        (iVar8 = FUN_00773e3b(param_1,uStack_14,aiStack_e0[5],aiStack_e0[1],aiStack_e0[3],4),
        iVar8 < 0)) ||
       (iVar8 = FUN_00773e3b(param_1,uStack_c | 0x12000000,aiStack_e0[6],aiStack_e0[5],0,4),
       iVar8 < 0)) goto LAB_00775970;
    uVar1 = uStack_c | 0x25000000;
    iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[7],aiStack_e0[4],aiStack_e0[6],0x14);
    if (((iVar8 < 0) ||
        (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[8],aiStack_e0[7],aiStack_e0[7],0x14),
        iVar8 < 0)) ||
       (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[9],aiStack_e0[8],aiStack_e0[0x27],0),
       iVar8 < 0)) goto LAB_00775970;
    uStack_8 = uStack_c | 0x24000000;
    iVar8 = FUN_00773e3b(param_1,uStack_8,aiStack_e0[10],aiStack_e0[9],puStack_40,0);
    if ((((((iVar8 < 0) ||
           (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0xb],aiStack_e0[8],aiStack_e0[10],0),
           iVar8 < 0)) ||
          (iVar8 = FUN_00773e3b(param_1,uStack_8,aiStack_e0[0xc],aiStack_e0[0xb],iStack_3c,0),
          iVar8 < 0)) ||
         ((iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0xd],aiStack_e0[8],aiStack_e0[0xc],0),
          iVar8 < 0 ||
          (iVar8 = FUN_00773e3b(param_1,uStack_8,aiStack_e0[0xe],aiStack_e0[0xd],iStack_38,0),
          iVar8 < 0)))) ||
        (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0xf],aiStack_e0[8],aiStack_e0[0xe],0),
        iVar8 < 0)) ||
       ((iVar8 = FUN_00773e3b(param_1,uStack_8,aiStack_e0[0x10],aiStack_e0[0xf],iStack_34,0),
        iVar8 < 0 ||
        (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0x11],aiStack_e0[7],aiStack_e0[0x10],0),
        iVar8 < 0)))) goto LAB_00775970;
    uStack_18 = uStack_c | 0x22000000;
    iVar8 = FUN_00773e3b(param_1,uStack_18,aiStack_e0[0x12],aiStack_e0[3],aiStack_e0[1],0x2000017);
    if (((((iVar8 < 0) ||
          (((iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0x13],aiStack_e0[0x11],iStack_30,0),
            iVar8 < 0 ||
            (iVar8 = FUN_00773e3b(param_1,uStack_8,aiStack_e0[0x14],aiStack_e0[0x13],iStack_2c,0),
            iVar8 < 0)) ||
           (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0x15],aiStack_e0[0x14],aiStack_e0[0x12],0)
           , iVar8 < 0)))) ||
         ((((iVar8 = FUN_00773e3b(param_1,uStack_8,aiStack_e0[0x16],aiStack_e0[0x15],
                                  aiStack_e0[0x11],0), iVar8 < 0 ||
            (iVar8 = FUN_00773e3b(param_1,uStack_18,aiStack_e0[0x1a],param_3,aiStack_e0[2],0x2000017
                                 ), iVar8 < 0)) ||
           (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0x1b],aiStack_e0[0x1a],iStack_28,0),
           iVar8 < 0)) ||
          ((iVar8 = FUN_00773e3b(param_1,uStack_8,aiStack_e0[0x1c],aiStack_e0[0x16],aiStack_e0[0x1b]
                                 ,0), iVar8 < 0 ||
           (iVar8 = FUN_00773e3b(param_1,uStack_1c,aiStack_e0[0x1d],param_2,param_3,0), iVar8 < 0)))
          ))) || ((iVar8 = FUN_00773e3b(param_1,uStack_14,aiStack_e0[0x1e],param_2,param_3,0),
                  iVar8 < 0 ||
                  (((iVar8 = FUN_00773e3b(param_1,uStack_10,aiStack_e0[0x1f],aiStack_e0[0x1d],0,0),
                    iVar8 < 0 ||
                    (iVar8 = FUN_00773e3b(param_1,uStack_18,aiStack_e0[0x20],aiStack_e0[0x1d],
                                          aiStack_e0[0x1f],0x2000017), iVar8 < 0)) ||
                   (iVar8 = FUN_00773e3b(param_1,uStack_10,aiStack_e0[0x21],aiStack_e0[0x1e],0,0),
                   iVar8 < 0)))))) ||
       (((iVar8 = FUN_00773e3b(param_1,uStack_c | 0x23000000,aiStack_e0[0x22],aiStack_e0[0x1e],
                               aiStack_e0[0x21],0x2000017), iVar8 < 0 ||
         (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0x23],aiStack_e0[0x20],aiStack_e0[0x22],
                               0x2000017), iVar8 < 0)) ||
        ((iVar8 = FUN_00773e3b(param_1,uStack_8,aiStack_e0[0x24],aiStack_e0[0x1c],aiStack_e0[0x1c],0
                              ), iVar8 < 0 ||
         ((iVar8 = FUN_00773e3b(param_1,uStack_10,aiStack_e0[0x25],aiStack_e0[0x24],0,0), iVar8 < 0
          || (iVar8 = FUN_00773e3b(param_1,uVar1,aiStack_e0[0x26],aiStack_e0[0x23],aiStack_e0[0x25],
                                   0), uVar1 = uStack_8, iVar8 < 0)))))))) goto LAB_00775970;
  }
  else {
    aiStack_e0[0x1c] = param_2;
    if (param_3 == 0) {
      aiStack_e0[0x26] = 0;
      uVar1 = param_5 & 0xffffff | 0x1b000000;
    }
    else {
      uVar1 = param_5 & 0xffffff | 0x26000000;
      aiStack_e0[0x26] = param_3;
    }
  }
  FUN_00773e3b(param_1,uVar1,param_4,aiStack_e0[0x1c],aiStack_e0[0x26]);
LAB_00775970:
                    /* WARNING: Subroutine does not return */
  _free(pvStack_20);
}


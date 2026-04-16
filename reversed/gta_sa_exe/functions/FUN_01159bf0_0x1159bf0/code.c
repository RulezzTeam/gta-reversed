/*
 * Decompiled function
 * Entry address: 0x1159bf0
 * Signature: undefined FUN_01159bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155785a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557972, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * CALLEE: ? @ (unique, 0x100004b4, 4) | (global)
 * CALLEE: _atol @ 0x115d302 | (global)
 * CALLEE: ? @ (ram, 0x15576ee, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * * | undefined4
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: int[2] | int[2
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0115a097) */
/* WARNING: Removing unreachable block (ram,0x0115a092) */

undefined4 FUN_01159bf0(uint *param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  char *unaff_EDI;
  undefined4 *puVar13;
  undefined1 *puStack_3478;
  undefined4 **ppuVar14;
  int *piStack_3470;
  int *piStack_346c;
  int **ppiStack_3468;
  char *pcStack_3464;
  undefined4 *puStack_3460;
  int **ppiStack_345c;
  char *pcStack_3458;
  undefined4 uStack_3454;
  char *pcStack_3450;
  int iStack_344c;
  undefined4 uStack_3448;
  int *piStack_3444;
  int *piStack_3434;
  char acStack_3430 [4];
  int aiStack_342c [2];
  char acStack_3424 [4];
  undefined4 auStack_3420 [52];
  undefined1 auStack_3350 [4];
  undefined1 auStack_334c [28];
  int aiStack_3330 [64];
  undefined4 uStack_3230;
  undefined1 auStack_3220 [4];
  char acStack_321c [10];
  int aiStack_3212 [3201];
  undefined4 uStack_c;
  
  uStack_c = 0x1159c00;
  piStack_3444 = aiStack_342c;
  uStack_3448 = 0xf003f;
  iVar11 = 0;
  iStack_344c = 0;
  pcStack_3450 = s_Enum_SCSI_0154598c;
  uStack_3454 = 0x80000002;
  aiStack_342c[1] = 4;
  pcStack_3458 = (char *)0x1159c28;
  iVar6 = (*DAT_0155794e)();
  if (iVar6 != 0) {
    return 0xffffffff;
  }
  piStack_3434 = (int *)0x0;
  do {
    iVar12 = iVar11 * 0x100;
    pcVar1 = acStack_321c + iVar12;
    pcStack_3458 = s_Enum_SCSI__01545980;
    puStack_3460 = (undefined4 *)0x1159c58;
    ppiStack_345c = (int **)pcVar1;
    (*DAT_0155785a)();
    pcStack_3458 = acStack_3424;
    ppiStack_345c = (int **)0x0;
    puStack_3460 = (undefined4 *)0x0;
    pcStack_3464 = (char *)0x0;
    ppiStack_3468 = &piStack_3444;
    piStack_346c = aiStack_3212 + iVar11 * 0x40;
    piStack_3470 = piStack_3434;
    piStack_3444 = (int *)0xf6;
    puStack_3478 = (undefined1 *)0x1159c92;
    iVar6 = (*DAT_01557972)();
    pcStack_3458 = unaff_EDI;
    if (iVar6 != 0) break;
    pcStack_3458 = acStack_3430;
    ppiStack_345c = (int **)0xf003f;
    puStack_3460 = (undefined4 *)0x0;
    ppiStack_3468 = (int **)0x80000002;
    piStack_346c = (int *)0x1159cb2;
    pcStack_3464 = pcVar1;
    iVar6 = (*DAT_0155794e)();
    if (iVar6 == 0) {
      unaff_EDI = (char *)0x0;
      cVar2 = *pcVar1;
      while (cVar2 != '\0') {
        pcVar4 = unaff_EDI + iVar12 + 1;
        unaff_EDI = unaff_EDI + 1;
        cVar2 = acStack_321c[(int)pcVar4];
      }
      piStack_3470 = aiStack_3330;
      *(char *)((int)&uStack_3230 + (int)(unaff_EDI + iVar12)) = '\\';
      *(char *)((int)&uStack_3230 + (int)(unaff_EDI + iVar12 + 1)) = '\0';
      piStack_346c = (int *)pcVar1;
      (*DAT_0155785a)();
      iVar6 = 0;
      iVar11 = iStack_344c;
      if (iStack_344c < 0x32) {
        do {
          piStack_346c = aiStack_3330;
          piStack_3470 = (int *)((int)&uStack_3230 + iVar12);
          (*DAT_0155785a)();
          iVar11 = 0;
          cVar3 = (char)*(int *)((int)&uStack_3230 + iVar12);
          cVar2 = cVar3;
          while (cVar2 != '\0') {
            iVar7 = iVar11 + iVar12;
            iVar11 = iVar11 + 1;
            cVar2 = *(char *)((int)&uStack_3230 + iVar7 + 1);
          }
          pcStack_3458 = (char *)(0x100 - iVar11);
          iVar11 = 0;
          while (cVar3 != '\0') {
            iVar7 = iVar11 + iVar12;
            iVar11 = iVar11 + 1;
            cVar3 = *(char *)((int)&uStack_3230 + iVar7 + 1);
          }
          piStack_346c = (int *)&stack0xffffcbc8;
          piStack_3470 = (int *)0x0;
          puStack_3478 = (undefined1 *)0x0;
          iVar7 = (*DAT_01557972)(piStack_3444,iVar6,(int)&uStack_3230 + iVar11 + iVar12,
                                  &pcStack_3458);
          iVar11 = iStack_344c;
          if (iVar7 != 0) break;
          iVar11 = iStack_344c + 1;
          iVar12 = iVar12 + 0x100;
          iVar6 = iVar6 + 1;
          iStack_344c = iVar11;
        } while (iVar12 < 0x3200);
      }
    }
    piStack_346c = piStack_3444;
    piStack_3470 = (int *)0x1159d9e;
    (*DAT_01557946)();
    pcStack_3458 = unaff_EDI;
    piStack_3434 = (int *)((int)piStack_3434 + 1);
  } while (iVar11 < 0x32);
  ppiStack_345c = (int **)0x1159db2;
  (*DAT_01557946)();
  pcVar5 = DAT_01557952;
  if (0 < iVar11) {
    puVar10 = auStack_3220;
    aiStack_342c[0] = iVar11;
    do {
      ppiStack_345c = &piStack_3444;
      puStack_3460 = (undefined4 *)0x20019;
      pcStack_3464 = (char *)0x0;
      piStack_346c = (int *)0x80000002;
      piStack_3470 = (int *)0x1159df3;
      ppiStack_3468 = (int **)puVar10;
      iVar11 = (*DAT_0155794e)();
      if (iVar11 == 0) {
        puVar13 = auStack_3420;
        for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        ppiStack_345c = (int **)&uStack_3448;
        puStack_3460 = auStack_3420;
        pcStack_3464 = &stack0xffffcbc0;
        ppiStack_3468 = (int **)0x0;
        piStack_346c = (int *)s_Manufacturer_01545970;
        piStack_3470 = piStack_3444;
        uStack_3448 = 0x100;
        (*pcVar5)();
        puVar8 = param_1 + 0x14;
        iVar6 = 0;
        iVar11 = -0x18 - (int)puVar8;
        do {
          uVar9 = *puVar8;
          pcVar1 = (char *)((int)auStack_3420 + iVar11 + (int)puVar8);
          puVar8 = (uint *)((int)puVar8 + 1);
          if ((char)uVar9 != *pcVar1) goto LAB_0115a067;
          iVar6 = iVar6 + 1;
        } while (iVar6 < 8);
        puVar13 = (undefined4 *)&stack0xffffcbc8;
        for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        puStack_3478 = &stack0xffffcbc8;
        puStack_3460 = (undefined4 *)0x100;
        (*pcVar5)(ppiStack_345c,s_ProductId_01545964,0,&pcStack_3458);
        puVar8 = param_1 + 0x18;
        iVar6 = 0;
        iVar11 = -0x18 - (int)puVar8;
        do {
          uVar9 = *puVar8;
          pcVar1 = (char *)((int)auStack_3420 + iVar11 + (int)puVar8);
          puVar8 = (uint *)((int)puVar8 + 1);
          if ((char)uVar9 != *pcVar1) goto LAB_0115a067;
          iVar6 = iVar6 + 1;
        } while (iVar6 < 0x10);
        puVar13 = (undefined4 *)&stack0xffffcbc8;
        for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        puStack_3478 = &stack0xffffcbc8;
        puStack_3460 = (undefined4 *)0x100;
        (*pcVar5)(ppiStack_345c,s_RevisionLevel_01545954,0,&pcStack_3458);
        puVar8 = param_1 + 0x1d;
        iVar6 = 0;
        iVar11 = -0x18 - (int)puVar8;
        do {
          uVar9 = *puVar8;
          pcVar1 = (char *)((int)auStack_3420 + iVar11 + (int)puVar8);
          puVar8 = (uint *)((int)puVar8 + 1);
          if ((char)uVar9 != *pcVar1) goto LAB_0115a067;
          iVar6 = iVar6 + 1;
        } while (iVar6 < 4);
        puVar13 = (undefined4 *)&stack0xffffcbc8;
        for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        puStack_3478 = &stack0xffffcbc8;
        puStack_3460 = (undefined4 *)0x100;
        (*pcVar5)(ppiStack_345c,0x1545944,0,&pcStack_3458);
        puStack_3478 = (undefined1 *)0x1159f40;
        uVar9 = _atol(&stack0xffffcbc8);
        if (*(byte *)((int)param_1 + 1) == uVar9) {
          puVar13 = (undefined4 *)&stack0xffffcbc8;
          for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
          puStack_3478 = &stack0xffffcbc8;
          puStack_3460 = (undefined4 *)0x100;
          (*pcVar5)(ppiStack_345c,s_SCSILUN_0154593c,0,&pcStack_3458);
          puStack_3478 = (undefined1 *)0x1159f8e;
          uVar9 = _atol(&stack0xffffcbc8);
          if ((*param_1 & 0xff) == uVar9) {
            puVar13 = (undefined4 *)&stack0xffffcbc8;
            for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar13 = 0;
              puVar13 = puVar13 + 1;
            }
            ppuVar14 = &puStack_3460;
            puStack_3478 = &stack0xffffcbc8;
            pcStack_3458 = (char *)0x1;
            puStack_3460 = (undefined4 *)0x100;
            iVar11 = (*pcVar5)(ppiStack_345c,s_CurrentDriveLetterAssignment_0154591c,0,&pcStack_3458
                              );
            if (iVar11 == 0) {
              (*DAT_0155785a)(auStack_3350,s______c___0154587c,(int)(char)pcStack_3450);
              iVar11 = (*DAT_015576ee)(auStack_334c);
              if (iVar11 == 5) {
                (pcStack_3450 + 0x10)[(int)param_1] = '\0';
                pcStack_3450 = pcStack_3450 + 1;
              }
            }
            else {
              puStack_3478 = (undefined1 *)0x4;
              piStack_3470 = (int *)&DAT_00000004;
              *(undefined1 *)(param_1 + 4) = 0x3f;
              puStack_3460 = (undefined4 *)0x0;
              (*pcVar5)(ppuVar14,s_IDEMaster_01545910,0,&piStack_3470,&puStack_3460,&puStack_3478);
            }
          }
        }
LAB_0115a067:
        puStack_3478 = (undefined1 *)0x115a06d;
        (*DAT_01557946)();
      }
      puVar10 = puVar10 + 0x100;
      aiStack_342c[0] = aiStack_342c[0] + -1;
    } while (aiStack_342c[0] != 0);
  }
  *(undefined1 *)(param_1 + 4) = 0x3f;
  return 0;
}


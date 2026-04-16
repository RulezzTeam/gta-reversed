/*
 * Decompiled function
 * Entry address: 0x11594a0
 * Signature: undefined FUN_011594a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155785a, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ee, 4) | (global)
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: ? @ (unique, 0x1000037e, 4) | (global)
 * CALLEE: FUN_01158670 @ 0x1158670 | (global)
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155784e, 4) | (global)
 * CALLEE: FUN_01159380 @ 0x1159380 | (global)
 * CALLEE: ? @ (unique, 0x10000382, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: FUN_01138bd0 @ 0x1138bd0 | (global)
 * CALLEE: FUN_01138c30 @ 0x1138c30 | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: undefined4 *[7] | undefined4 *[7
 * TYPE: char[4] | char[4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_011594a0(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  code *pcVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uStack_1410;
  undefined4 *puStack_140c;
  char *pcStack_1408;
  undefined4 *puStack_1404;
  char *pcStack_1400;
  undefined4 **ppuStack_13fc;
  undefined4 uStack_13ec;
  int iStack_13e8;
  undefined4 uStack_13cc;
  undefined1 uStack_13c8;
  undefined1 uStack_13c7;
  undefined1 uStack_13c6;
  undefined1 uStack_13c5;
  undefined4 uStack_13c4;
  undefined4 *puStack_13c0;
  int iStack_13bc;
  uint uStack_13b8;
  undefined4 uStack_13b4;
  undefined4 uStack_13b0;
  undefined4 *apuStack_13ac [7];
  undefined4 auStack_1390 [16];
  undefined4 uStack_1350;
  char acStack_134c [4];
  char cStack_1348;
  char cStack_1347;
  char cStack_1346;
  char acStack_132c [256];
  char acStack_122c [476];
  undefined1 auStack_1050 [8];
  undefined1 auStack_1048 [8];
  byte bStack_1040;
  undefined1 uStack_103f;
  undefined1 uStack_103e;
  undefined1 uStack_103d;
  undefined1 auStack_1030 [12];
  undefined4 auStack_1024 [7];
  undefined1 auStack_1008 [2048];
  undefined1 auStack_808 [4];
  char cStack_804;
  char acStack_803 [2039];
  undefined4 uStack_c;
  
  uStack_c = 0x11594b0;
  iStack_13e8 = 0;
  uStack_13c8 = 0x12;
  uStack_13c7 = 0;
  uStack_13c6 = 0;
  uStack_13c5 = 0;
  uStack_13c4 = CONCAT22(uStack_13c4._2_2_,0x24);
  if (4 < DAT_01421e30) {
    ppuStack_13fc = (undefined4 **)&uStack_13cc;
    pcStack_1400 = (char *)0x20019;
    puStack_1404 = (undefined4 *)0x0;
    pcStack_1408 = s_SYSTEM_MountedDevices_01545864;
    puStack_140c = (undefined4 *)0x80000002;
    uStack_1410 = 0x1159521;
    iVar7 = (*DAT_0155794e)();
    if (iVar7 != 0) {
      return 0xffffffff;
    }
  }
  ppuStack_13fc = (undefined4 **)0x41;
  uStack_13ec = CONCAT13(0x41,(undefined3)uStack_13ec);
  puVar11 = param_1;
  do {
    puStack_1404 = &uStack_13b0;
    pcStack_1400 = s______c___0154587c;
    pcStack_1408 = (char *)0x115956c;
    uStack_13b8 = (uint)ppuStack_13fc;
    (*DAT_0155785a)();
    ppuStack_13fc = apuStack_13ac;
    apuStack_13ac[0] = (undefined4 *)((uint)apuStack_13ac[0] & 0xffffff);
    pcStack_1400 = (char *)0x115957f;
    iVar7 = (*DAT_015576ee)();
    pcVar4 = DAT_0155765a;
    if (iVar7 == 5) {
      apuStack_13ac[0]._0_3_ = (uint3)(ushort)apuStack_13ac[0];
      if (DAT_01421e30 < 5) {
        puStack_13c0 = (undefined4 *)0x0;
        uStack_1410 = 0x80000000;
      }
      else {
        puStack_13c0 = (undefined4 *)0x3;
        uStack_1410 = 0xc0000000;
      }
      ppuStack_13fc = (undefined4 **)0x0;
      pcStack_1400 = (char *)0x0;
      puStack_1404 = (undefined4 *)0x3;
      pcStack_1408 = (char *)0x0;
      puStack_140c = puStack_13c0;
      iVar7 = (*DAT_0155765a)(&uStack_13b0);
      if (iVar7 == -1) {
        pcStack_1400 = (char *)(*pcVar4)(&uStack_13cc,0x80000000,3,0,3,0);
        if (pcStack_1400 == (char *)0xffffffff) {
          ppuStack_13fc = (undefined4 **)uStack_13cc;
          pcStack_1400 = (char *)0x1159980;
          (*DAT_01557946)();
          return 0xfffffff5;
        }
        puStack_1404 = apuStack_13ac[0];
        pcStack_1408 = (char *)0x11595fe;
        ppuStack_13fc = (undefined4 **)puVar11;
        FUN_01158670();
      }
      else {
        puVar13 = auStack_1024;
        for (iVar9 = 0x200; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        puVar13 = &uStack_13b0;
        uVar17 = 0x800;
        puVar16 = auStack_1024;
        uVar15 = 0;
        uVar14 = 0;
        (*DAT_0155783a)(iVar7,0x41018,0,0,puVar16,0x800,puVar13,0);
        puVar12 = puVar11;
        for (iVar9 = 0x1f; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
        puVar11[3] = 0;
        *(undefined1 *)(puVar11 + 4) = uVar15;
        *puVar11 = CONCAT31(CONCAT21(CONCAT11(bStack_1040,uStack_103f),uStack_103e),uStack_103d);
        puStack_140c = (undefined4 *)
                       CONCAT31(puStack_140c._1_3_,(char)puStack_140c + (bStack_1040 & 0xf));
        puVar11[2] = 2;
        puVar11[1] = iVar7;
        (*DAT_0155784e)(&uStack_1410,puVar13,0x20);
        FUN_01159380(puVar11,&uStack_1410,6,auStack_1050,0x40,1);
        pcVar4 = DAT_0155785a;
        (*DAT_0155785a)(puVar16,&DAT_01545844,auStack_1048);
        (*pcVar4)(uVar17,s___16s_0154583c,&bStack_1040);
        (*pcVar4)(uVar14,&DAT_01545834,auStack_1030);
        uVar5 = uStack_13b8;
        if (4 < DAT_01421e30) {
          puVar13 = auStack_1390;
          for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
          ppuStack_13fc = (undefined4 **)uStack_13b8;
          puStack_1404 = auStack_1390;
          pcStack_1400 = s__DosDevices__c__0154584c;
          pcStack_1408 = (char *)0x1159732;
          (*pcVar4)();
          ppuStack_13fc = (undefined4 **)&iStack_13bc;
          pcStack_1400 = auStack_1008;
          puStack_1404 = &uStack_13b4;
          pcStack_1408 = (char *)0x0;
          puStack_140c = auStack_1390;
          uStack_1410 = uStack_13cc;
          uStack_13b4 = 3;
          iStack_13bc = 0x800;
          iVar7 = (*DAT_01557952)();
          if (iVar7 != 0) goto LAB_0115993f;
          iVar7 = 0;
          if (0 < iStack_13bc) {
            do {
              puVar2 = auStack_1008 + iVar7;
              iVar9 = iVar7 / 2;
              iVar7 = iVar7 + 2;
              auStack_808[iVar9] = *puVar2;
            } while (iVar7 < iStack_13bc);
          }
          ppuStack_13fc = (undefined4 **)uVar5;
          puStack_1404 = &uStack_1350;
          pcStack_1400 = &DAT_01545860;
          pcStack_1408 = (char *)0x11597b0;
          (*DAT_0155785a)();
          pcVar8 = &cStack_804;
          pcVar10 = acStack_134c;
          cVar3 = cStack_804;
          while (cVar3 != '#') {
            *pcVar10 = cVar3;
            pcVar1 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
            pcVar8 = pcVar8 + 1;
            cVar3 = *pcVar1;
          }
          pcVar8 = pcVar8 + 1;
          *pcVar10 = '\0';
          pcVar10 = acStack_132c;
          cVar3 = *pcVar8;
          while (cVar3 != '#') {
            *pcVar10 = cVar3;
            pcVar1 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
            pcVar8 = pcVar8 + 1;
            cVar3 = *pcVar1;
          }
          cVar3 = pcVar8[1];
          *pcVar10 = '\0';
          pcVar10 = acStack_122c;
          while (cVar3 != '#') {
            *pcVar10 = cVar3;
            pcVar10 = pcVar10 + 1;
            cVar3 = pcVar8[2];
            pcVar8 = pcVar8 + 1;
          }
          if (((((acStack_134c[0] == 'U') && (acStack_134c[1] == 'S')) && (acStack_134c[2] == 'B'))
              && ((acStack_134c[3] == 'S' && (cStack_1348 == 'T')))) &&
             ((cStack_1347 == 'O' && (cStack_1346 == 'R')))) {
            ppuStack_13fc = (undefined4 **)PTR_DAT_014cac94;
            pcStack_1400 = (char *)0x115988a;
            iVar7 = FUN_01138bd0();
            if (iVar7 != 0) {
              ppuStack_13fc = (undefined4 **)PTR_DAT_014cac94;
              pcStack_1400 = (char *)0x115989d;
              iVar7 = FUN_01138c30();
              if (iVar7 == 0) {
                ppuStack_13fc = (undefined4 **)PTR_DAT_014cac94;
                pcStack_1400 = (char *)0x11598af;
                iVar7 = FUN_01138bd0();
                if ((iVar7 == 0) || (*(ushort *)(PTR_DAT_014cac94 + 0x94) < 3)) goto LAB_01159900;
              }
              ppuStack_13fc = (undefined4 **)puVar11[1];
              pcStack_1400 = (char *)0x11598d0;
              (*DAT_01557632)();
              pcStack_1400 = (char *)0x0;
              puStack_1404 = (undefined4 *)0x0;
              pcStack_1408 = (char *)0x3;
              puStack_140c = (undefined4 *)0x0;
              uStack_1410 = uStack_13c4;
              iVar7 = (*DAT_0155765a)(&uStack_13b4,0x80000000);
              if (iVar7 == -1) {
                ppuStack_13fc = (undefined4 **)uStack_13cc;
                pcStack_1400 = (char *)0x1159997;
                (*DAT_01557946)();
                return 0xfffffff5;
              }
              puVar11[2] = 3;
              puVar11[1] = iVar7;
            }
          }
        }
      }
LAB_01159900:
      puVar11 = puVar11 + 0x1f;
      iStack_13e8 = iStack_13e8 + 1;
      if (iStack_13e8 == param_2) break;
    }
LAB_0115993f:
    bVar6 = uStack_13ec._3_1_ + 1;
    ppuStack_13fc = (undefined4 **)(uint)bVar6;
    uStack_13ec = CONCAT13(bVar6,(undefined3)uStack_13ec);
  } while (bVar6 < 0x5b);
  ppuStack_13fc = (undefined4 **)uStack_13cc;
  pcStack_1400 = (char *)0x115995c;
  (*DAT_01557946)();
  DAT_01422f14 = uStack_13ec;
  DAT_01422f70 = param_1;
  return uStack_13ec;
}


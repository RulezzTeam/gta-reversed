/*
 * Decompiled function
 * Entry address: 0x5bd830
 * Signature: undefined FUN_005bd830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: FUN_006f4f30 @ 0x6f4f30 | (global)
 * CALLEE: _atof @ 0x823cee | (global)
 * CALLEE: FUN_006f5290 @ 0x6f5290 | (global)
 * CALLEE: FUN_006f5300 @ 0x6f5300 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_00470000 @ 0x470000 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005bd420 @ 0x5bd420 | (global)
 * CALLEE: FUN_00408262 @ 0x408262 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_006f5080 @ 0x6f5080 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: double | double
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 */

void FUN_005bd830(void)

{
  char cVar1;
  FILE *pFVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  uint uVar14;
  char *pcVar15;
  long lVar16;
  bool bVar17;
  double dVar18;
  undefined2 uStack_fc;
  undefined1 uStack_fa;
  undefined2 uStack_f8;
  undefined1 uStack_f6;
  undefined2 uStack_f4;
  undefined1 uStack_f2;
  undefined2 uStack_f0;
  undefined1 uStack_ee;
  undefined2 uStack_ec;
  undefined1 uStack_ea;
  int iStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  FILE *pFStack_d8;
  long lStack_d4;
  long lStack_d0;
  long lStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  
  FUN_005387d0(&DAT_0086a784);
  pFVar2 = (FILE *)thunk_FUN_008232d8("HANDLING.CFG",&DAT_00859c6c);
  pFStack_d8 = pFVar2;
  FUN_005387d0(&DAT_00858b54);
  piVar11 = (int *)0x0;
  piStack_e0 = (int *)0x0;
  piStack_dc = (int *)0x0;
  puStack_e4 = (undefined4 *)0x0;
  pcVar3 = (char *)FUN_00536f80(pFVar2);
  while (pcVar3 != (char *)0x0) {
    iVar9 = 9;
    bVar17 = true;
    pcVar12 = pcVar3;
    pcVar15 = ";the end";
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      bVar17 = *pcVar12 == *pcVar15;
      pcVar12 = pcVar12 + 1;
      pcVar15 = pcVar15 + 1;
    } while (bVar17);
    if (bVar17) break;
    cVar1 = *pcVar3;
    puVar6 = puStack_e4;
    piVar13 = piStack_dc;
    if (cVar1 != ';') {
      cVar10 = '\0';
      if (cVar1 == '!') {
        uStack_ec = 0x920;
        uStack_ea = 0;
        pcVar3 = (char *)FUN_0082244b(pcVar3,&uStack_ec);
        iVar9 = iStack_e8;
        piVar13 = piStack_e0;
        do {
          switch(cVar10) {
          case '\x01':
            iVar4 = FUN_006f4f30(pcVar3,s_LANDSTAL_008d3978,0xe,0xd2);
            piVar13 = (int *)(iVar4 * 0x40 + 0x8f54 + iVar9);
            *piVar13 = iVar4;
            break;
          case '\x02':
            dVar18 = _atof(pcVar3);
            piVar13[1] = (int)(float)dVar18;
            break;
          case '\x03':
            dVar18 = _atof(pcVar3);
            piVar13[2] = (int)(float)dVar18;
            break;
          case '\x04':
            dVar18 = _atof(pcVar3);
            piVar13[3] = (int)(float)dVar18;
            break;
          case '\x05':
            dVar18 = _atof(pcVar3);
            piVar13[4] = (int)(float)dVar18;
            break;
          case '\x06':
            dVar18 = _atof(pcVar3);
            piVar13[5] = (int)(float)dVar18;
            break;
          case '\a':
            dVar18 = _atof(pcVar3);
            piVar13[6] = (int)(float)dVar18;
            break;
          case '\b':
            dVar18 = _atof(pcVar3);
            piVar13[7] = (int)(float)dVar18;
            break;
          case '\t':
            dVar18 = _atof(pcVar3);
            piVar13[8] = (int)(float)dVar18;
            break;
          case '\n':
            dVar18 = _atof(pcVar3);
            piVar13[9] = (int)(float)dVar18;
            break;
          case '\v':
            dVar18 = _atof(pcVar3);
            piVar13[10] = (int)(float)dVar18;
            break;
          case '\f':
            dVar18 = _atof(pcVar3);
            piVar13[0xb] = (int)(float)dVar18;
            break;
          case '\r':
            dVar18 = _atof(pcVar3);
            piVar13[0xc] = (int)(float)dVar18;
            break;
          case '\x0e':
            dVar18 = _atof(pcVar3);
            piVar13[0xd] = (int)(float)dVar18;
            break;
          case '\x0f':
            dVar18 = _atof(pcVar3);
            piVar13[0xe] = (int)(float)dVar18;
            break;
          case '\x10':
            dVar18 = _atof(pcVar3);
            piVar13[0xf] = (int)(float)dVar18;
          }
          pcVar3 = (char *)FUN_0082244b(0,&uStack_ec);
          cVar10 = cVar10 + '\x01';
        } while (pcVar3 != (char *)0x0);
        piStack_e0 = piVar13;
        FUN_006f5290(piVar13);
        puVar6 = puStack_e4;
        piVar13 = piStack_dc;
      }
      else if (cVar1 == '$') {
        uStack_f4 = 0x920;
        uStack_f2 = 0;
        pcVar3 = (char *)FUN_0082244b(pcVar3,&uStack_f4);
        iVar9 = iStack_e8;
        piVar13 = piStack_dc;
        do {
          switch(cVar10) {
          case '\x01':
            iVar4 = FUN_006f4f30(pcVar3,s_LANDSTAL_008d3978,0xe,0xd2);
            piVar13 = (int *)(iVar4 * 0x58 + 0x7b24 + iVar9);
            *piVar13 = iVar4;
            break;
          case '\x02':
            dVar18 = _atof(pcVar3);
            piVar13[1] = (int)(float)dVar18;
            break;
          case '\x03':
            dVar18 = _atof(pcVar3);
            piVar13[2] = (int)(float)dVar18;
            break;
          case '\x04':
            dVar18 = _atof(pcVar3);
            piVar13[3] = (int)(float)dVar18;
            break;
          case '\x05':
            dVar18 = _atof(pcVar3);
            piVar13[4] = (int)(float)dVar18;
            break;
          case '\x06':
            dVar18 = _atof(pcVar3);
            piVar13[5] = (int)(float)dVar18;
            break;
          case '\a':
            dVar18 = _atof(pcVar3);
            piVar13[6] = (int)(float)dVar18;
            break;
          case '\b':
            dVar18 = _atof(pcVar3);
            piVar13[7] = (int)(float)dVar18;
            break;
          case '\t':
            dVar18 = _atof(pcVar3);
            piVar13[8] = (int)(float)dVar18;
            break;
          case '\n':
            dVar18 = _atof(pcVar3);
            piVar13[9] = (int)(float)dVar18;
            break;
          case '\v':
            dVar18 = _atof(pcVar3);
            piVar13[10] = (int)(float)dVar18;
            break;
          case '\f':
            dVar18 = _atof(pcVar3);
            piVar13[0xb] = (int)(float)dVar18;
            break;
          case '\r':
            dVar18 = _atof(pcVar3);
            piVar13[0xc] = (int)(float)dVar18;
            break;
          case '\x0e':
            dVar18 = _atof(pcVar3);
            piVar13[0xd] = (int)(float)dVar18;
            break;
          case '\x0f':
            dVar18 = _atof(pcVar3);
            piVar13[0xe] = (int)(float)dVar18;
            break;
          case '\x10':
            dVar18 = _atof(pcVar3);
            piVar13[0xf] = (int)(float)dVar18;
            break;
          case '\x11':
            dVar18 = _atof(pcVar3);
            piVar13[0x10] = (int)(float)dVar18;
            break;
          case '\x12':
            dVar18 = _atof(pcVar3);
            piVar13[0x11] = (int)(float)dVar18;
            break;
          case '\x13':
            dVar18 = _atof(pcVar3);
            piVar13[0x12] = (int)(float)dVar18;
            break;
          case '\x14':
            dVar18 = _atof(pcVar3);
            piVar13[0x13] = (int)(float)dVar18;
            break;
          case '\x15':
            dVar18 = _atof(pcVar3);
            piVar13[0x14] = (int)(float)dVar18;
            break;
          case '\x16':
            dVar18 = _atof(pcVar3);
            piVar13[0x15] = (int)(float)dVar18;
          }
          pcVar3 = (char *)FUN_0082244b(0,&uStack_f4);
          cVar10 = cVar10 + '\x01';
          puVar6 = puStack_e4;
        } while (pcVar3 != (char *)0x0);
      }
      else if (cVar1 == '%') {
        uStack_fc = 0x920;
        uStack_fa = 0;
        pcVar3 = (char *)FUN_0082244b(pcVar3,&uStack_fc);
        puVar6 = puStack_e4;
        do {
          switch(cVar10) {
          case '\x01':
            uVar5 = FUN_006f4f30(pcVar3,s_LANDSTAL_008d3978,0xe,0xd2);
            puVar6 = (undefined4 *)FUN_006f5300(uVar5);
            *puVar6 = uVar5;
            break;
          case '\x02':
            dVar18 = _atof(pcVar3);
            puVar6[1] = (float)dVar18;
            break;
          case '\x03':
            dVar18 = _atof(pcVar3);
            puVar6[2] = (float)dVar18;
            break;
          case '\x04':
            dVar18 = _atof(pcVar3);
            puVar6[3] = (float)dVar18;
            break;
          case '\x05':
            dVar18 = _atof(pcVar3);
            puVar6[4] = (float)dVar18;
            break;
          case '\x06':
            dVar18 = _atof(pcVar3);
            puVar6[5] = (float)dVar18;
            break;
          case '\a':
            dVar18 = _atof(pcVar3);
            puVar6[6] = (float)dVar18;
            break;
          case '\b':
            dVar18 = _atof(pcVar3);
            puVar6[7] = (float)dVar18;
            break;
          case '\t':
            dVar18 = _atof(pcVar3);
            puVar6[9] = (float)dVar18;
            break;
          case '\n':
            dVar18 = _atof(pcVar3);
            puVar6[10] = (float)dVar18;
            break;
          case '\v':
            dVar18 = _atof(pcVar3);
            puVar6[0xb] = (float)dVar18;
            break;
          case '\f':
            dVar18 = _atof(pcVar3);
            puVar6[0xc] = (float)dVar18;
            break;
          case '\r':
            dVar18 = _atof(pcVar3);
            puVar6[0xd] = (float)dVar18;
            break;
          case '\x0e':
            dVar18 = _atof(pcVar3);
            puVar6[0xe] = (float)dVar18;
            break;
          case '\x0f':
            dVar18 = _atof(pcVar3);
            puVar6[8] = (float)dVar18;
          }
          pcVar3 = (char *)FUN_0082244b(0,&uStack_fc);
          cVar10 = cVar10 + '\x01';
          piVar13 = piStack_dc;
        } while (pcVar3 != (char *)0x0);
      }
      else {
        if (cVar1 == '^') {
          uStack_f8 = 0x920;
          uStack_f6 = 0;
          pcVar3 = (char *)FUN_0082244b(pcVar3,&uStack_f8);
          uVar14 = 0;
          lVar16 = 0;
          do {
            switch(cVar10) {
            case '\x01':
              lStack_cc = _atol(pcVar3);
              break;
            case '\x02':
              lStack_d4 = _atol(pcVar3);
              break;
            case '\x03':
              lStack_d0 = _atol(pcVar3);
              break;
            case '\x04':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x05':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x3f800000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x06':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x40000000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\a':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x40400000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\b':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x40800000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\t':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x40a00000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\n':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x40c00000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\v':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x40e00000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\f':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41000000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\r':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41100000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x0e':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41200000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x0f':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41300000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x10':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41400000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x11':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41500000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x12':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41600000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x13':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41700000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x14':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41800000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x15':
              lVar7 = _atol(pcVar3);
              if (lVar7 != 0) {
                FUN_00470000(0x40000000,0x41880000);
                uVar8 = FUN_00821b40();
                uVar14 = uVar14 | uVar8;
              }
              break;
            case '\x16':
              dVar18 = _atof(pcVar3);
              fStack_a8 = (float)dVar18;
              break;
            case '\x17':
              dVar18 = _atof(pcVar3);
              fStack_a4 = (float)dVar18;
              break;
            case '\x18':
              dVar18 = _atof(pcVar3);
              fStack_a0 = (float)dVar18;
              break;
            case '\x19':
              dVar18 = _atof(pcVar3);
              fStack_9c = (float)dVar18;
              break;
            case '\x1a':
              dVar18 = _atof(pcVar3);
              fStack_98 = (float)dVar18;
              break;
            case '\x1b':
              dVar18 = _atof(pcVar3);
              fStack_b8 = (float)dVar18;
              break;
            case '\x1c':
              dVar18 = _atof(pcVar3);
              fStack_c8 = (float)dVar18;
              break;
            case '\x1d':
              dVar18 = _atof(pcVar3);
              fStack_b4 = (float)dVar18;
              break;
            case '\x1e':
              dVar18 = _atof(pcVar3);
              fStack_c4 = (float)dVar18;
              break;
            case '\x1f':
              dVar18 = _atof(pcVar3);
              fStack_b0 = (float)dVar18;
              break;
            case ' ':
              dVar18 = _atof(pcVar3);
              fStack_c0 = (float)dVar18;
              break;
            case '!':
              dVar18 = _atof(pcVar3);
              fStack_ac = (float)dVar18;
              break;
            case '\"':
              dVar18 = _atof(pcVar3);
              fStack_bc = (float)dVar18;
              break;
            case '#':
              lVar16 = _atol(pcVar3);
            }
            pcVar3 = (char *)FUN_0082244b(0,&uStack_f8);
            cVar10 = cVar10 + '\x01';
          } while (pcVar3 != (char *)0x0);
          FUN_005bd420();
          FUN_00408262((char)lStack_d0 + 'X',uVar14,lVar16,&fStack_a8,&fStack_b8,&fStack_c8);
          return;
        }
        uStack_f0 = 0x920;
        uStack_ee = 0;
        pcVar3 = (char *)FUN_0082244b(pcVar3,&uStack_f0);
        iVar9 = iStack_e8;
        do {
          switch(cVar10) {
          case '\0':
            iVar4 = FUN_006f4f30(pcVar3,s_LANDSTAL_008d3978,0xe,0xd2);
            piVar11 = (int *)(iVar4 * 0xe0 + 0x14 + iVar9);
            *piVar11 = iVar4;
            break;
          case '\x01':
            dVar18 = _atof(pcVar3);
            piVar11[1] = (int)(float)dVar18;
            break;
          case '\x02':
            dVar18 = _atof(pcVar3);
            piVar11[3] = (int)(float)dVar18;
            break;
          case '\x03':
            dVar18 = _atof(pcVar3);
            piVar11[4] = (int)(float)dVar18;
            break;
          case '\x04':
            dVar18 = _atof(pcVar3);
            piVar11[5] = (int)(float)dVar18;
            break;
          case '\x05':
            dVar18 = _atof(pcVar3);
            piVar11[6] = (int)(float)dVar18;
            break;
          case '\x06':
            dVar18 = _atof(pcVar3);
            piVar11[7] = (int)(float)dVar18;
            break;
          case '\a':
            lVar16 = _atol(pcVar3);
            *(char *)(piVar11 + 8) = (char)lVar16;
            break;
          case '\b':
            dVar18 = _atof(pcVar3);
            piVar11[10] = (int)(float)dVar18;
            break;
          case '\t':
            dVar18 = _atof(pcVar3);
            piVar11[0x29] = (int)(float)dVar18;
            break;
          case '\n':
            dVar18 = _atof(pcVar3);
            piVar11[0x2a] = (int)(float)dVar18;
            break;
          case '\v':
            lVar16 = _atol(pcVar3);
            *(char *)((int)piVar11 + 0x76) = (char)lVar16;
            break;
          case '\f':
            dVar18 = _atof(pcVar3);
            piVar11[0x21] = (int)(float)dVar18;
            break;
          case '\r':
            dVar18 = _atof(pcVar3);
            piVar11[0x1f] = (int)(float)((float10)dVar18 * (float10)0.4);
            break;
          case '\x0e':
            dVar18 = _atof(pcVar3);
            piVar11[0x20] = (int)(float)dVar18;
            break;
          case '\x0f':
            *(char *)(piVar11 + 0x1d) = *pcVar3;
            break;
          case '\x10':
            *(char *)((int)piVar11 + 0x75) = *pcVar3;
            break;
          case '\x11':
            dVar18 = _atof(pcVar3);
            piVar11[0x25] = (int)(float)dVar18;
            break;
          case '\x12':
            dVar18 = _atof(pcVar3);
            piVar11[0x26] = (int)(float)dVar18;
            break;
          case '\x13':
            lVar16 = _atol(pcVar3);
            *(bool *)(piVar11 + 0x27) = lVar16 != 0;
            break;
          case '\x14':
            dVar18 = _atof(pcVar3);
            piVar11[0x28] = (int)(float)dVar18;
            break;
          case '\x15':
            dVar18 = _atof(pcVar3);
            piVar11[0x2b] = (int)(float)dVar18;
            break;
          case '\x16':
            dVar18 = _atof(pcVar3);
            piVar11[0x2c] = (int)(float)dVar18;
            break;
          case '\x17':
            dVar18 = _atof(pcVar3);
            piVar11[0x2d] = (int)(float)dVar18;
            break;
          case '\x18':
            dVar18 = _atof(pcVar3);
            piVar11[0x2e] = (int)(float)dVar18;
            break;
          case '\x19':
            dVar18 = _atof(pcVar3);
            piVar11[0x2f] = (int)(float)dVar18;
            break;
          case '\x1a':
            dVar18 = _atof(pcVar3);
            piVar11[0x30] = (int)(float)dVar18;
            break;
          case '\x1b':
            dVar18 = _atof(pcVar3);
            piVar11[0x31] = (int)(float)dVar18;
            break;
          case '\x1c':
            dVar18 = _atof(pcVar3);
            piVar11[0x35] = (int)(float)dVar18;
            break;
          case '\x1d':
            dVar18 = _atof(pcVar3);
            piVar11[0x32] = (int)(float)dVar18;
            break;
          case '\x1e':
            lVar16 = _atol(pcVar3);
            piVar11[0x36] = lVar16;
            break;
          case '\x1f':
            _sscanf(pcVar3,"%x",piVar11 + 0x33);
            break;
          case ' ':
            _sscanf(pcVar3,"%x",piVar11 + 0x34);
            piVar11[0x1e] = piVar11[0x34];
            break;
          case '!':
            lVar16 = _atol(pcVar3);
            *(char *)(piVar11 + 0x37) = (char)lVar16;
            break;
          case '\"':
            lVar16 = _atol(pcVar3);
            *(char *)((int)piVar11 + 0xdd) = (char)lVar16;
            break;
          case '#':
            lVar16 = _atol(pcVar3);
            *(char *)((int)piVar11 + 0xde) = (char)lVar16;
          }
          pcVar3 = (char *)FUN_0082244b(0,&uStack_f0);
          cVar10 = cVar10 + '\x01';
        } while (pcVar3 != (char *)0x0);
        FUN_006f5080(piVar11);
        puVar6 = puStack_e4;
        piVar13 = piStack_dc;
      }
    }
    piStack_dc = piVar13;
    puStack_e4 = puVar6;
    pcVar3 = (char *)FUN_00536f80(pFStack_d8);
  }
  _fclose(pFStack_d8);
  return;
}


/*
 * Decompiled function
 * Entry address: 0x70c950
 * Signature: undefined FUN_0070c950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * CALLEE: FUN_00539f00 @ 0x539f00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Removing unreachable block (ram,0x0070c9dc) */

void FUN_0070c950(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fStack_8;
  
  puVar13 = &DAT_00c4ac58;
  do {
    cVar5 = *(char *)((int)puVar13 + 10);
    if (cVar5 != '\0') {
      if (DAT_00b7cb84 - puVar13[-1] < *puVar13) {
        if (DAT_00b7cb84 - puVar13[-1] < *puVar13 * 3 >> 2) {
          uVar16 = puVar13[-3];
          uVar20 = 0;
          uVar19 = 0;
          uVar6 = (uint)*(byte *)((int)puVar13 + 0xd);
          uVar18 = 0x42200000;
          uVar17 = 0x3f800000;
          uVar7 = (uint)(byte)puVar13[3];
          uVar8 = (uint)*(byte *)((int)puVar13 + 0xb);
          uVar9 = (uint)(ushort)puVar13[2];
        }
        else {
          uVar16 = puVar13[-3];
          uVar20 = 0;
          uVar19 = 0;
          uVar18 = 0x42200000;
          uVar17 = 0x3f800000;
          uVar6 = FUN_00821b40(uVar16,0x3f800000,0x42200000,0,0);
          uVar7 = FUN_00821b40(uVar6);
          uVar8 = FUN_00821b40(uVar7);
          uVar9 = FUN_00821b40(uVar8);
        }
        cVar5 = thunk_FUN_00401efa(puVar13 + -10,cVar5,puVar13[1],puVar13 + -10,puVar13[-7],
                                   puVar13[-6],puVar13[-5],puVar13[-4],uVar9,uVar8,uVar7,uVar6,
                                   uVar16,uVar17,uVar18,uVar19,uVar20);
        if ((cVar5 != '\0') || (*(char *)((int)puVar13 + 10) == '\b')) goto LAB_0070ca81;
      }
      *(undefined1 *)((int)puVar13 + 10) = 0;
    }
LAB_0070ca81:
    puVar13 = puVar13 + 0xe;
    if (0xc4b6d7 < (int)puVar13) {
      if (((byte)DAT_00b7cb4c & 3) == 0) {
        iVar15 = 0;
        do {
          iVar11 = DAT_00b7cb84;
          if ((&DAT_00c4ac62)[iVar15] == '\x05') {
            iVar14 = -1;
            (&DAT_00c4ac62)[iVar15] = 6;
            *(int *)((int)&DAT_00c4ac54 + iVar15) = iVar11;
            *(undefined4 *)((int)&DAT_00c4ac58 + iVar15) = 2000;
            fStack_8 = 3.0;
            iVar11 = 0;
            pcVar10 = &DAT_00c4ac62;
            do {
              if (((*pcVar10 == '\x04') || (*pcVar10 == '\b')) &&
                 (fVar1 = *(float *)((int)&DAT_00c4ac30 + iVar15) - *(float *)(pcVar10 + -0x32),
                 fVar3 = *(float *)((int)&DAT_00c4ac34 + iVar15) - *(float *)(pcVar10 + -0x2e),
                 fVar2 = *(float *)((int)&DAT_00c4ac38 + iVar15) - *(float *)(pcVar10 + -0x2a),
                 fVar1 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2), fVar1 < fStack_8)) {
                iVar14 = iVar11;
                fStack_8 = fVar1;
              }
              pcVar10 = pcVar10 + 0x38;
              iVar11 = iVar11 + 1;
            } while ((int)pcVar10 < 0xc4b6e2);
            if (-1 < iVar14) {
              fVar1 = (float)(&DAT_00c4ac30)[iVar14 * 0xe];
              uVar17 = (&DAT_00c4ac34)[iVar14 * 0xe];
              uVar18 = (&DAT_00c4ac38)[iVar14 * 0xe];
              (&DAT_00c4ac62)[iVar14 * 0x38] = 7;
              FUN_00539f00(fVar1,uVar17,uVar18,0x3fe66666,0,0,2000,0,1);
              pcVar10 = &DAT_00c4ac62;
              iVar11 = -1;
              iVar12 = 0;
              fVar1 = 3.0;
              do {
                if (((*pcVar10 == '\x04') || (*pcVar10 == '\b')) &&
                   ((fVar4 = *(float *)((int)&DAT_00c4ac30 + iVar15) - *(float *)(pcVar10 + -0x32),
                    fVar3 = *(float *)((int)&DAT_00c4ac34 + iVar15) - *(float *)(pcVar10 + -0x2e),
                    fVar2 = *(float *)((int)&DAT_00c4ac38 + iVar15) - *(float *)(pcVar10 + -0x2a),
                    fVar2 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2), fVar2 < fVar1 &&
                    ((*(float *)(pcVar10 + -0x32) - *(float *)((int)&DAT_00c4ac30 + iVar15)) *
                     ((float)(&DAT_00c4ac30)[iVar14 * 0xe] - *(float *)((int)&DAT_00c4ac30 + iVar15)
                     ) + (*(float *)(pcVar10 + -0x2e) - *(float *)((int)&DAT_00c4ac34 + iVar15)) *
                         ((float)(&DAT_00c4ac34)[iVar14 * 0xe] -
                         *(float *)((int)&DAT_00c4ac34 + iVar15)) < 0.0)))) {
                  iVar11 = iVar12;
                  fVar1 = fVar2;
                }
                pcVar10 = pcVar10 + 0x38;
                iVar12 = iVar12 + 1;
              } while ((int)pcVar10 < 0xc4b6e2);
              if (-1 < iVar11) {
                uVar17 = (&DAT_00c4ac30)[iVar11 * 0xe];
                (&DAT_00c4ac62)[iVar11 * 0x38] = 7;
                FUN_00539f00(uVar17,(&DAT_00c4ac34)[iVar11 * 0xe],(&DAT_00c4ac38)[iVar11 * 0xe],
                             0x3fe66666,0,0,2000,0,1);
              }
            }
          }
          iVar15 = iVar15 + 0x38;
        } while (iVar15 < 0xa80);
        pcVar10 = &DAT_00c4ac62;
        do {
          if (*pcVar10 == '\a') {
            *pcVar10 = '\x05';
          }
          pcVar10 = pcVar10 + 0x38;
        } while ((int)pcVar10 < 0xc4b6e2);
      }
      return;
    }
  } while( true );
}


/*
 * Decompiled function
 * Entry address: 0x44c8c0
 * Signature: undefined FUN_0044c8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448740 @ 0x448740 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00448ee0 @ 0x448ee0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_0044aa50 @ 0x44aa50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: short * | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044c8c0(void)

{
  short *psVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int extraout_EDX;
  int iVar9;
  int extraout_EDX_00;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 unaff_ESI;
  undefined4 *puVar13;
  undefined4 unaff_EDI;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  
  if ((DAT_00a43088 != '\x01') && (cVar3 = thunk_FUN_0156cf30(), cVar3 == '\0')) {
    _DAT_0096bfd8 = DAT_00b6f844;
    DAT_00b6f844 = 0;
    _DAT_00b6f848 = 0;
    puVar13 = &DAT_0096c048;
    DAT_0096bfe4 = 0;
    do {
      if (*(char *)(puVar13 + 0x13) != '\0') {
        FUN_0044aa50();
      }
      piVar16 = DAT_00b74494;
      puVar13 = puVar13 + 0x36;
    } while ((int)puVar13 < 0x96ea78);
    if (((byte)DAT_00b7cb4c & 0xf) == 0xc) {
      DAT_0096ea78 = DAT_0096ea78 + 1;
      if (0x31 < DAT_0096ea78) {
        DAT_0096ea78 = 0;
      }
      iVar10 = DAT_0096ea78 * 0xd8;
      if ((&DAT_0096c094)[iVar10] != '\0') {
        pfVar6 = (float *)(DAT_00b6f03c + 0x30);
        if (DAT_00b6f03c == 0) {
          pfVar6 = (float *)&DAT_00b6f02c;
        }
        pfVar7 = (float *)(DAT_00b6f03c + 0x30);
        if (0.0 <= *pfVar6 - (float)(&DAT_0096c070)[DAT_0096ea78 * 0x36]) {
          if (DAT_00b6f03c == 0) {
            pfVar7 = (float *)&DAT_00b6f02c;
          }
          fVar2 = *pfVar7 - (float)(&DAT_0096c070)[DAT_0096ea78 * 0x36];
        }
        else {
          if (DAT_00b6f03c == 0) {
            pfVar7 = (float *)&DAT_00b6f02c;
          }
          fVar2 = -(*pfVar7 - (float)(&DAT_0096c070)[DAT_0096ea78 * 0x36]);
        }
        if (fVar2 <= 40.0) {
          puVar13 = (undefined4 *)(DAT_00b6f03c + 0x30);
          if (DAT_00b6f03c == 0) {
            puVar13 = &DAT_00b6f02c;
          }
          puVar8 = (undefined4 *)(DAT_00b6f03c + 0x30);
          if (0.0 <= (float)puVar13[1] - (float)(&DAT_0096c078)[DAT_0096ea78 * 0x36]) {
            if (DAT_00b6f03c == 0) {
              puVar8 = &DAT_00b6f02c;
            }
            fVar2 = (float)puVar8[1] - (float)(&DAT_0096c078)[DAT_0096ea78 * 0x36];
          }
          else {
            if (DAT_00b6f03c == 0) {
              puVar8 = &DAT_00b6f02c;
            }
            fVar2 = -((float)puVar8[1] - (float)(&DAT_0096c078)[DAT_0096ea78 * 0x36]);
          }
          if (fVar2 <= 40.0) {
            iVar11 = DAT_00b74494[2] + -1;
            if (iVar11 != 0) {
              iVar4 = iVar11 * 0xa18;
              do {
                if (((((*(byte *)(iVar11 + piVar16[1]) & 0x80) == 0) &&
                     (puVar13 = (undefined4 *)(*piVar16 + iVar4), puVar13 != (undefined4 *)0x0)) &&
                    ((puVar13[0x164] == 0 || (puVar13[0x164] == 9)))) &&
                   (((*(byte *)((int)puVar13 + 0x36) & 0xf8) == 0x28 &&
                    (iVar15 = iVar11, cVar3 = FUN_00448ee0(puVar13), cVar3 != '\0')))) {
                  uVar14 = 0;
                  if ((&DAT_0096c095)[iVar10] == '\0') {
LAB_00449e29:
                    FUN_00563280(puVar13);
                    (**(code **)*puVar13)(1);
                  }
                  else {
                    iVar5 = FUN_00535300(unaff_EDI,unaff_ESI);
                    psVar1 = *(short **)(iVar5 + 0x2c);
                    iVar5 = 0;
                    if (0 < *psVar1) {
                      iVar9 = *(int *)(psVar1 + 4);
                      iVar12 = 0;
                      iVar11 = iVar15;
                      do {
                        puVar8 = (undefined4 *)
                                 FUN_0059c890(&stack0xfffffff4,puVar13[5],iVar12 + iVar9);
                        cVar3 = FUN_004487d0(*puVar8,puVar8[1],puVar8[2],
                                             *(undefined4 *)(iVar12 + 0xc + *(int *)(psVar1 + 4)));
                        if (cVar3 == '\0') {
                          uVar14 = 0x1000000;
                        }
                        iVar5 = iVar5 + 1;
                        iVar12 = iVar12 + 0x14;
                        iVar9 = extraout_EDX_00;
                      } while (iVar5 < *psVar1);
                      if ((char)((uint)uVar14 >> 0x18) != '\0') goto LAB_00449e29;
                    }
                  }
                }
                iVar11 = iVar11 + -1;
                iVar4 = iVar4 + -0xa18;
              } while (iVar11 != 0);
            }
            return;
          }
        }
        iVar10 = DAT_00b74494[2] + -1;
        if (iVar10 != 0) {
          iVar11 = iVar10 * 0xa18;
          do {
            if (((-1 < *(char *)(iVar10 + piVar16[1])) &&
                (puVar13 = (undefined4 *)(*piVar16 + iVar11), puVar13 != (undefined4 *)0x0)) &&
               ((puVar13[0x164] == 0 || (puVar13[0x164] == 9)))) {
              puVar8 = (undefined4 *)(puVar13[5] + 0x30);
              if (puVar13[5] == 0) {
                puVar8 = puVar13 + 1;
              }
              cVar3 = FUN_00448740(*puVar8,puVar8[1],puVar8[2]);
              if ((cVar3 != '\0') &&
                 (((*(byte *)((int)puVar13 + 0x36) & 0xf8) == 0x28 ||
                  (*(float *)(extraout_EDX + 0x28) < 0.5)))) {
                FUN_00563280(puVar13,unaff_EDI,unaff_ESI);
                (**(code **)*puVar13)(1);
              }
            }
            iVar10 = iVar10 + -1;
            iVar11 = iVar11 + -0xa18;
          } while (iVar10 != 0);
        }
        return;
      }
    }
  }
  return;
}


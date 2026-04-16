/*
 * Decompiled function
 * Entry address: 0x4fbb10
 * Signature: undefined FUN_004fbb10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004f5080 @ 0x4f5080 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_004f5d00 @ 0x4f5d00 | (global)
 * CALLEE: FUN_004f8070 @ 0x4f8070 | (global)
 * CALLEE: FUN_004f7a50 @ 0x4f7a50 | (global)
 * CALLEE: FUN_004f4f70 @ 0x4f4f70 | (global)
 * CALLEE: FUN_004f4ff0 @ 0x4f4ff0 | (global)
 * CALLEE: FUN_004fc8fe @ 0x4fc8fe | (global)
 * CALLEE: FUN_0072ddd0 @ 0x72ddd0 | (global)
 * CALLEE: FUN_004f56d0 @ 0x4f56d0 | (global)
 * CALLEE: FUN_004f5e50 @ 0x4f5e50 | (global)
 * CALLEE: FUN_00401a6e @ 0x401a6e | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fbb10(int param_1)

{
  byte *pbVar1;
  float *pfVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  char cVar7;
  byte bVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_EBX;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  
  cVar7 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar7 == '\0') {
    return;
  }
  FUN_004f5080(param_1);
  iVar13 = *(int *)(param_1 + 0x14);
  fVar19 = ABS(*(float *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x24) = fVar19;
  fVar18 = fVar19 / *(float *)(iVar13 + 0x58);
  if ((1.0 < fVar18) || (0.0 <= fVar18)) {
    if (1.0 < fVar18) {
      fVar18 = 1.0;
    }
  }
  else {
    fVar18 = 0.0;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  *(float *)(param_1 + 0x2c) = fVar18;
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(iVar5 + 0x4b4);
  bVar3 = *(byte *)(param_1 + 0x38);
  *(byte *)(param_1 + 0x39) = *(byte *)(iVar5 + 0x428) >> 5 & 1;
  pfVar2 = (float *)(iVar13 + (uint)bVar3 * 0xc);
  fVar19 = (fVar19 - pfVar2[2]) / (*pfVar2 - pfVar2[2]);
  if ((1.0 < fVar19) || (0.0 <= fVar19)) {
    if (1.0 < fVar19) {
      fVar19 = 1.0;
    }
  }
  else {
    fVar19 = 0.0;
  }
  *(float *)(param_1 + 0x3c) = fVar19;
  if (bVar3 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  bVar14 = -0.001 <= *(float *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(in_ECX + 0x4bc);
  *(ushort *)(param_1 + 0x44) = (ushort)*(byte *)(iVar13 + 0x4a);
  if (*(float *)(param_1 + 0x1c) == 0.0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    *(float *)(param_1 + 0x28) = *(float *)(iVar5 + 0x4c) / *(float *)(param_1 + 0x1c);
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined1 *)(param_1 + 0x46) = *(undefined1 *)(iVar5 + 0x961);
    *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)(iVar5 + 0x962);
    *(int *)(param_1 + 0x30) = iVar5 + 0x964;
    *(int *)(param_1 + 0x48) = iVar5 + 0x968;
    uVar9 = *(undefined4 *)(iVar5 + 0x8b0);
  }
  else {
    if (*(int *)(param_1 + 4) != 9) {
      return;
    }
    *(undefined1 *)(param_1 + 0x46) = *(undefined1 *)(iVar5 + 0x805);
    *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)(iVar5 + 0x806);
    *(int *)(param_1 + 0x30) = iVar5 + 0x808;
    *(int *)(param_1 + 0x48) = iVar5 + 0x80c;
    uVar9 = *(undefined4 *)(iVar5 + 0x7b8);
  }
  *(undefined4 *)(param_1 + 0x34) = uVar9;
  if (*(char *)(in_ECX + 0xb0) != '\0') {
    *(bool *)(param_1 + 0x38) = bVar3 != 0;
    *(undefined2 *)(param_1 + 0x44) = 1;
  }
  switch(*(undefined1 *)(in_ECX + 0xa9)) {
  case 0:
    if ((*(byte *)(iVar5 + 0x428) & 0x10) == 0) {
      iVar13 = 0;
      do {
        if ((short)iVar13 != 9) {
          FUN_004f55c0(iVar13);
        }
        iVar13 = iVar13 + 1;
      } while ((short)iVar13 < 0xc);
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      return;
    }
    FUN_004f6420(0x67,0);
    if (!bVar14) {
LAB_004fbd68:
      if (DAT_008cbc54 < *(short *)(param_1 + 0x20)) {
        if (*(int *)(in_ECX + 0x110) != 0) {
          FUN_004ef2b0(4,0);
          FUN_004ef1c0();
          *(undefined4 *)(in_ECX + 0x110) = 0;
        }
LAB_004fbd9e:
        fVar16 = (float10)FUN_004f5d00(param_1,1);
        fVar19 = (float)fVar16;
        fVar16 = (float10)FUN_004f8070(param_1,1);
        FUN_004f7a50(1,(float)fVar16,fVar19);
        *(undefined1 *)(in_ECX + 0xa9) = 4;
        return;
      }
      goto LAB_004fc9bc;
    }
    if (0 < *(short *)(param_1 + 0x20)) {
      cVar7 = FUN_004f4f70(param_1);
      if ((cVar7 != '\0') || (cVar7 = FUN_004f4ff0(param_1), cVar7 != '\0')) goto LAB_004fbd68;
      cVar7 = FUN_004f4ff0(param_1);
      if (cVar7 == '\0') {
        if (DAT_008cbc54 < *(short *)(param_1 + 0x20)) {
          if (((*(short *)(param_1 + 0x44) <= (short)(ushort)*(byte *)(param_1 + 0x38)) ||
              (_DAT_008cbd34 + *(float *)(param_1 + 0x34) <= *(float *)(param_1 + 0x1c))) ||
             (*(float *)(param_1 + 0x28) <= _DAT_008cbd38)) {
            if (*(int *)(in_ECX + 0x110) != 0) {
              FUN_004ef2b0(4,0);
              FUN_004ef1c0();
              *(undefined4 *)(in_ECX + 0x110) = 0;
              FUN_004fc8fe(unaff_EBX);
              return;
            }
            FUN_004fc8fe(unaff_EBX);
            return;
          }
          pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + 0x42b);
          *pbVar1 = *pbVar1 | 0x20;
          goto LAB_004fbe4c;
        }
        fVar19 = -100.0;
        fVar18 = 1.0;
        goto LAB_004fc9d8;
      }
      goto LAB_004fc9bc;
    }
    fVar19 = -100.0;
    fVar18 = 1.0;
    goto LAB_004fc9d8;
  default:
    goto switchD_004fbd1d_caseD_1;
  case 3:
    if ((*(byte *)(iVar5 + 0x428) & 0x10) == 0) {
      iVar13 = 0;
      do {
        FUN_004f55c0(iVar13);
        iVar13 = iVar13 + 1;
      } while ((short)iVar13 < 0xc);
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      return;
    }
    if (bVar14) {
      if (0 < *(short *)(param_1 + 0x20)) {
        cVar7 = FUN_004f4f70(param_1);
        if (cVar7 != '\0') {
          FUN_004f55c0(4);
LAB_004fc53f:
          sVar4 = *(short *)(param_1 + 0x20);
          bVar15 = SBORROW2(sVar4,DAT_008cbc54);
          sVar6 = sVar4 - DAT_008cbc54;
          bVar14 = sVar4 == DAT_008cbc54;
          goto LAB_004fc54a;
        }
        cVar7 = FUN_004f4ff0(param_1);
        if (((cVar7 == '\0') && (cVar7 = FUN_004f4ff0(param_1), cVar7 == '\0')) &&
           (DAT_008cbc54 < *(short *)(param_1 + 0x20))) {
          if (((((short)(ushort)*(byte *)(param_1 + 0x38) < *(short *)(param_1 + 0x44)) &&
               (*(float *)(param_1 + 0x1c) < _DAT_008cbd34 + *(float *)(param_1 + 0x34))) &&
              ((_DAT_008cbd38 < *(float *)(param_1 + 0x28) ||
               (cVar7 = FUN_0072ddd0(), cVar7 != '\0')))) &&
             (DAT_00b7cb84 <= *(uint *)(in_ECX + 0xd4))) {
            *(byte *)(*(int *)(param_1 + 0x10) + 0x42b) =
                 *(byte *)(*(int *)(param_1 + 0x10) + 0x42b) | 0x20;
            FUN_004f55c0(4);
            fVar16 = (float10)FUN_004f5d00(param_1,3);
            fVar19 = (float)fVar16;
            fVar16 = (float10)FUN_004f8070(param_1,3);
            FUN_004f7a50(3,(float)fVar16,fVar19);
            *(uint *)(in_ECX + 0xd0) = DAT_00b7cb84 + 2000;
            *(undefined1 *)(in_ECX + 0xa9) = 5;
            return;
          }
          cVar7 = FUN_004f5e50();
          if (cVar7 == '\0') {
            fVar16 = (float10)FUN_004f8070(param_1,4);
            fVar17 = (float10)FUN_004f5d00(param_1,4);
            if (*(int *)(in_ECX + 0x108) != 0) {
              FUN_004f56d0(4,(float)fVar16,(float)fVar17);
              *(undefined1 *)(in_ECX + 0xa9) = 3;
              return;
            }
            FUN_004f7a50(4,(float)fVar16,(float)fVar17);
            *(undefined1 *)(in_ECX + 0xa9) = 3;
            return;
          }
          if (((int)(*(byte *)(in_ECX + 0xaa) + 2) <= (int)*(short *)(param_1 + 0x44)) ||
             (((int)(uint)*(byte *)(param_1 + 0x38) < (int)*(short *)(param_1 + 0x44) &&
              (cVar7 = FUN_0072ddd0(), cVar7 == '\0')))) {
            uVar10 = *(byte *)(in_ECX + 0xaa) + 1;
            if (4 < uVar10) {
              uVar10 = 5;
            }
            *(char *)(in_ECX + 0xaa) = (char)uVar10;
            *(byte *)(*(int *)(param_1 + 0x10) + 0x42b) =
                 *(byte *)(*(int *)(param_1 + 0x10) + 0x42b) | 0x20;
            fVar16 = (float10)FUN_004f5d00(param_1,4);
            fVar19 = (float)fVar16;
            fVar16 = (float10)FUN_004f8070(param_1,4);
            FUN_004f56d0(4,(float)fVar16,fVar19);
            *(undefined1 *)(in_ECX + 0xa9) = 3;
            return;
          }
          uVar10 = *(byte *)(in_ECX + 0xaa) + 1;
          if (4 < uVar10) {
            uVar10 = 5;
          }
          *(char *)(in_ECX + 0xaa) = (char)uVar10;
          if (*(char *)(in_ECX + 0xb0) == '\0') {
            pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + 0x42b);
            *pbVar1 = *pbVar1 | 0x20;
          }
          FUN_004f55c0(4);
          goto LAB_004fbe4c;
        }
        FUN_004f55c0(4);
        break;
      }
    }
    else if (DAT_008cbc54 < *(short *)(param_1 + 0x20)) {
      FUN_004f55c0(4);
      goto LAB_004fbd9e;
    }
    FUN_004f55c0(4);
    break;
  case 4:
    if ((*(byte *)(iVar5 + 0x428) & 0x10) == 0) {
      iVar13 = 0;
      do {
        FUN_004f55c0(iVar13);
        iVar13 = iVar13 + 1;
      } while ((short)iVar13 < 0xc);
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      return;
    }
    if (bVar14) {
      if (0 < *(short *)(param_1 + 0x20)) {
        cVar7 = FUN_004f4f70(param_1);
        if ((cVar7 == '\0') && (cVar7 = FUN_004f4ff0(param_1), cVar7 == '\0')) {
          cVar7 = FUN_004f4ff0(param_1);
          if ((cVar7 == '\0') && (DAT_008cbc54 < *(short *)(param_1 + 0x20))) {
            if ((*(short *)(param_1 + 0x44) <= (short)(ushort)*(byte *)(param_1 + 0x38)) ||
               ((_DAT_008cbd34 + *(float *)(param_1 + 0x34) <= *(float *)(param_1 + 0x1c) ||
                (*(float *)(param_1 + 0x28) <= _DAT_008cbd38)))) {
              if (*(int *)(in_ECX + 0xf0) != 0) {
                FUN_004ef2b0(4,0);
                FUN_004ef1c0();
                *(undefined4 *)(in_ECX + 0xf0) = 0;
              }
              cVar7 = *(char *)(in_ECX + 0xb0);
              goto joined_r0x004fc39f;
            }
            pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + 0x42b);
            *pbVar1 = *pbVar1 | 0x20;
            if (*(int *)(in_ECX + 0xf0) != 0) {
              FUN_004ef2b0(4,0);
              FUN_004ef1c0();
              *(undefined4 *)(in_ECX + 0xf0) = 0;
            }
            goto LAB_004fbe4c;
          }
        }
        else if (DAT_008cbc54 < *(short *)(param_1 + 0x20)) {
          fVar16 = (float10)FUN_004f5d00(param_1,1);
          fVar19 = (float)fVar16;
          fVar16 = (float10)FUN_004f8070(param_1,1);
          FUN_004f56d0(1,(float)fVar16,fVar19);
          *(undefined1 *)(in_ECX + 0xa9) = 4;
          return;
        }
      }
    }
    else if (DAT_008cbc54 < *(short *)(param_1 + 0x20)) {
      fVar16 = (float10)FUN_004f5d00(param_1,1);
      fVar19 = (float)fVar16;
      fVar16 = (float10)FUN_004f8070(param_1,1);
      FUN_004f56d0(1,(float)fVar16,fVar19);
      *(undefined1 *)(in_ECX + 0xa9) = 4;
      return;
    }
    if (*(int *)(in_ECX + 0xf0) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0xf0) = 0;
    }
    break;
  case 5:
    if ((*(byte *)(iVar5 + 0x428) & 0x10) == 0) {
      iVar13 = 0;
      do {
        FUN_004f55c0(iVar13);
        iVar13 = iVar13 + 1;
      } while ((short)iVar13 < 0xc);
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      return;
    }
    if (bVar14) {
      if (*(short *)(param_1 + 0x20) < 1) {
        *(undefined4 *)(in_ECX + 0xac) = 0;
        if (*(int *)(in_ECX + 0x100) != 0) {
          FUN_004ef2b0(4,0);
          FUN_004ef1c0();
          *(undefined4 *)(in_ECX + 0x100) = 0;
        }
      }
      else {
        cVar7 = FUN_004f4f70(param_1);
        if ((cVar7 != '\0') || (cVar7 = FUN_004f4ff0(param_1), cVar7 != '\0')) {
          *(undefined4 *)(in_ECX + 0xac) = 0;
          if (*(int *)(in_ECX + 0x100) != 0) {
            FUN_004ef2b0(4,0);
            FUN_004ef1c0();
            *(undefined4 *)(in_ECX + 0x100) = 0;
          }
          goto LAB_004fc53f;
        }
        cVar7 = FUN_004f4ff0(param_1);
        if ((cVar7 == '\0') && (DAT_008cbc54 < *(short *)(param_1 + 0x20))) {
          if ((_DAT_008cbd30 + *(float *)(param_1 + 0x34) < *(float *)(param_1 + 0x1c)) &&
             ((((short)(ushort)*(byte *)(param_1 + 0x38) < *(short *)(param_1 + 0x44) &&
               (DAT_00b7cb84 <= *(uint *)(in_ECX + 0xd0))) &&
              (cVar7 = FUN_0072ddd0(), cVar7 == '\0')))) {
            *(undefined4 *)(in_ECX + 0xac) = 0;
            if (*(int *)(in_ECX + 0x100) != 0) {
              FUN_004ef2b0(4,0);
              FUN_004ef1c0();
              *(undefined4 *)(in_ECX + 0x100) = 0;
            }
            if (*(char *)(in_ECX + 0xb0) == '\0') {
              bVar3 = *(byte *)(param_1 + 0x38);
              uVar10 = (uint)bVar3;
              if (bVar3 < 2) {
                uVar10 = 1;
              }
              uVar12 = (uint)*(byte *)(in_ECX + 0xaa);
              uVar11 = uVar12;
              if (uVar10 < uVar12) {
                if (bVar3 < 2) {
                  uVar11 = 1;
                }
                else {
                  uVar11 = (uint)bVar3;
                }
              }
              iVar13 = *(byte *)(*(int *)(param_1 + 0x14) + 0x4a) - 1;
              if ((int)uVar11 < iVar13) {
                uVar10 = (uint)bVar3;
                if (bVar3 < 2) {
                  uVar10 = 1;
                }
                bVar8 = *(byte *)(in_ECX + 0xaa);
                if ((uVar10 < uVar12) && (bVar8 = bVar3, bVar3 < 2)) {
                  bVar8 = 1;
                }
              }
              else {
                bVar8 = (byte)iVar13;
              }
              *(byte *)(in_ECX + 0xaa) = bVar8;
            }
            else {
              *(undefined1 *)(in_ECX + 0xaa) = 1;
            }
            fVar16 = (float10)FUN_004f5d00(param_1,4);
            fVar19 = (float)fVar16;
            fVar16 = (float10)FUN_004f8070(param_1,4);
            FUN_004f7a50(4,(float)fVar16,fVar19);
            *(uint *)(in_ECX + 0xd4) = DAT_00b7cb84 + 2000;
            *(undefined1 *)(in_ECX + 0xa9) = 3;
            return;
          }
          if (*(float *)(param_1 + 0x1c) <= *(float *)(param_1 + 0x34) - _DAT_008cbc90) {
            fVar19 = *(float *)(in_ECX + 0xac) - 0.25;
            if (fVar19 <= 0.0) {
              fVar19 = 0.0;
            }
          }
          else {
            fVar19 = *(float *)(in_ECX + 0xac) + 1.0;
            if ((float)(int)DAT_008cbc8c <= fVar19) {
              fVar19 = (float)(int)DAT_008cbc8c;
            }
          }
          *(float *)(in_ECX + 0xac) = fVar19;
          fVar16 = (float10)FUN_004f5d00(param_1,3);
          fVar19 = (float)fVar16;
          fVar16 = (float10)FUN_004f8070(param_1,3);
          FUN_004f56d0(3,(float)fVar16,fVar19);
          *(undefined1 *)(in_ECX + 0xa9) = 5;
          return;
        }
        *(undefined4 *)(in_ECX + 0xac) = 0;
        if (*(int *)(in_ECX + 0x100) != 0) {
          FUN_004ef2b0(4,0);
          FUN_004ef1c0();
          *(undefined4 *)(in_ECX + 0x100) = 0;
        }
      }
    }
    else {
      if (*(int *)(in_ECX + 0x100) != 0) {
        FUN_004ef2b0(4,0);
        FUN_004ef1c0();
        *(undefined4 *)(in_ECX + 0x100) = 0;
      }
      *(undefined4 *)(in_ECX + 0xac) = 0;
      sVar4 = *(short *)(param_1 + 0x20);
      bVar15 = SBORROW2(sVar4,DAT_008cbc54);
      sVar6 = sVar4 - DAT_008cbc54;
      bVar14 = sVar4 == DAT_008cbc54;
LAB_004fc54a:
      if (!bVar14 && bVar15 == sVar6 < 0) goto LAB_004fbd9e;
    }
    break;
  case 6:
    if ((*(byte *)(iVar5 + 0x428) & 0x10) == 0) {
      iVar13 = 0;
      do {
        FUN_004f55c0(iVar13);
        iVar13 = iVar13 + 1;
      } while ((short)iVar13 < 0xc);
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      return;
    }
    if (bVar14) {
      if (*(short *)(param_1 + 0x20) < 1) {
        fVar16 = (float10)FUN_004f5d00(param_1,2);
        fVar19 = (float)fVar16;
        fVar16 = (float10)FUN_004f8070(param_1,2);
        FUN_004f56d0(2,(float)fVar16,fVar19);
        *(undefined1 *)(in_ECX + 0xa9) = 6;
        return;
      }
      cVar7 = FUN_004f4f70(param_1);
      if ((cVar7 == '\0') && (cVar7 = FUN_004f4ff0(param_1), cVar7 == '\0')) {
        cVar7 = FUN_004f4ff0(param_1);
        if ((cVar7 == '\0') && (DAT_008cbc54 < *(short *)(param_1 + 0x20))) {
          if ((*(short *)(param_1 + 0x44) <= (short)(ushort)*(byte *)(param_1 + 0x38)) ||
             ((_DAT_008cbd34 + *(float *)(param_1 + 0x34) <= *(float *)(param_1 + 0x1c) ||
              (*(float *)(param_1 + 0x28) <= _DAT_008cbd38)))) {
            if (*(int *)(in_ECX + 0x110) != 0) {
              FUN_004ef2b0(4,0);
              FUN_004ef1c0();
              *(undefined4 *)(in_ECX + 0x110) = 0;
            }
            if (*(int *)(in_ECX + 0xf8) != 0) {
              FUN_004ef2b0(4,0);
              FUN_004ef1c0();
              *(undefined4 *)(in_ECX + 0xf8) = 0;
            }
            cVar7 = *(char *)(in_ECX + 0xb0);
joined_r0x004fc39f:
            if (cVar7 == '\0') {
              FUN_00401a6e();
              return;
            }
            *(undefined1 *)(in_ECX + 0xaa) = 1;
            FUN_004fc8fe(unaff_EBX);
            return;
          }
          pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + 0x42b);
          *pbVar1 = *pbVar1 | 0x20;
          if (*(int *)(in_ECX + 0x110) != 0) {
            FUN_004ef2b0(4,0);
            FUN_004ef1c0();
            *(undefined4 *)(in_ECX + 0x110) = 0;
          }
          if (*(int *)(in_ECX + 0xf8) != 0) {
            FUN_004ef2b0(4,0);
            FUN_004ef1c0();
            *(undefined4 *)(in_ECX + 0xf8) = 0;
          }
LAB_004fbe4c:
          fVar16 = (float10)FUN_004f5d00(param_1,3);
          fVar19 = (float)fVar16;
          fVar16 = (float10)FUN_004f8070(param_1,3);
          FUN_004f7a50(3,(float)fVar16,fVar19);
          *(undefined1 *)(in_ECX + 0xa9) = 5;
          return;
        }
      }
      else if (DAT_008cbc54 < *(short *)(param_1 + 0x20)) {
        if (*(int *)(in_ECX + 0xf8) != 0) {
          FUN_004ef2b0(4,0);
          FUN_004ef1c0();
          *(undefined4 *)(in_ECX + 0xf8) = 0;
        }
        if (*(int *)(in_ECX + 0x110) != 0) {
          FUN_004ef2b0(4,0);
          FUN_004ef1c0();
          *(undefined4 *)(in_ECX + 0x110) = 0;
        }
        goto LAB_004fbd9e;
      }
LAB_004fc471:
      fVar16 = (float10)FUN_004f5d00(param_1,2);
      fVar19 = (float)fVar16;
      fVar16 = (float10)FUN_004f8070(param_1,2);
      FUN_004f56d0(2,(float)fVar16,fVar19);
      *(undefined1 *)(in_ECX + 0xa9) = 6;
      return;
    }
    if (*(short *)(param_1 + 0x20) <= DAT_008cbc54) goto LAB_004fc471;
    if (*(int *)(in_ECX + 0xf8) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0xf8) = 0;
    }
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0x110) = 0;
    }
    goto LAB_004fbd9e;
  }
  fVar16 = (float10)FUN_004f5d00(param_1,5);
  fVar19 = (float)fVar16;
  fVar16 = (float10)FUN_004f8070(param_1,5);
  FUN_004f7a50(5,(float)fVar16,fVar19);
LAB_004fc9bc:
  fVar16 = (float10)FUN_004f5d00(param_1,2);
  fVar19 = (float)fVar16;
  fVar16 = (float10)FUN_004f8070(param_1,2);
  fVar18 = (float)fVar16;
LAB_004fc9d8:
  FUN_004f7a50(2,fVar18,fVar19);
  *(undefined1 *)(in_ECX + 0xa9) = 6;
switchD_004fbd1d_caseD_1:
  return;
}


/*
 * Decompiled function
 * Entry address: 0x711ef0
 * Signature: undefined FUN_00711ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00711ef0(float param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5,
                 float param_6,int param_7,int param_8,char param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float fStack_5c;
  
  if (param_8 == 0) {
    fStack_5c = 45.0;
  }
  else if (param_8 == 1) {
    fStack_5c = 80.0;
  }
  else {
    fStack_5c = 40.0;
  }
  iVar9 = 0;
  if (0 < param_7) {
    do {
      iVar11 = 0;
      pcVar6 = &DAT_00c6a8ef;
      do {
        if (*pcVar6 == '\0') {
          if (iVar11 < 6) {
            iVar12 = iVar11 * 0x44;
            pfVar13 = (float *)(&DAT_00c6a8b0 + iVar11 * 0x11);
            *pfVar13 = param_1;
            (&DAT_00c6a8b4)[iVar11 * 0x11] = param_2;
            (&DAT_00c6a8b8)[iVar11 * 0x11] = param_3;
            fVar1 = param_4 - *pfVar13;
            fVar2 = param_5 - (float)(&DAT_00c6a8b4)[iVar11 * 0x11];
            fVar3 = param_6 - (float)(&DAT_00c6a8b8)[iVar11 * 0x11];
            FUN_0059c910();
            param_4 = fVar1 * fStack_5c * 2.4 + *pfVar13;
            param_5 = fVar2 * fStack_5c * 2.4 + (float)(&DAT_00c6a8b4)[iVar11 * 0x11];
            param_6 = fVar3 * fStack_5c * 2.4 + (float)(&DAT_00c6a8b8)[iVar11 * 0x11];
            if ((param_9 == '\0') ||
               (cVar5 = FUN_0056a490(pfVar13,&param_4,1,0,0,0,0,0,0), cVar5 != '\0')) {
              iVar7 = _rand();
              fVar14 = (float10)fpatan((float10)fVar1,(float10)fVar2);
              iVar7 = iVar7 % 0x1f;
              (&DAT_00c6a8e4)[iVar11 * 0x11] = fStack_5c;
              (&DAT_00c6a8ef)[iVar12] = 1;
              (&DAT_00c6a8e8)[iVar12] = 1;
              (&DAT_00c6a8d8)[iVar11 * 0x11] = 0;
              (&DAT_00c6a8f0)[iVar12] = 0;
              iVar10 = iVar7 * -0xc + 1000;
              (&DAT_00c6a8dc)[iVar11 * 0x11] = iVar10;
              (&DAT_00c6a8d4)[iVar11 * 0x11] = (float)fVar14;
              *pfVar13 = *(float *)(iVar9 * 4 + 0x8d5250) + *pfVar13;
              (&DAT_00c6a8b4)[iVar11 * 0x11] =
                   *(float *)(iVar9 * 4 + 0x8d5268) + (float)(&DAT_00c6a8b4)[iVar11 * 0x11];
              (&DAT_00c6a8b8)[iVar11 * 0x11] =
                   *(float *)(iVar9 * 4 + 0x8d5280) + (float)(&DAT_00c6a8b8)[iVar11 * 0x11];
              if (param_8 == 0) {
                fVar4 = (float)iVar7 * 0.02 + 4.0;
                (&DAT_00c6a8c8)[iVar11 * 0x11] = fVar1 * fVar4;
                (&DAT_00c6a8cc)[iVar11 * 0x11] = fVar2 * fVar4;
                (&DAT_00c6a8d0)[iVar11 * 0x11] = fVar3 * fVar4;
                (&DAT_00c6a8bc)[iVar11 * 0x11] = fVar1 * fVar4;
                (&DAT_00c6a8c0)[iVar11 * 0x11] = fVar2 * fVar4;
                (&DAT_00c6a8c4)[iVar11 * 0x11] = fVar3 * fVar4;
                iVar7 = _rand();
                cVar5 = ((byte)iVar7 & 0x3f) + 0x50;
                (&DAT_00c6a8eb)[iVar12] = cVar5;
                (&DAT_00c6a8ea)[iVar12] = cVar5;
                (&DAT_00c6a8e9)[iVar12] = cVar5;
                iVar7 = _rand();
                cVar5 = ((byte)iVar7 & 0x3f) + 0xb4;
                (&DAT_00c6a8ee)[iVar12] = cVar5;
                (&DAT_00c6a8ed)[iVar12] = cVar5;
                (&DAT_00c6a8ec)[iVar12] = cVar5;
                iVar12 = _rand();
                (&DAT_00c6a8dc)[iVar11 * 0x11] = iVar10;
                fVar1 = (float)iVar12 * 3.051851e-05 * 0.40000004 + 0.8;
LAB_007122df:
                (&DAT_00c6a8e0)[iVar11 * 0x11] = fVar1;
              }
              else if (param_8 == 1) {
                (&DAT_00c6a8e9)[iVar12] = 0x1e;
                (&DAT_00c6a8ea)[iVar12] = 0xf;
                (&DAT_00c6a8eb)[iVar12] = 10;
                (&DAT_00c6a8ec)[iVar12] = 0x50;
                fVar4 = (float)iVar7 * 0.02 + 3.0;
                (&DAT_00c6a8ed)[iVar12] = 0xf;
                (&DAT_00c6a8ee)[iVar12] = 10;
                (&DAT_00c6a8c8)[iVar11 * 0x11] = fVar1 * fVar4;
                (&DAT_00c6a8cc)[iVar11 * 0x11] = fVar2 * fVar4;
                (&DAT_00c6a8d0)[iVar11 * 0x11] = fVar3 * fVar4;
                (&DAT_00c6a8bc)[iVar11 * 0x11] = fVar1 * fVar4;
                (&DAT_00c6a8c0)[iVar11 * 0x11] = fVar2 * fVar4;
                (&DAT_00c6a8c4)[iVar11 * 0x11] = fVar3 * fVar4;
                iVar10 = _rand();
                (&DAT_00c6a8dc)[iVar11 * 0x11] = (0x7d - iVar7) * 0xc;
                (&DAT_00c6a8e0)[iVar11 * 0x11] = (float)iVar10 * 3.051851e-05 * 0.5 + _FUN_00858ca0;
                uVar8 = _rand();
                if ((uVar8 & 4) != 0) {
                  (&DAT_00c6a8dc)[iVar11 * 0x11] = 1000000;
                }
                uVar8 = _rand();
                if ((uVar8 & 8) != 0) {
                  (&DAT_00c6a8f0)[iVar12] = 1;
                }
              }
              else if (param_8 == 2) {
                fVar4 = (float)iVar7 * 0.02 + 5.0;
                (&DAT_00c6a8c8)[iVar11 * 0x11] = fVar1 * fVar4;
                (&DAT_00c6a8cc)[iVar11 * 0x11] = fVar2 * fVar4;
                (&DAT_00c6a8d0)[iVar11 * 0x11] = fVar3 * fVar4;
                (&DAT_00c6a8bc)[iVar11 * 0x11] = fVar1 * fVar4;
                (&DAT_00c6a8c0)[iVar11 * 0x11] = fVar2 * fVar4;
                (&DAT_00c6a8c4)[iVar11 * 0x11] = fVar3 * fVar4;
                iVar10 = _rand();
                cVar5 = ((byte)iVar10 & 0x7f) + 0x80;
                (&DAT_00c6a8eb)[iVar12] = cVar5;
                (&DAT_00c6a8ea)[iVar12] = cVar5;
                (&DAT_00c6a8e9)[iVar12] = cVar5;
                iVar10 = _rand();
                cVar5 = ((byte)iVar10 & 0x7f) + 0x80;
                (&DAT_00c6a8ee)[iVar12] = cVar5;
                (&DAT_00c6a8ed)[iVar12] = cVar5;
                (&DAT_00c6a8ec)[iVar12] = cVar5;
                iVar12 = _rand();
                (&DAT_00c6a8dc)[iVar11 * 0x11] = iVar7 * -6 + 500;
                fVar1 = (float)iVar12 * 3.051851e-05 * 0.100000024 + 0.5;
                goto LAB_007122df;
              }
              DAT_00c6a8a4 = DAT_00c6a8a4 + 1;
            }
          }
          break;
        }
        pcVar6 = pcVar6 + 0x44;
        iVar11 = iVar11 + 1;
      } while ((int)pcVar6 < 0xc6aa87);
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_7);
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x580e00
 * Signature: undefined FUN_00580e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00573ee0 @ 0x573ee0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00407e3b @ 0x407e3b | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: ushort | ushort
 */

void FUN_00580e00(byte param_1,char param_2)

{
  float fVar1;
  char cVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float fVar14;
  byte bStack_1d5;
  uint uStack_1d0;
  byte bStack_1c5;
  undefined4 uStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined4 uStack_1a8;
  
  cVar8 = '\0';
  fVar13 = (float10)FUN_00821b40();
  if (param_2 == '\0') {
    cVar8 = 'x';
  }
  uVar11 = (uint)param_1;
  iVar6 = (&DAT_00ba82d8)[uVar11];
  if (*(char *)(iVar6 + 0x414) != '\0') {
    uVar3 = 0;
    bStack_1d5 = 0x32;
    if (*(byte *)(iVar6 + 0x3f7) != 0) {
      uStack_1d0 = (uint)*(byte *)(iVar6 + 0x3f7);
      pcVar9 = (char *)(iVar6 + 0x3a4);
      do {
        uVar3 = FUN_00821b40();
        fVar13 = extraout_ST0;
        if (*pcVar9 != '\0') {
          bStack_1d5 = 0x46;
          fVar13 = (float10)FUN_00821b40();
        }
        pcVar9 = pcVar9 + 10;
        uStack_1d0 = uStack_1d0 - 1;
      } while (uStack_1d0 != 0);
    }
    uStack_1b4 = *(undefined4 *)(iVar6 + 0x40c);
    fStack_1ac = (float)DAT_00c17044 * 0.0015625 * 20.0 + (float)uVar3 + *(float *)(iVar6 + 0x40c);
    uStack_1a8 = *(undefined4 *)(iVar6 + 0x410);
    fStack_1b0 = (float)((float10)bStack_1d5 * fVar13 +
                         fVar13 * (float10)16.0 * (float10)*(byte *)(iVar6 + 0x3f6) +
                        (float10)*(float *)(iVar6 + 0x410));
    puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xbe);
    FUN_00573ee0(&uStack_1b4,(&DAT_00ba82d8)[uVar11] + 0x3cc,cVar8,*puVar4,0,1);
  }
  FUN_00719490(1);
  FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.52,(float)DAT_00c17048 * 0.002232143);
  FUN_00719570(2);
  puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar4);
  FUN_00719610(0);
  iVar6 = (&DAT_00ba82d8)[uVar11];
  bStack_1d5 = 0;
  if (*(char *)(iVar6 + 0x3f7) != '\0') {
    do {
      uVar10 = (uint)bStack_1d5;
      iVar12 = uVar10 * 10;
      if (*(char *)(iVar12 + 0x3a4 + iVar6) != '\0') {
        cVar7 = *(char *)(uVar10 + 0x3f2 + iVar6);
        if (cVar7 < '\0') {
          cVar7 = *(char *)(uVar10 + 0x3ee + iVar6);
        }
        FUN_00719610(cVar7);
        cVar2 = -0x1f - cVar8;
        puVar4 = (undefined4 *)FUN_007170c0(cVar2,cVar2,cVar2,0xff);
        FUN_00719430(*puVar4);
        uVar3 = 0;
        uStack_1d0 = uVar10;
        if (bStack_1d5 != 0) {
          do {
            uVar3 = FUN_00821b40();
            uStack_1d0 = uStack_1d0 - 1;
          } while (uStack_1d0 != 0);
        }
        if (cVar7 == '\0') {
          iVar6 = (&DAT_00ba82d8)[uVar11];
          uVar5 = FUN_006a0050(iVar12 + 0x3a4 + iVar6);
          fVar14 = (float)DAT_00c17048 * 0.002232143 * 20.0 + *(float *)(iVar6 + 0x410);
          fVar1 = (float)DAT_00c17044 * 0.0015625 * 10.0 +
                  *(float *)(iVar6 + 0x3fc + uVar10 * 4) * 0.5 + *(float *)(iVar6 + 0x40c) +
                  (float)uVar3;
        }
        else {
          iVar6 = (&DAT_00ba82d8)[uVar11];
          if (cVar7 == '\x02') {
            uVar5 = FUN_006a0050(iVar12 + 0x3a4 + (&DAT_00ba82d8)[uVar11]);
            fVar14 = (float)DAT_00c17048 * 0.002232143 * 20.0 + *(float *)(iVar6 + 0x410);
            fVar1 = (float)DAT_00c17044 * 0.0015625 * 10.0 + *(float *)(iVar6 + 0x3fc + uVar10 * 4)
                    + *(float *)(iVar6 + 0x40c) + (float)uVar3;
          }
          else {
            uVar5 = FUN_006a0050(iVar12 + 0x3a4 + iVar6);
            fVar14 = (float)DAT_00c17048 * 0.002232143 * 20.0 + *(float *)(iVar6 + 0x410);
            fVar1 = (float)DAT_00c17044 * 0.0015625 * 10.0 + *(float *)(iVar6 + 0x40c) +
                    (float)uVar3;
          }
        }
        FUN_0071a700(fVar1,fVar14,uVar5);
      }
      iVar6 = (&DAT_00ba82d8)[uVar11];
      bStack_1d5 = bStack_1d5 + 1;
    } while (bStack_1d5 < *(byte *)(iVar6 + 0x3f7));
  }
  iVar6 = (&DAT_00ba82d8)[uVar11];
  bStack_1c5 = 0;
  if (*(char *)(iVar6 + 0x3f6) != '\0') {
    do {
      bStack_1d5 = 0;
      if (*(char *)(iVar6 + 0x3f7) != '\0') {
        uVar10 = (uint)bStack_1c5;
        do {
          if (*(char *)((uVar10 + (uint)bStack_1d5 * 0xc) * 10 + 0x41 + iVar6) != '\0') {
            if (*(char *)(iVar6 + 0x3f8) == '\0') {
              if (*(char *)(uVar10 + 0x3e2 + iVar6) == '\0') {
                if (*(char *)(uVar10 + 0x3d6 + iVar6) == '\0') {
                  cVar7 = DAT_00bab25e - cVar8;
                  cVar2 = DAT_00bab25d - cVar8;
                  cVar8 = DAT_00bab25c - cVar8;
                }
                else {
                  cVar7 = DAT_00bab23a - cVar8;
                  cVar2 = DAT_00bab239 - cVar8;
                  cVar8 = DAT_00bab238 - cVar8;
                }
              }
              else {
                cVar7 = DAT_00bab232 - cVar8;
                cVar2 = DAT_00bab231 - cVar8;
                cVar8 = DAT_00bab230 - cVar8;
              }
            }
            else if ((uVar10 == (int)*(char *)(iVar6 + 0x415)) &&
                    (*(char *)(uVar10 + 0x3d6 + iVar6) != '\0')) {
              cVar7 = DAT_00bab23a - cVar8;
              cVar2 = DAT_00bab239 - cVar8;
              cVar8 = DAT_00bab238 - cVar8;
            }
            else if (*(char *)(uVar10 + 0x3e2 + iVar6) == '\0') {
              if (*(char *)(uVar10 + 0x3d6 + iVar6) == '\0') {
                cVar7 = DAT_00bab24e - cVar8;
                cVar2 = DAT_00bab24d - cVar8;
                cVar8 = DAT_00bab24c - cVar8;
              }
              else {
                cVar7 = DAT_00bab25e - cVar8;
                cVar2 = DAT_00bab25d - cVar8;
                cVar8 = DAT_00bab25c - cVar8;
              }
            }
            else {
              cVar7 = DAT_00bab232 - cVar8;
              cVar2 = DAT_00bab231 - cVar8;
              cVar8 = DAT_00bab230 - cVar8;
            }
            puVar4 = (undefined4 *)FUN_007170c0(cVar8,cVar2,cVar7,0xff);
            FUN_00719430(*puVar4);
            FUN_00407e3b();
            return;
          }
          iVar6 = (&DAT_00ba82d8)[uVar11];
          bStack_1d5 = bStack_1d5 + 1;
        } while (bStack_1d5 < *(byte *)(iVar6 + 0x3f7));
      }
      FUN_00821b40();
      bStack_1c5 = bStack_1c5 + 1;
      iVar6 = (&DAT_00ba82d8)[uVar11];
    } while (bStack_1c5 < *(byte *)(iVar6 + 0x3f6));
  }
  return;
}


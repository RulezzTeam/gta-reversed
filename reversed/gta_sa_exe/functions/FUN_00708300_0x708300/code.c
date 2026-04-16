/*
 * Decompiled function
 * Entry address: 0x708300
 * Signature: undefined FUN_00708300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00707460 @ 0x707460 | (global)
 * CALLEE: FUN_00707850 @ 0x707850 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007077a0 @ 0x7077a0 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: byte * | byte
 * TYPE: float * | float
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

void FUN_00708300(void)

{
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 *puVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  int *piStack_14;
  char *pcStack_10;
  int iStack_c;
  uint uStack_8;
  undefined2 *puStack_4;
  
  DAT_00c4b954 = 0;
  DAT_00c4b950 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  puVar1 = &DAT_00c4a06b;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x40;
  } while ((int)puVar1 < 0xc4ac6b);
  pcStack_10 = &DAT_00c4a066;
  do {
    pcVar11 = pcStack_10;
    piVar9 = (int *)(pcStack_10 + -0x32);
    if ((*(int *)(pcStack_10 + -0x32) != 0) && (pcStack_10[5] == '\0')) {
      FUN_00707460(*pcStack_10);
      (**(code **)(DAT_00c97b24 + 0x20))(1,**(undefined4 **)(pcVar11 + -6));
      if ((int)pcVar11 < 0xc4ac66) {
        do {
          iVar4 = *piVar9;
          if (((iVar4 != 0) && (*pcVar11 == *(char *)((int)piVar9 + 0x32))) &&
             (piStack_14 = piVar9, *(int *)(pcVar11 + -6) == piVar9[0xb])) {
            do {
              FUN_00707850(*(char *)((int)piVar9 + 0x32),*(char *)((int)piVar9 + 0x39),
                           *(char *)((int)piVar9 + 0x33),(char)piVar9[0xd],
                           *(char *)((int)piVar9 + 0x35),&bStack_17,&bStack_16,&bStack_15);
              iVar10 = (int)*(short *)(iVar4 + 0x58);
              if (0xfff < DAT_00c4b954 + iVar10 * 3 + -6) {
                if ((DAT_00c4b950 != 0) &&
                   (iVar2 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1), iVar2 != 0)) {
                  FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
                  FUN_007ef520();
                }
                DAT_00c4b954 = 0;
                DAT_00c4b950 = 0;
              }
              if (0x7ff < DAT_00c4b950 + iVar10) {
                if ((DAT_00c4b950 != 0) &&
                   (iVar2 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1), iVar2 != 0)) {
                  FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
                  FUN_007ef520();
                }
                DAT_00c4b954 = 0;
                DAT_00c4b950 = 0;
              }
              iVar2 = DAT_00c4b950;
              iStack_c = (int)(short)piVar9[0xc];
              puStack_4 = &DAT_00c4b958 + DAT_00c4b954;
              DAT_00c40410 = iVar10 * 3 + -6;
              DAT_00c40414 = iVar10;
              iVar10 = FUN_00821b40();
              if (0 < *(short *)(iVar4 + 0x58)) {
                iStack_c = -0x61 - iVar4;
                pfVar3 = (float *)(&DAT_00c4d974 + iVar2 * 9);
                pbVar5 = (byte *)(iVar4 + 0x61);
                pfVar8 = (float *)(iVar4 + 8);
                do {
                  pfVar3[-1] = (float)(((iVar10 << 8 | (uint)bStack_17) << 8 | (uint)bStack_16) << 8
                                      | (uint)bStack_15);
                  pbVar6 = pbVar5 + 1;
                  *pfVar3 = (float)pbVar5[-7] * 0.005;
                  uStack_8 = (uint)*pbVar5;
                  pfVar3[1] = (float)uStack_8 * 0.005;
                  pfVar3[-7] = pfVar8[-2];
                  pfVar3[-6] = pfVar8[-1];
                  pfVar3[-5] = *pfVar8 + 0.06;
                  pfVar3 = pfVar3 + 9;
                  pbVar5 = pbVar6;
                  pfVar8 = pfVar8 + 3;
                  piVar9 = piStack_14;
                } while ((int)(pbVar6 + iStack_c) < (int)*(short *)(iVar4 + 0x58));
              }
              iVar10 = 0;
              if (0 < (*(short *)(iVar4 + 0x58) + -2) * 3) {
                puVar7 = puStack_4;
                do {
                  *puVar7 = *(undefined2 *)(((int)&DAT_00c403a8 - (int)puStack_4) + (int)puVar7);
                  iVar10 = iVar10 + 1;
                  puVar7 = puVar7 + 1;
                } while (iVar10 < (*(short *)(iVar4 + 0x58) + -2) * 3);
              }
              FUN_007077a0();
              iVar4 = *(int *)(iVar4 + 0x54);
            } while (iVar4 != 0);
            *(char *)((int)piVar9 + 0x37) = '\x01';
            pcVar11 = pcStack_10;
          }
          piVar9 = piVar9 + 0x10;
          piStack_14 = piVar9;
        } while ((int)piVar9 < 0xc4ac34);
      }
      if ((DAT_00c4b950 != 0) && (iVar4 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1), iVar4 != 0))
      {
        FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
        FUN_007ef520();
      }
      DAT_00c4b954 = 0;
      DAT_00c4b950 = 0;
    }
    pcStack_10 = pcVar11 + 0x40;
  } while ((int)pcStack_10 < 0xc4ac66);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  return;
}


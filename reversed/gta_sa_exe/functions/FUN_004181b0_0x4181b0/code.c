/*
 * Decompiled function
 * Entry address: 0x4181b0
 * Signature: undefined FUN_004181b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00415590 @ 0x415590 | (global)
 * CALLEE: FUN_00417f20 @ 0x417f20 | (global)
 * CALLEE: FUN_00415cf0 @ 0x415cf0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: ushort | ushort
 * TYPE: float[5] | float[5
 * TYPE: void * | void
 */

bool FUN_004181b0(float *param_1,float *param_2,int param_3,int param_4,int *param_5,int param_6)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  float *pfVar9;
  float *pfVar10;
  int *piStack_118;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  float afStack_100 [5];
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  int iStack_e0;
  float afStack_dc [5];
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float afStack_a8 [5];
  float afStack_94 [5];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008371d8;
  pvStack_c = ExceptionList;
  fVar1 = param_1[2];
  pfVar9 = param_1;
  pfVar10 = afStack_dc;
  for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fStack_ec = *param_1 + *param_2;
  afStack_100[0] = *param_1 + *param_2;
  fStack_e8 = param_1[1] + param_2[1];
  afStack_100[1] = param_1[1] + param_2[1];
  afStack_100[3] = param_1[3];
  fStack_e4 = fVar1 + param_2[2];
  afStack_100[2] = fVar1 + param_2[2];
  pfVar9 = afStack_a8;
  for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar9 = *param_1;
    param_1 = param_1 + 1;
    pfVar9 = pfVar9 + 1;
  }
  pfVar9 = afStack_100;
  pfVar10 = afStack_94;
  for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  if (0 < param_3) {
    piStack_118 = (int *)(param_4 + 4);
    iStack_108 = param_3;
    ExceptionList = &pvStack_c;
    do {
      iVar6 = *piStack_118;
      iVar7 = iStack_e0;
      if (iVar6 == 0) {
LAB_004183de:
        cVar2 = (char)piStack_118[-1];
        if (cVar2 == '\x01') {
          uVar8 = *(ushort *)(piStack_118 + 1);
          if (uVar8 < 0x7fff) {
            cVar2 = FUN_00415cf0(afStack_dc,afStack_100,iStack_10c + (uint)uVar8 * 8,
                                 iStack_110 + (uint)uVar8 * 10,uStack_104);
            if (cVar2 != '\0') {
              puVar5 = (undefined1 *)(*param_5 * 0x10 + param_6);
              *param_5 = *param_5 + 1;
              *(ushort *)(puVar5 + 8) = uVar8;
LAB_00418521:
              *puVar5 = 1;
              goto LAB_00418524;
            }
          }
          else {
            uVar8 = 0xffff - uVar8;
            cVar2 = FUN_00415cf0(afStack_100,afStack_dc,iStack_10c + (uint)uVar8 * 8,
                                 iStack_110 + (uint)uVar8 * 10,uStack_104);
            if (cVar2 != '\0') {
              puVar5 = (undefined1 *)(*param_5 * 0x10 + param_6);
              *param_5 = *param_5 + 1;
              *(ushort *)(puVar5 + 8) = -1 - uVar8;
              goto LAB_00418521;
            }
          }
        }
        else if (cVar2 == '\x02') {
          uVar8 = *(ushort *)((int)piStack_118 + 6);
          cVar2 = FUN_00417f20(afStack_dc,afStack_100,*(int *)(iVar7 + 8) + (uint)uVar8 * 0x14);
          if (cVar2 != '\0') {
            puVar5 = (undefined1 *)(*param_5 * 0x10 + param_6);
            *param_5 = *param_5 + 1;
            *(ushort *)(puVar5 + 10) = uVar8;
            *puVar5 = 2;
LAB_00418524:
            puVar5 = (undefined1 *)(*param_5 * 0x10 + param_6);
            *(undefined4 *)(puVar5 + 4) = 0;
            *puVar5 = 0;
          }
        }
        else if (cVar2 == '\x03') {
          uVar8 = *(ushort *)(piStack_118 + 2);
          cVar2 = FUN_00415590(afStack_dc,afStack_100,(uint)uVar8 * 0x1c + *(int *)(iVar7 + 0xc));
          if (cVar2 != '\0') {
            puVar5 = (undefined1 *)(*param_5 * 0x10 + param_6);
            *param_5 = *param_5 + 1;
            *(ushort *)(puVar5 + 0xc) = uVar8;
            *puVar5 = 3;
            goto LAB_00418524;
          }
        }
      }
      else {
        pfVar9 = afStack_a8;
        pfVar10 = afStack_dc;
        for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar10 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar10 = pfVar10 + 1;
        }
        pfVar9 = afStack_94;
        pfVar10 = afStack_100;
        for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar10 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar10 = pfVar10 + 1;
        }
        if (*(int *)(iVar6 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar6 + 0x14));
        }
        uVar3 = *(undefined4 *)(iVar6 + 0x14);
        iVar7 = FUN_00535300();
        iVar7 = *(int *)(iVar7 + 0x2c);
        iStack_e0 = iVar7;
        if (iVar7 != 0) {
          iStack_110 = *(int *)(iVar7 + 0x1c);
          uStack_104 = *(undefined4 *)(iVar7 + 0x14);
          iStack_10c = *(int *)(iVar7 + 0x18);
          uStack_14 = 0;
          uStack_10 = 0;
          uStack_4 = 0;
          FUN_0059b920(uVar3,auStack_54);
          thunk_FUN_015611b0(afStack_dc,afStack_100);
          uVar3 = FUN_0059c890(&fStack_ec,auStack_54,auStack_70);
          uVar4 = FUN_0059c890(auStack_60,auStack_54,auStack_80,uVar3);
          thunk_FUN_015611b0(uVar4,uVar3);
          afStack_dc[1] = (float)uStack_c4;
          afStack_100[1] = fStack_b4;
          afStack_dc[0] = fStack_c8;
          afStack_dc[2] = (float)uStack_c0;
          afStack_100[0] = fStack_b8;
          afStack_100[2] = fStack_b0;
          puVar5 = (undefined1 *)(*param_5 * 0x10 + param_6);
          *(int *)(puVar5 + 4) = iVar6;
          *puVar5 = 0;
          uStack_4 = 0xffffffff;
          FUN_0059acd0();
          goto LAB_004183de;
        }
      }
      piStack_118 = piStack_118 + 4;
      iStack_108 = iStack_108 + -1;
    } while (iStack_108 != 0);
  }
  ExceptionList = pvStack_c;
  return 0 < *param_5;
}


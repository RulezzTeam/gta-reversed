/*
 * Decompiled function
 * Entry address: 0x6f7550
 * Signature: undefined FUN_006f7550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f6bd0 @ 0x6f6bd0 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006f6030 @ 0x6f6030 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_006f6cc0 @ 0x6f6cc0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00613a00 @ 0x613a00 | (global)
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_006f7550(int param_1,int param_2,int param_3,byte param_4,int param_5,int *param_6,
                 undefined4 *param_7,int param_8,int param_9,byte param_10)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  int *piVar12;
  float fStack_5c;
  int iStack_58;
  undefined4 auStack_4c [16];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848b3b;
  pvStack_c = ExceptionList;
  iStack_58 = 0;
  ExceptionList = &pvStack_c;
  if (param_8 < 0) {
    ExceptionList = &pvStack_c;
    param_8 = FUN_006f6bd0(param_1,param_2,param_3,&param_9);
  }
  piVar6 = (int *)(&DAT_008d44f8 + param_5 * 0x40);
  fStack_5c = (float)*(ushort *)((&DAT_00c38024)[param_9] + 6 + param_8 * 10) * 0.33333334;
  if (*piVar6 != 0) {
    bVar11 = (param_10 & 1) << 5;
    bVar9 = (param_4 & 1) << 6;
    piVar12 = (int *)0x0;
    do {
      iVar7 = FUN_006e2d50(0x6ac);
      uStack_4 = 0;
      if (iVar7 == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)FUN_006f6030(*piVar6,4);
      }
      uStack_4 = 0xffffffff;
      FUN_0059af40(0,0,0);
      *(undefined2 *)(piVar8 + 0x168) = (undefined2)param_8;
      bVar2 = *(byte *)(piVar8 + 0x16e);
      *(byte *)((int)piVar8 + 0x36) = *(byte *)((int)piVar8 + 0x36) & 7 | 0x20;
      *(byte *)(piVar8 + 0x10a) = *(byte *)(piVar8 + 0x10a) | 8;
      piVar8[0x16a] = (int)fStack_5c;
      *(byte *)(piVar8 + 0x16e) = bVar2 & 0x9f | bVar11 | bVar9;
      *(undefined1 *)(piVar8 + 0x170) = (undefined1)param_9;
      if (param_10 == 0) {
        if (piVar12 != (int *)0x0) goto LAB_006f7729;
        piVar8[0x16b] = 0;
      }
      else {
        *(byte *)(piVar8 + 0x16e) = bVar2 & 0x1f | bVar11 | bVar9;
        if (piVar12 == (int *)0x0) {
          if (piVar8[5] == 0) {
            piVar8[2] = param_2;
            piVar8[1] = param_1;
            piVar8[3] = param_3;
            FUN_006f6cc0();
            piVar8[0x16b] = 0;
          }
          else {
            *(int *)(piVar8[5] + 0x30) = param_1;
            *(int *)(piVar8[5] + 0x34) = param_2;
            *(int *)(piVar8[5] + 0x38) = param_3;
            FUN_006f6cc0();
            piVar8[0x16b] = 0;
          }
        }
        else {
LAB_006f7729:
          if (param_4 == 0) {
            fVar5 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar12 + 0x22)] + 0x14) +
                              0x10) -
                    *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar12 + 0x22)] + 0x14) + 4
                              );
            piVar8[0x16b] = (int)fVar5;
            fStack_5c = fVar5 + fStack_5c;
          }
          else {
            fVar5 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar8 + 0x22)] + 0x14) +
                              0x10) -
                    *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar8 + 0x22)] + 0x14) + 4)
            ;
            piVar8[0x16b] = (int)-fVar5;
            fStack_5c = fStack_5c - fVar5;
          }
        }
      }
      bVar2 = *(byte *)(piVar8 + 0x16e);
      auStack_4c[iStack_58] = piVar8;
      iStack_58 = iStack_58 + 1;
      if (piVar12 == (int *)0x0) {
        *(byte *)(piVar8 + 0x16e) = bVar2 | 8;
        if (param_6 != (int *)0x0) {
          *param_6 = (int)piVar8;
        }
      }
      else {
        *(byte *)(piVar8 + 0x16e) = bVar2 & 0xf7;
        *(byte *)((int)piVar8 + 0x42a) = *(byte *)((int)piVar8 + 0x42a) | 2;
        *(byte *)(piVar12 + 0x16e) = *(byte *)(piVar12 + 0x16e) & 0xef;
      }
      *(byte *)(piVar8 + 0x16e) = *(byte *)(piVar8 + 0x16e) | 0x10;
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = piVar8;
      }
      piVar8[0x174] = (int)piVar12;
      if (piVar12 != (int *)0x0) {
        FUN_00571b70(piVar8 + 0x174);
      }
      piVar8[0x175] = 0;
      if (piVar12 != (int *)0x0) {
        piVar12[0x175] = (int)piVar8;
        FUN_00571b70(piVar12 + 0x175);
      }
      (**(code **)(*piVar8 + 0x28))();
      piVar1 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      piVar12 = piVar8;
    } while (*piVar1 != 0);
  }
  while (iStack_58 = iStack_58 + -1, -1 < iStack_58) {
    uVar3 = auStack_4c[iStack_58];
    FUN_00563280(uVar3);
    FUN_00563220(uVar3);
  }
  if (*(short *)(*param_6 + 0x22) != 0x1c1) {
    FUN_00613a00(*param_6,1,0xffffffff,0,0,0);
    if ((*param_6 != 0) && (*(int *)(*param_6 + 0x460) != 0)) {
      FUN_00600b50(6);
    }
  }
  iVar7 = *param_6;
  cVar10 = '\0';
  iVar4 = iVar7;
  do {
    if (iVar4 == 0) {
LAB_006f78b7:
      if (iVar7 != 0) {
        do {
          *(byte *)(iVar7 + 0x5b9) = *(byte *)(iVar7 + 0x5b9) & 0xfb | cVar10 << 2;
          iVar7 = *(int *)(iVar7 + 0x5d4);
        } while (iVar7 != 0);
      }
      ExceptionList = pvStack_c;
      return;
    }
    if (*(short *)(iVar4 + 0x22) == 0x21a) {
      cVar10 = '\x01';
      goto LAB_006f78b7;
    }
    iVar4 = *(int *)(iVar4 + 0x5d4);
  } while( true );
}


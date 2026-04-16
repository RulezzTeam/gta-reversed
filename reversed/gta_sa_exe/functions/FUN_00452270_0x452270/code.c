/*
 * Decompiled function
 * Entry address: 0x452270
 * Signature: undefined FUN_00452270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00450fb0 @ 0x450fb0 | (global)
 * CALLEE: thunk_FUN_01560c20 @ 0x44e000 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: char * | char
 * TYPE: byte * | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452270(undefined2 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0xffff;
  }
  if (DAT_0096ef80 != 0) {
    cVar3 = (char)DAT_0096ef84 + 'd';
    if (0 < DAT_0096eab8) {
      cVar3 = *(char *)(*(int *)(in_ECX + 0x804 + (uint)DAT_00977b7c * 4) + 0x17 +
                       (uint)_DAT_00977b7e * 0x1c);
    }
    *(undefined4 *)(in_ECX + 0x3548 + DAT_0096ef84 * 4) = DAT_0096ef88;
    uVar5 = FUN_0072f420(DAT_0096ef80 * 0x1c,0);
    *(undefined4 *)(in_ECX + 0x904 + DAT_0096ef84 * 4) = uVar5;
    iVar9 = 0;
    if (0 < DAT_0096ef80) {
      iVar10 = 0;
      do {
        iVar8 = *(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + iVar10;
        uVar4 = FUN_00821b40();
        *(undefined2 *)(iVar8 + 8) = uVar4;
        uVar4 = FUN_00821b40();
        *(undefined2 *)(iVar8 + 10) = uVar4;
        uVar4 = FUN_00821b40();
        *(undefined2 *)(iVar8 + 0xc) = uVar4;
        iVar6 = DAT_0096ef84;
        iVar8 = *(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4);
        *(short *)(iVar8 + 0x14 + iVar10) = (short)iVar9;
        *(short *)(iVar8 + 0x12 + iVar10) = (short)iVar6 + 0x40;
        *(undefined1 *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x16 + iVar10) = 0;
        *(char *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x17 + iVar10) = cVar3;
        iVar8 = *(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4);
        *(byte *)(iVar8 + 0x18 + iVar10) = *(byte *)(iVar8 + 0x18 + iVar10) & 0xef;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x18 + iVar10);
        *pbVar1 = *pbVar1 | 0x20;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x19 + iVar10);
        *pbVar1 = *pbVar1 | 1;
        iVar8 = *(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4);
        *(byte *)(iVar8 + 0x18 + iVar10) = *(byte *)(iVar8 + 0x18 + iVar10) & 0xbf;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x18 + iVar10);
        *pbVar1 = *pbVar1 & 0x7f;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x19 + iVar10);
        *pbVar1 = *pbVar1 & 0xfd;
        iVar8 = *(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4);
        bVar2 = *(byte *)(iVar8 + 0x19 + iVar10);
        *(byte *)(iVar8 + 0x19 + iVar10) = bVar2 ^ ((&DAT_0096ec40)[iVar9] << 2 ^ bVar2) & 4;
        iVar8 = *(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4);
        *(byte *)(iVar8 + 0x19 + iVar10) = *(byte *)(iVar8 + 0x19 + iVar10) | 8;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x19 + iVar10);
        *pbVar1 = *pbVar1 & 0xcf;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x1a + iVar10);
        *pbVar1 = *pbVar1 | 0xf;
        iVar8 = *(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4);
        *(byte *)(iVar8 + 0x1a + iVar10) = *(byte *)(iVar8 + 0x1a + iVar10) & 0xf;
        *(undefined2 *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0xe + iVar10) = 0x7ffe;
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x1c;
      } while (iVar9 < DAT_0096ef80);
    }
    iVar9 = DAT_0096ef80;
    if (0 < DAT_0096ef80) {
      param_1 = (undefined2 *)&DAT_0096eac0;
      iVar10 = 0;
      do {
        iVar8 = 0;
        do {
          if (-1 < *(char *)((int)param_1 + iVar8)) {
            iVar11 = (int)*(char *)((int)param_1 + iVar8);
            iVar6 = 0;
            do {
              if ((&DAT_0096eac0)[iVar11 * 6 + iVar6] == (char)iVar10) goto LAB_00452522;
              iVar6 = iVar6 + 1;
            } while (iVar6 < 6);
            iVar6 = 0;
            do {
              if ((char)(&DAT_0096eac0)[iVar11 * 6 + iVar6] < '\0') {
                (&DAT_0096eac0)[iVar11 * 6 + iVar6] = (char)iVar10;
                break;
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < 6);
          }
LAB_00452522:
          iVar8 = iVar8 + 1;
        } while (iVar8 < 6);
        iVar10 = iVar10 + 1;
        param_1 = (undefined2 *)((int)param_1 + 6);
      } while (iVar10 < iVar9);
    }
    iVar10 = 0;
    iStack_8 = 0;
    if (0 < iVar9) {
      pcVar7 = &DAT_0096eac1;
      do {
        if (-1 < pcVar7[-1]) {
          iVar10 = iVar10 + 1;
        }
        if (-1 < *pcVar7) {
          iVar10 = iVar10 + 1;
        }
        if (-1 < pcVar7[1]) {
          iVar10 = iVar10 + 1;
        }
        if (-1 < pcVar7[2]) {
          iVar10 = iVar10 + 1;
        }
        if (-1 < pcVar7[3]) {
          iVar10 = iVar10 + 1;
        }
        if (-1 < pcVar7[4]) {
          iVar10 = iVar10 + 1;
        }
        pcVar7 = pcVar7 + 6;
        iVar9 = iVar9 + -1;
        iStack_8 = iVar10;
      } while (iVar9 != 0);
    }
    iVar10 = iStack_8;
    iVar9 = iStack_8 + 0xc0;
    uVar5 = FUN_0072f420(iVar9 * 4,0);
    iVar8 = 0;
    *(undefined4 *)(in_ECX + 0xb44 + DAT_0096ef84 * 4) = uVar5;
    uVar5 = FUN_0072f420(iVar9,0);
    *(undefined4 *)(in_ECX + 0xc64 + DAT_0096ef84 * 4) = uVar5;
    uVar5 = FUN_0072f420(iVar9,0);
    *(undefined4 *)(in_ECX + 0xd84 + DAT_0096ef84 * 4) = uVar5;
    uStack_c = 0;
    if (0 < DAT_0096ef80) {
      iStack_4 = 0;
      param_1 = (undefined2 *)&DAT_0096eac0;
      do {
        *(undefined2 *)(*(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4) + 0x10 + iStack_4) =
             (undefined2)uStack_c;
        iVar9 = *(int *)(in_ECX + 0x904 + DAT_0096ef84 * 4);
        *(byte *)(iVar9 + 0x18 + iStack_4) = *(byte *)(iVar9 + 0x18 + iStack_4) & 0xf0;
        iVar9 = 0;
        do {
          if (-1 < *(char *)((int)param_1 + iVar9)) {
            FUN_00450fb0(DAT_0096ef84 + 0x40,iVar8,DAT_0096ef84 + 0x40,
                         (int)*(char *)((int)param_1 + iVar9),DAT_0096ef84,&uStack_c);
            iVar10 = iStack_8;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 6);
        iVar8 = iVar8 + 1;
        iStack_4 = iStack_4 + 0x1c;
        param_1 = (undefined2 *)((int)param_1 + 6);
      } while (iVar8 < DAT_0096ef80);
    }
    for (iVar9 = iVar10; iVar9 < iVar10 + 0xc0; iVar9 = iVar9 + 1) {
      *(undefined2 *)(*(int *)(in_ECX + 0xb44 + DAT_0096ef84 * 4) + iVar9 * 4) = 0xffff;
    }
    *(int *)(in_ECX + 0x10a4 + DAT_0096ef84 * 4) = DAT_0096ef80;
    iVar9 = 0;
    *(undefined4 *)(in_ECX + 0x11c4 + DAT_0096ef84 * 4) = 0;
    *(int *)(in_ECX + 0x12e4 + DAT_0096ef84 * 4) = DAT_0096ef80;
    *(undefined4 *)(in_ECX + 0x1404 + DAT_0096ef84 * 4) = 0;
    *(int *)(in_ECX + 0x1524 + DAT_0096ef84 * 4) = iVar10;
    if (0 < DAT_0096eab8) {
      do {
        uVar5 = *(undefined4 *)(&DAT_00977b7c + iVar9 * 2);
        param_1 = (undefined2 *)CONCAT22((&DAT_0096ea98)[iVar9 * 2],(short)DAT_0096ef84 + 0x40);
        thunk_FUN_01560c20(param_1,uVar5);
        thunk_FUN_01560c20(uVar5,param_1);
        iVar9 = iVar9 + 1;
      } while (iVar9 < DAT_0096eab8);
    }
  }
  DAT_0096f031 = 0;
  return;
}


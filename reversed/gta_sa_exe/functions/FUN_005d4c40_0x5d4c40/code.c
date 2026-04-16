/*
 * Decompiled function
 * Entry address: 0x5d4c40
 * Signature: undefined FUN_005d4c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: thunk_FUN_01562030 @ 0x464d20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xa8b42c | DAT_00a8b42c | read | type:— | value:../../data/globals/DAT_00a8b42c/code.c | xrefs:../../data/globals/DAT_00a8b42c/references.md
 * GLOBAL: 0xb74498 | DAT_00b74498 | read | type:— | value:../../data/globals/DAT_00b74498/code.c | xrefs:../../data/globals/DAT_00b74498/references.md
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 * GLOBAL: 0xb744a0 | DAT_00b744a0 | read | type:— | value:../../data/globals/DAT_00b744a0/code.c | xrefs:../../data/globals/DAT_00b744a0/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d4c40(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  iStack_c = ram0x00a49963;
  FUN_005d1270(&iStack_c,4);
  iVar9 = 0;
  iVar4 = iStack_c;
  if (0xc800 < iStack_c) {
    iVar5 = (iStack_c - 0xc801U) / 0xc800 + 1;
    iVar4 = iStack_c + iVar5 * -0xc800;
    do {
      FUN_005d1270((int)&DAT_00a49960 + iVar9,0xc800);
      iVar9 = iVar9 + 0xc800;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_005d1270((int)&DAT_00a49960 + iVar9,iVar4);
  puVar6 = &DAT_00a90cf0;
  iVar4 = 0x46;
  do {
    FUN_005d1270(puVar6,0x14);
    puVar6 = puVar6 + 0x14;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_005d1270(&DAT_00a476ac,4);
  FUN_005d1270(&DAT_00a476a8,4);
  uVar7 = 0;
  do {
    if (*(int *)((int)&DAT_00a44a30 + uVar7) == 0) {
      uStack_1c = 0;
      iStack_8 = 0;
    }
    else {
      uStack_1c = 2;
      iStack_8 = (*(int *)((int)&DAT_00a44a30 + uVar7) - *DAT_00b74498) / 0x38 + 1;
    }
    FUN_005d1270(&uStack_1c,4);
    FUN_005d1270(&iStack_8,4);
    FUN_005d1270((int)&DAT_00a44a34 + uVar7,4);
    FUN_005d1270((int)&DAT_00a44a38 + uVar7,4);
    uVar7 = uVar7 + 0xc;
  } while (uVar7 < 300);
  uVar7 = 0;
  do {
    iVar4 = *(int *)((int)&DAT_00a449e0 + uVar7);
    if (iVar4 == 0) {
      uStack_1c = 0;
      iStack_18 = 0;
    }
    else {
      bVar3 = *(byte *)(iVar4 + 0x36) & 7;
      if (bVar3 == 1) {
        uStack_1c = 2;
        iVar4 = (int)((ulonglong)((longlong)(iVar4 - *DAT_00b74498) * 0x92492493) >> 0x20);
      }
      else if (bVar3 == 4) {
        uStack_1c = 3;
        iVar4 = (int)((ulonglong)((longlong)(iVar4 - *DAT_00b7449c) * 0x13e22cbd) >> 0x20);
      }
      else {
        if (bVar3 != 5) goto LAB_005d4e08;
        uStack_1c = 4;
        iVar4 = (int)((ulonglong)((longlong)(iVar4 - *DAT_00b744a0) * 0x92492493) >> 0x20);
      }
      iStack_18 = ((iVar4 >> 5) + 1) - (iVar4 >> 0x1f);
    }
LAB_005d4e08:
    FUN_005d1270(&uStack_1c,4);
    FUN_005d1270(&iStack_18,4);
    uVar7 = uVar7 + 4;
    if (0x4f < uVar7) {
      puVar8 = &DAT_00a448f0;
      iVar4 = 0x14;
      do {
        FUN_005d1270(puVar8,4);
        puVar8 = puVar8 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      puVar8 = &DAT_00a44800;
      iVar4 = 10;
      do {
        FUN_005d1270(puVar8,8);
        puVar8 = puVar8 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      puVar8 = &DAT_00a44850;
      iVar4 = 8;
      do {
        FUN_005d1270(puVar8,0x14);
        puVar8 = puVar8 + 5;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_005d1270(&DAT_00a447e8,1);
      FUN_005d1270(&DAT_00a444a6,1);
      FUN_005d1270(&DAT_00a444c4,4);
      FUN_005d1270(&DAT_00a444c0,4);
      FUN_005d1270(&DAT_00a444bc,2);
      FUN_005d1270(&DAT_00a444b8,2);
      FUN_005d1270(&DAT_00a444b4,4);
      iStack_10 = 0;
      for (puVar8 = DAT_00a8b42c; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
        if ((*(char *)((int)puVar8 + 199) == '\0') && (*(char *)((int)puVar8 + 0xc9) == -1)) {
          iStack_10 = iStack_10 + 1;
        }
      }
      FUN_005d1270(&iStack_10,4);
      puVar2 = (undefined4 *)*DAT_00a8b42c;
      puVar8 = DAT_00a8b42c;
      while (puVar1 = puVar2, puVar1 != (undefined4 *)0x0) {
        puVar8 = puVar1;
        puVar2 = (undefined4 *)*puVar1;
      }
      do {
        if ((*(char *)((int)puVar8 + 199) == '\0') && (*(char *)((int)puVar8 + 0xc9) == -1)) {
          uStack_4 = thunk_FUN_01562030(puVar8);
          FUN_005d1270(&uStack_4,2);
          FUN_005d1270(puVar8,0xe0);
          iStack_14 = puVar8[5] + -0xa49960;
          FUN_005d1270(&iStack_14,4);
          piVar10 = puVar8 + 6;
          iVar4 = 8;
          do {
            if (*piVar10 == 0) {
              iStack_14 = 0;
            }
            else {
              iStack_14 = *piVar10 + -0xa49960;
            }
            FUN_005d1270(&iStack_14,4);
            piVar10 = piVar10 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        puVar8 = (undefined4 *)puVar8[1];
      } while (puVar8 != (undefined4 *)0x0);
      return;
    }
  } while( true );
}


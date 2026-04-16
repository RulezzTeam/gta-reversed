/*
 * Decompiled function
 * Entry address: 0x5d4fd0
 * Signature: undefined FUN_005d4fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00468d50 @ 0x468d50 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00403ec0 @ 0x403ec0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00474800 @ 0x474800 | (global)
 * CALLEE: thunk_FUN_0156e210 @ 0x464c90 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74498 | DAT_00b74498 | read | type:— | value:../../data/globals/DAT_00b74498/code.c | xrefs:../../data/globals/DAT_00b74498/references.md
 */

void FUN_005d4fd0(void)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_24 [4];
  int iStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 auStack_c [4];
  int iStack_8;
  undefined4 uStack_4;
  
  FUN_00468d50();
  FUN_005d1300(&iStack_8,4);
  uVar4 = 0;
  iVar10 = 0;
  if (0xc800 < iStack_8) {
    iVar5 = (iStack_8 - 0xc801U) / 0xc800 + 1;
    iStack_8 = iStack_8 + iVar5 * -0xc800;
    do {
      FUN_005d1300((int)&DAT_00a49960 + iVar10,0xc800);
      iVar10 = iVar10 + 0xc800;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_005d1300((int)&DAT_00a49960 + iVar10,iStack_8);
  puVar6 = &DAT_00a90cf0;
  iVar10 = 0x46;
  do {
    FUN_005d1300(puVar6,0x14);
    puVar6 = puVar6 + 0x14;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  FUN_005d1300(&DAT_00a476ac,4);
  FUN_005d1300(&DAT_00a476a8,4);
  uVar7 = 0;
  do {
    FUN_005d1300(&iStack_14,4);
    FUN_005d1300(&iStack_18,4);
    FUN_005d1300((undefined4 *)((int)&DAT_00a44a34 + uVar7),4);
    FUN_005d1300((int)&DAT_00a44a38 + uVar7,4);
    if (iStack_14 == 0) {
      *(undefined4 *)((int)&DAT_00a44a30 + uVar7) = 0;
    }
    else if (iStack_14 == 1) {
      iStack_18 = iStack_18 + -1;
    }
    else if (iStack_14 == 2) {
      iStack_18 = iStack_18 + -1;
      if ((*(byte *)(iStack_18 + DAT_00b74498[1]) & 0x80) == 0) {
        *(int *)((int)&DAT_00a44a30 + uVar7) = iStack_18 * 0x38 + *DAT_00b74498;
      }
      else {
        *(undefined4 *)((int)&DAT_00a44a30 + uVar7) = 0;
      }
    }
    iVar10 = *(int *)((int)&DAT_00a44a30 + uVar7);
    if (iVar10 != 0) {
      FUN_00563280(iVar10);
      FUN_00403ec0(*(undefined4 *)((int)&DAT_00a44a34 + uVar7));
      FUN_00563220(iVar10);
    }
    uVar7 = uVar7 + 0xc;
  } while (uVar7 < 300);
  uVar7 = 0;
  do {
    FUN_005d1300(&iStack_14,4);
    FUN_005d1300(&iStack_20,4);
    switch(iStack_14) {
    case 0:
      *(undefined4 *)((int)&DAT_00a449e0 + uVar7) = 0;
      break;
    case 1:
      iStack_20 = iStack_20 + -1;
      break;
    case 2:
      piVar9 = DAT_00b74498;
      if ((*(byte *)(iStack_20 + -1 + DAT_00b74498[1]) & 0x80) == 0) {
LAB_005d51dd:
        iVar10 = (iStack_20 + -1) * 0x38;
LAB_005d51e0:
        iVar10 = iVar10 + *piVar9;
      }
      else {
        iVar10 = 0;
      }
      goto LAB_005d51e2;
    case 3:
      if ((*(byte *)(iStack_20 + -1 + DAT_00b7449c[1]) & 0x80) == 0) {
        iVar10 = (iStack_20 + -1) * 0x19c;
        piVar9 = DAT_00b7449c;
        goto LAB_005d51e0;
      }
      iVar10 = 0;
      goto LAB_005d51e2;
    case 4:
      piVar9 = DAT_00b744a0;
      if ((*(byte *)(iStack_20 + -1 + DAT_00b744a0[1]) & 0x80) == 0) goto LAB_005d51dd;
      iVar10 = 0;
LAB_005d51e2:
      iStack_20 = iStack_20 + -1;
      *(int *)((int)&DAT_00a449e0 + uVar7) = iVar10;
    }
    if (*(int *)((int)&DAT_00a449e0 + uVar7) != 0) {
      puVar1 = (uint *)(*(int *)((int)&DAT_00a449e0 + uVar7) + 0x1c);
      *puVar1 = *puVar1 & 0xffffff7f;
      puVar1 = (uint *)(*(int *)((int)&DAT_00a449e0 + uVar7) + 0x1c);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    uVar7 = uVar7 + 4;
    if (0x4f < uVar7) {
      puVar8 = &DAT_00a448f0;
      iVar10 = 0x14;
      do {
        FUN_005d1300(puVar8,4);
        puVar8 = puVar8 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      puVar8 = &DAT_00a44800;
      iVar10 = 10;
      do {
        FUN_005d1300(puVar8,8);
        puVar8 = puVar8 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      piVar9 = &DAT_00a44850;
      iVar10 = 8;
      do {
        FUN_005d1300(piVar9,0x14);
        if (*piVar9 != -1) {
          FUN_00474800(*piVar9,piVar9 + 1);
        }
        piVar9 = piVar9 + 5;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      FUN_005d1300(&DAT_00a447e8,1);
      FUN_005d1300(&DAT_00a444a6,1);
      FUN_005d1300(auStack_c,4);
      FUN_005d1300(auStack_c,4);
      FUN_005d1300(auStack_24,2);
      FUN_005d1300(auStack_24,2);
      FUN_005d1300(auStack_c,4);
      uStack_1c = 0;
      for (puVar8 = DAT_00a8b42c; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
        uStack_1c = uStack_1c + 1;
      }
      FUN_005d1300(&uStack_1c,4);
      if (uStack_1c != 0) {
        do {
          FUN_005d1300(&uStack_4,2);
          puVar8 = (undefined4 *)thunk_FUN_0156e210(0,uStack_4);
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
          FUN_005d1300(puVar8,0xe0);
          *puVar8 = uVar2;
          puVar8[1] = uVar3;
          FUN_005d1300(&iStack_10,4);
          puVar8[5] = (int)&DAT_00a49960 + iStack_10;
          piVar9 = puVar8 + 6;
          iVar10 = 8;
          do {
            FUN_005d1300(&iStack_10,4);
            if (iStack_10 == 0) {
              *piVar9 = 0;
            }
            else {
              *piVar9 = (int)&DAT_00a49960 + iStack_10;
            }
            piVar9 = piVar9 + 1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < uStack_1c);
      }
      return;
    }
  } while( true );
}


/*
 * Decompiled function
 * Entry address: 0x5afd60
 * Signature: undefined FUN_005afd60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_0055fec0 @ 0x55fec0 | (global)
 * CALLEE: FUN_0055ff20 @ 0x55ff20 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: FUN_0069dcd0 @ 0x69dcd0 | (global)
 * CALLEE: FUN_007204c0 @ 0x7204c0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3ed0 @ 0x4d3ed0 | (global)
 * CALLEE: FUN_004cdff0 @ 0x4cdff0 | (global)
 * CALLEE: FUN_0050bab0 @ 0x50bab0 | (global)
 * CALLEE: FUN_0050c150 @ 0x50c150 | (global)
 * CALLEE: FUN_005b24a0 @ 0x5b24a0 | (global)
 * CALLEE: thunk_FUN_0156cff0 @ 0x4045e0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e870 @ 0x56e870 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_00507080 @ 0x507080 | (global)
 * CALLEE: FUN_00506e90 @ 0x506e90 | (global)
 * CALLEE: FUN_004e3ec0 @ 0x4e3ec0 | (global)
 * CALLEE: FUN_0050ae20 @ 0x50ae20 | (global)
 * CALLEE: FUN_0053c810 @ 0x53c810 | (global)
 * CALLEE: FUN_00541a70 @ 0x541a70 | (global)
 * CALLEE: thunk_FUN_015638d0 @ 0x40d3d0 | (global)
 * CALLEE: thunk_FUN_01566460 @ 0x40a120 | (global)
 * CALLEE: FUN_00407f20 @ 0x407f20 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_005afd60(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_c [12];
  
  if (DAT_00b5f84c != 0) {
    FUN_005619d0();
    DAT_008d2530 = DAT_00bc1d6c;
    DAT_008a5b20 = DAT_00bc1d68;
    if (DAT_00bc4004 == '\0') {
      FUN_0055ff20(0);
    }
    else {
      FUN_0055fec0(DAT_00bc4000);
    }
    iVar6 = 0;
    if (0 < DAT_00bc3ff8) {
      piVar5 = &DAT_00bc2968;
      do {
        if (*piVar5 != 0) {
          FUN_00571a00(piVar5);
          *(uint *)(*piVar5 + 0x1c) = *(uint *)(*piVar5 + 0x1c) | 0x80;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < DAT_00bc3ff8);
    }
    iVar6 = 0;
    DAT_00bc3ff8 = 0;
    if (0 < DAT_00bc3ffc) {
      piVar5 = &DAT_00bc1d90;
      do {
        if (*piVar5 != 0) {
          FUN_004a9810(*piVar5);
        }
        iVar3 = DAT_00bc3ffc;
        *piVar5 = 0;
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 0x1b;
      } while (iVar6 < iVar3);
    }
    DAT_00bc3ffc = 0;
    FUN_0069dcd0(0);
    FUN_007204c0(1);
    DAT_00b5f852 = 0;
    DAT_00b5f853 = 0;
    DAT_008ac158 = 1;
    while (DAT_00bc3fe4 != 0) {
      DAT_00bc3fe4 = DAT_00bc3fe4 + -1;
      FUN_00563280((&DAT_00bc3f18)[DAT_00bc3fe4]);
      (**(code **)(*(int *)(&DAT_00bc3f18)[DAT_00bc3fe4] + 0x20))();
      if ((undefined4 *)(&DAT_00bc3f18)[DAT_00bc3fe4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)(&DAT_00bc3f18)[DAT_00bc3fe4])(1);
      }
      (&DAT_00bc3f18)[DAT_00bc3fe4] = 0;
    }
    DAT_00bc3fe4 = 0;
    if (DAT_00b5f850 != '\0') {
      FUN_004d3ed0();
    }
    DAT_00b5f850 = '\0';
    FUN_004cdff0();
    DAT_00bc2cc0 = 0;
    DAT_00bc3ff4 = 0;
    if (DAT_00bc4006 != '\0') {
      FUN_0050bab0();
      FUN_0050c150();
      FUN_005b24a0();
    }
    thunk_FUN_0156cff0();
    DAT_00b5f84c = 0;
    DAT_00b5f851 = 0;
    iVar6 = FUN_0056e210(0xffffffff);
    *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 0x80;
    iVar6 = FUN_0053fb70(0);
    *(byte *)(iVar6 + 0x10e) = *(byte *)(iVar6 + 0x10e) & 0x7f;
    FUN_0056e870(0,0x461c4000);
    iVar6 = __stricmp(s__00bc3f0c,"finale");
    if (iVar6 != 0) {
      FUN_00507080(1);
      FUN_00506e90();
      FUN_004e3ec0();
    }
    DAT_009654b0 = 0;
    DAT_00b7cd6d = 0;
    if (DAT_00bc4006 != '\0') {
      iVar6 = FUN_0050ae20();
      FUN_0053c810(iVar6 == 2);
    }
    uVar8 = 0;
    uVar7 = 0;
    FUN_0053fb70(0,0,0);
    FUN_00541a70(uVar7,uVar8);
    if (DAT_00bc4005 != '\0') {
      thunk_FUN_015638d0();
      thunk_FUN_01566460();
      FUN_00407f20();
      DAT_00bc4005 = '\0';
      FUN_0056e210(0xffffffff);
      iVar6 = 0;
      if (0 < DAT_00bc1cfc) {
        do {
          iVar3 = FUN_00743c60((&DAT_00bc1d34)[iVar6],1);
          iVar3 = *(int *)(iVar3 + 0xc);
          bVar1 = (&DAT_008e4cc6)[iVar3 * 0x14];
          FUN_004087e0(iVar3,2);
          thunk_FUN_0040ea15(0);
          iVar4 = FUN_00743c60((&DAT_00bc1d34)[iVar6],1);
          if (*(int *)(iVar4 + 0x10) != -1) {
            iVar4 = FUN_00743c60((&DAT_00bc1d34)[iVar6],1);
            FUN_004087e0(*(undefined4 *)(iVar4 + 0x10),0);
            thunk_FUN_0040ea15(0);
          }
          if ((bVar1 & 2) == 0) {
            FUN_00409c10(iVar3);
          }
          FUN_005e6080((&DAT_00bc1d34)[iVar6],(&DAT_00bc1d00)[iVar6],1);
          iVar6 = iVar6 + 1;
        } while (iVar6 < DAT_00bc1cfc);
      }
      DAT_00bc1cfc = 0;
    }
    iVar6 = 0;
    if (0 < DAT_00bc3fe8) {
      do {
        cVar2 = thunk_FUN_0156f2a0((&DAT_00bc31c0)[iVar6],2);
        if (cVar2 == '\0') {
          FUN_00409c90((&DAT_00bc31c0)[iVar6]);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < DAT_00bc3fe8);
    }
    FUN_00409c90(1);
    uVar7 = FUN_0056e010(auStack_c,0xffffffff);
    FUN_0040a560(uVar7);
    FUN_00561a00();
    thunk_FUN_0156fee0(1);
  }
  return;
}


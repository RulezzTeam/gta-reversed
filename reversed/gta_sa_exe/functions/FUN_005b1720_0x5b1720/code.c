/*
 * Decompiled function
 * Entry address: 0x5b1720
 * Signature: undefined FUN_005b1720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01567820 @ 0x4045b0 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_005b11c0 @ 0x5b11c0 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * CALLEE: FUN_005b14d0 @ 0x5b14d0 | (global)
 * CALLEE: FUN_005afad0 @ 0x5afad0 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_00506e80 @ 0x506e80 | (global)
 * CALLEE: FUN_004e3eb0 @ 0x4e3eb0 | (global)
 * CALLEE: FUN_00507070 @ 0x507070 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004aa390 @ 0x4aa390 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f1e0 @ 0x69f1e0 | (global)
 * CALLEE: FUN_005b01e0 @ 0x5b01e0 | (global)
 * CALLEE: FUN_0050ad90 @ 0x50ad90 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_004d5d10 @ 0x4d5d10 | (global)
 * CALLEE: FUN_005b04d0 @ 0x5b04d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b1720(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  thunk_FUN_01567820(&DAT_00bc4034);
  if (DAT_00b5f84c == 1) {
    FUN_005619d0();
    FUN_005b11c0();
    FUN_00561a00();
    return;
  }
  if (DAT_00b5f84c == 2) {
    switch(DAT_00bc3fe0) {
    case 1:
      FUN_005b14d0();
      FUN_005afad0();
      iVar7 = __stricmp(s__00bc3f0c,"finale");
      if (iVar7 != 0) {
        FUN_00506e80();
        FUN_004e3eb0();
        FUN_00507070();
      }
    case 2:
    case 3:
      DAT_00bc3fe0 = DAT_00bc3fe0 + 1;
      break;
    case 4:
      DAT_00bc3fe0 = 0;
    }
    if (DAT_00b5f851 != '\0') {
      _DAT_00bc3f08 = DAT_00b7cb58 * 0.02 + _DAT_00bc3f08;
      uVar2 = FUN_00821b40();
      iVar7 = 0;
      if (0 < DAT_00bc3ffc) {
        puVar6 = &DAT_00bc1d94;
        do {
          if (((((char)puVar6[0x11] != '\0') && (puVar6[1] != 0xffffffff)) && (puVar6[-1] != 0)) &&
             (*puVar6 + puVar6[1] < uVar2)) {
            FUN_004aa390();
            *(undefined1 *)(puVar6 + 0x11) = 0;
            *(undefined1 *)((int)puVar6 + 0x45) = 1;
          }
          if (((puVar6[-1] != 0) && ((char)puVar6[0x11] == '\0')) &&
             ((*puVar6 <= uVar2 && (*(char *)((int)puVar6 + 0x45) == '\0')))) {
            FUN_004aa2f0();
            *(undefined1 *)(puVar6 + 0x11) = 1;
          }
          iVar7 = iVar7 + 1;
          puVar6 = puVar6 + 0x1b;
        } while (iVar7 < DAT_00bc3ffc);
      }
      if ((DAT_00bc3ff0 < DAT_00bc3fec) && (*(uint *)(&DAT_00bc2ec0 + DAT_00bc3ff0 * 4) < uVar2)) {
        uVar3 = FUN_006a0050(&DAT_00bc2fc0 + DAT_00bc3ff0 * 8);
        FUN_0069f1e0(uVar3,*(undefined4 *)(&DAT_00bc2dc0 + DAT_00bc3ff0 * 4),1,1);
        DAT_00bc3ff0 = DAT_00bc3ff0 + 1;
      }
      iVar7 = 0;
      if (0 < DAT_00bc3fe4) {
        do {
          iVar4 = (int)*(short *)((&DAT_00bc3f18)[iVar7] + 0x22);
          if ((299 < iVar4) && (iVar4 < 0x140)) {
            FUN_005b01e0(*(undefined4 *)((&DAT_00bc3f18)[iVar7] + 0x18),iVar4);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < DAT_00bc3fe4);
      }
      if ((((DAT_00bc4006 != '\0') && (iVar7 = __stricmp(s__00bc3f0c,"finale"), iVar7 != 0)) &&
          ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x11)) && (DAT_00b5f84c == 2)) {
        uVar5 = FUN_0050ad90();
        if ((uVar5 < uVar2 + 1000) && (DAT_00bc1cf8 == '\0')) {
          DAT_00bc1cf8 = '\x01';
          thunk_FUN_0040116d(0x3f800000,0);
        }
        cVar1 = FUN_004d5d10();
        if (cVar1 != '\0') {
          DAT_00baad40 = 0;
          DAT_00b5f854 = 1;
          FUN_005b04d0();
          return;
        }
      }
    }
  }
  return;
}


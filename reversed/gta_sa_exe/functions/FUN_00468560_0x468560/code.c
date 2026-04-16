/*
 * Decompiled function
 * Entry address: 0x468560
 * Signature: undefined FUN_00468560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_006f5db0 @ 0x6f5db0 | (global)
 * CALLEE: FUN_006f6b60 @ 0x6f6b60 | (global)
 * CALLEE: FUN_006ccc50 @ 0x6ccc50 | (global)
 * CALLEE: FUN_00572440 @ 0x572440 | (global)
 * CALLEE: thunk_FUN_0156dd40 @ 0x443ff0 | (global)
 * CALLEE: thunk_FUN_01563a10 @ 0x448b30 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00456de0 @ 0x456de0 | (global)
 * CALLEE: thunk_FUN_0156ef70 @ 0x460ec0 | (global)
 * CALLEE: thunk_FUN_015703d0 @ 0x407d10 | (global)
 * CALLEE: thunk_FUN_01561b10 @ 0x44dd00 | (global)
 * CALLEE: thunk_FUN_01565420 @ 0x44d400 | (global)
 * CALLEE: thunk_FUN_0156de10 @ 0x44d3b0 | (global)
 * CALLEE: thunk_FUN_015688f0 @ 0x45a160 | (global)
 * CALLEE: FUN_0050c150 @ 0x50c150 | (global)
 * CALLEE: thunk_FUN_004010f8 @ 0x50d2d0 | (global)
 * CALLEE: FUN_0050cef0 @ 0x50cef0 | (global)
 * CALLEE: FUN_007010f0 @ 0x7010f0 | (global)
 * CALLEE: FUN_0055ff20 @ 0x55ff20 | (global)
 * CALLEE: FUN_005072f0 @ 0x5072f0 | (global)
 * CALLEE: FUN_0072a510 @ 0x72a510 | (global)
 * CALLEE: FUN_0040b490 @ 0x40b490 | (global)
 * CALLEE: thunk_FUN_0156f400 @ 0x46a7c0 | (global)
 * CALLEE: FUN_00722870 @ 0x722870 | (global)
 * CALLEE: FUN_005fbb70 @ 0x5fbb70 | (global)
 * CALLEE: FUN_005f7340 @ 0x5f7340 | (global)
 * CALLEE: FUN_0060c7c0 @ 0x60c7c0 | (global)
 * CALLEE: FUN_0060c800 @ 0x60c800 | (global)
 * CALLEE: FUN_0060a4b0 @ 0x60a4b0 | (global)
 * CALLEE: FUN_005eff70 @ 0x5eff70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468560(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (((DAT_00a4448a != '\0') && (DAT_00a4448a = '\0', DAT_00b7ce74 != '\x02')) &&
     (DAT_00b7ce74 != '\x01')) {
    thunk_FUN_0040116d(0x3f000000,1);
    iVar2 = FUN_0053fb70(0);
    *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) & 0xdf;
  }
  FUN_006f5db0(0);
  FUN_006f6b60();
  FUN_006ccc50(1);
  DAT_008d2530 = 0x3f800000;
  DAT_008a5b20 = 0x3f800000;
  if (DAT_0096ab91 != '\0') {
    DAT_0096ab91 = '\0';
    FUN_00572440(DAT_0096ab90 == '\0');
  }
  DAT_008d2534 = 0xffffffff;
  DAT_0096ab93 = 0;
  thunk_FUN_0156dd40();
  DAT_00c0fcb2 = 0;
  DAT_00c0fcb3 = 0;
  DAT_00c0fcb4 = 0;
  DAT_0096c008 = 0;
  thunk_FUN_01563a10(1);
  DAT_00c87acd = 0;
  iVar2 = FUN_0056e230(0xffffffff);
  *(undefined4 *)(iVar2 + 0x14) = 0x3f800000;
  FUN_00456de0();
  thunk_FUN_0156ef70();
  thunk_FUN_015703d0(0);
  DAT_00b72994 = 1;
  DAT_00bb4a72 = 0;
  DAT_008d0a24 = 1;
  thunk_FUN_01561b10();
  thunk_FUN_01565420();
  thunk_FUN_0156de10();
  thunk_FUN_015688f0();
  FUN_0050c150();
  _DAT_00b6f06e = 0x32;
  _DAT_00b6f070 = 0x31;
  _DAT_00b6f072 = 3;
  _DAT_00b6f074 = 0x30;
  DAT_00b6f06d = 0;
  DAT_00b6fd18 = 0;
  thunk_FUN_004010f8();
  FUN_0050cef0(0);
  _DAT_008ccb84 = 0x3f800000;
  DAT_00b6ec2c = 0;
  DAT_0096a8a8 = 0;
  DAT_00a44490 = 0;
  DAT_00c7c70c = 0;
  DAT_00c7c70d = 0;
  FUN_007010f0();
  DAT_0096a7c8 = 0;
  if (DAT_00b72914 == 0) {
    FUN_0055ff20(0);
  }
  iVar2 = 0;
  do {
    FUN_005072f0(iVar2);
    iVar2 = iVar2 + 1;
  } while ((ushort)iVar2 < 4);
  FUN_0072a510();
  DAT_00b728e0 = 99999;
  iVar2 = 0;
  iVar6 = 10;
  do {
    FUN_0040b490(iVar2);
    iVar2 = iVar2 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  thunk_FUN_0156f400();
  DAT_00a4448c = 0xffffffff;
  DAT_009654b0 = 0;
  DAT_00bab1dc = 0xffff;
  DAT_00baa3fb = 0;
  DAT_00baa3f9 = 0;
  DAT_00baa3f8 = 0;
  DAT_00baa3fa = 0;
  DAT_00ba677c = 0;
  DAT_00a444a3 = 0;
  DAT_00a444a2 = 0;
  DAT_00a444a1 = 0;
  FUN_00722870(0);
  DAT_00a444a0 = 1;
  DAT_00a4449c = 0;
  _DAT_00a44498 = 0;
  DAT_00a44496 = 1;
  DAT_00a44495 = 1;
  DAT_00a44494 = 1;
  DAT_00ba18d9 = 0;
  DAT_00a44b66 = 0;
  DAT_00a44b64 = 0;
  DAT_00a44b60 = 0;
  DAT_00a44489 = 1;
  DAT_00a44488 = 1;
  iVar2 = *(int *)(*(int *)(DAT_00b7cd98 + 0x480) + 0x38);
  FUN_005fbb70(1);
  FUN_005f7340(0xffffffff);
  iVar6 = DAT_00b7cd98;
  *(undefined4 *)(&DAT_00c0994c + iVar2 * 0x2d4) = 0x42f00000;
  puVar1 = (uint *)(*(int *)(iVar6 + 0x480) + 0x34);
  *puVar1 = *puVar1 & 0xfffffeff;
  FUN_0060c7c0(0);
  FUN_0060c800(0);
  FUN_0060a4b0();
  *(undefined1 *)(*(int *)(DAT_00b7cd98 + 0x480) + 0x43) = 99;
  *(undefined4 *)(DAT_00b7cd98 + 0x734) = 0x3f800000;
  DAT_00b7cddd = 1;
  DAT_00b7cdde = 0;
  FUN_005eff70();
  FUN_005eff90();
  uVar7 = 0;
  FUN_0053fb70(0,0);
  FUN_0053f910(uVar7);
  iVar2 = FUN_0053fb70(0);
  *(undefined1 *)(iVar2 + 0x118) = 0;
  iVar2 = FUN_0053fb70(0);
  *(undefined1 *)(iVar2 + 0x119) = 0;
  iVar2 = FUN_0053fb70(0);
  *(undefined1 *)(iVar2 + 0x11a) = 0;
  iVar2 = FUN_0053fb70(0);
  *(undefined1 *)(iVar2 + 0x11b) = 0;
  iVar2 = FUN_0053fb70(0);
  *(undefined1 *)(iVar2 + 0x11c) = 0;
  iVar2 = FUN_0053fb70(0);
  *(undefined1 *)(iVar2 + 0x11d) = 0;
  iVar2 = FUN_0053fb70(0);
  *(undefined1 *)(iVar2 + 0x11e) = 0;
  iVar2 = FUN_0053fb70(0);
  *(undefined1 *)(iVar2 + 0x11f) = 0;
  DAT_00b7ceeb = 1;
  piVar3 = (int *)FUN_006817d0(3,0x640);
  if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x10))(), iVar2 == 0x640)) {
    FUN_00634a40(DAT_00b7cd98);
  }
  DAT_00c1cc00 = 0;
  DAT_00c1cc01 = 0;
  thunk_FUN_01561270(1);
  if (((DAT_0096a8b0 != '\x02') && (DAT_0096a8b0 != '\x01')) &&
     ((iVar2 = FUN_0056e210(0xffffffff), *(int *)(iVar2 + 0x530) != 0x37 &&
      (iVar2 = FUN_0056e210(0xffffffff), *(int *)(iVar2 + 0x530) != 0x36)))) {
    thunk_FUN_015626a0();
  }
  DAT_00a444a5 = 0;
  FUN_005397a0();
  DAT_00a447ec = 0xffffffff;
  DAT_00a447f0 = 1;
  puVar4 = &DAT_00a48930;
  iVar2 = 6;
  do {
    puVar4[-1] = 0xffffffff;
    *puVar4 = 0;
    puVar4 = puVar4 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004639e0();
  DAT_008cde56 = 1;
  _DAT_008a625c = 0xbf800000;
  _DAT_008d0934 = 0x43480000;
  DAT_00c1cc18 = 0;
  if (DAT_00a444a8 == '\0') {
    if ((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] == 0) {
      FUN_0050b930();
    }
    if (*(int **)(DAT_00b7cd98 + 0x480) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)(DAT_00b7cd98 + 0x480);
    }
    *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) & 0xfe;
    if (*(int **)(DAT_00b7cd98 + 0x480) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)(DAT_00b7cd98 + 0x480);
    }
    *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) & 0xfb;
    FUN_0056e870(0,0x461c4000);
    FUN_00588be0(0,1,0,0);
  }
  piVar3 = (int *)(unaff_EBX + 4);
  iVar2 = 0x4b;
  do {
    if ((char)piVar3[-1] != '\0') {
      switch((char)piVar3[-1]) {
      case '\x01':
        iVar6 = *piVar3 >> 8;
        if ((*(char *)(iVar6 + DAT_00b74494[1]) == (char)*piVar3) &&
           (iVar6 = iVar6 * 0xa18 + *DAT_00b74494, iVar6 != 0)) {
          thunk_FUN_01565ca0(iVar6);
        }
        break;
      case '\x02':
        iVar6 = *piVar3 >> 8;
        if ((*(char *)(iVar6 + DAT_00b74490[1]) == (char)*piVar3) &&
           (iVar6 = iVar6 * 0x7c4 + *DAT_00b74490, iVar6 != 0)) {
          FUN_00486300(iVar6);
        }
        break;
      case '\x03':
        iVar6 = *piVar3 >> 8;
        if ((*(char *)(iVar6 + DAT_00b7449c[1]) == (char)*piVar3) &&
           (iVar6 = iVar6 * 0x19c + *DAT_00b7449c, iVar6 != 0)) {
          thunk_FUN_0156b890(iVar6);
        }
        break;
      case '\x04':
        iVar6 = FUN_004839a0(*piVar3,1);
        if ((-1 < iVar6) && ((&DAT_00a44114)[iVar6 * 2] != 0)) {
          FUN_004aa3f0();
          thunk_FUN_0156f420(*piVar3);
        }
        break;
      case '\x05':
        iVar6 = FUN_004839a0(*piVar3,8);
        if (-1 < iVar6) {
          FUN_005fb870(iVar6);
        }
        break;
      case '\a':
        iVar6 = FUN_004839a0(*piVar3,6);
        if (-1 < iVar6) {
          (&DAT_00c3a1a0)[iVar6] = 0;
        }
        break;
      case '\b':
        iVar6 = FUN_004839a0(*piVar3,4);
        if (-1 < iVar6) {
          iVar5 = iVar6 * 0x40;
          if (*(int *)(&DAT_00c1792c + iVar5) == 0) {
            (&DAT_00c17928)[iVar5] = 0;
            FUN_00632c10();
            (&DAT_00c17898)[iVar6] = 0;
            (&DAT_00a43f68)[iVar6 * 4] = 0;
          }
          else {
            (&DAT_00c17928)[iVar5] = 1;
            (&DAT_00c17898)[iVar6] = 0;
            (&DAT_00a43f68)[iVar6 * 4] = 0;
          }
        }
        break;
      case '\t':
        iVar6 = FUN_004839a0(*piVar3,7);
        if (-1 < iVar6) {
          FUN_00607a70(iVar6);
        }
        break;
      case '\v':
        iVar6 = FUN_004839a0(*piVar3,2);
        if (-1 < iVar6) {
          FUN_00493160(*piVar3);
        }
        break;
      case '\f':
        iVar6 = FUN_004839a0(*piVar3,3);
        if (-1 < iVar6) {
          thunk_FUN_0156b9f0(*piVar3);
        }
        break;
      case '\r':
        FUN_00465a40();
      }
      thunk_FUN_0156e810(*piVar3,(char)piVar3[-1]);
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  do {
    iVar6 = 0x18;
    do {
      iVar5 = 0;
      do {
        uVar7 = FUN_00608830(iVar6);
        FUN_006089f0(iVar5,iVar2,uVar7);
        iVar5 = iVar5 + 1;
      } while (iVar5 < 5);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x20);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x18);
  iVar2 = 0x18;
  do {
    iVar6 = 0;
    do {
      FUN_00608a20(iVar6,iVar2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 5);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  return;
}


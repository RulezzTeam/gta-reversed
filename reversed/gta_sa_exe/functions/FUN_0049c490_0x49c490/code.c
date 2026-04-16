/*
 * Decompiled function
 * Entry address: 0x49c490
 * Signature: undefined FUN_0049c490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0050bab0 @ 0x50bab0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f370 @ 0x69f370 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_0069e5f0 @ 0x69e5f0 | (global)
 * CALLEE: FUN_0049c300 @ 0x49c300 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006d2a10 @ 0x6d2a10 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: thunk_FUN_0156acc0 @ 0x49c3b0 | (global)
 * CALLEE: FUN_0050bec0 @ 0x50bec0 | (global)
 * CALLEE: FUN_0050c7c0 @ 0x50c7c0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0049c490(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  bool bVar6;
  uint uVar7;
  float10 fVar8;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00a9a888 == 0) {
    return;
  }
  if (DAT_00a43088 == '\x01') {
    return;
  }
  iVar2 = FUN_0056e210(0xffffffff);
  uVar7 = (uint)DAT_00b7cd74;
  iVar3 = *(int *)(iVar2 + 0x58c);
  if (DAT_00a9a898 == 0) {
    if (DAT_00a9a890 == '\0') {
      return;
    }
    if ((&DAT_00b7ce74)[uVar7 * 400] != '\0') {
      return;
    }
    if ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0) {
      return;
    }
    if (iVar3 == 0) {
      return;
    }
    iVar4 = FUN_006d1080();
    if (iVar4 == 4) {
      return;
    }
    if (*(int *)(iVar3 + 0x460) != iVar2) {
      return;
    }
    iVar2 = FUN_006d1080();
    if (iVar2 == 5) {
      return;
    }
    iVar2 = FUN_006d1080();
    if (iVar2 == 3) {
      return;
    }
    if (*(char *)(iVar3 + 0xb9) != '\0') {
      return;
    }
    fVar8 = (float10)FUN_004082c0();
    if (fVar8 * (float10)50.0 < (float10)20.0) {
      return;
    }
    iVar4 = 0;
    iVar2 = DAT_00a9a888;
    do {
      if (-1 < *(char *)(*(int *)(iVar2 + 4) + iVar4)) {
        thunk_FUN_0156acc0(iVar4);
        if (*(int *)(iVar3 + 0x14) == 0) {
          iVar5 = iVar3 + 4;
        }
        else {
          iVar5 = *(int *)(iVar3 + 0x14) + 0x30;
        }
        cVar1 = FUN_0049c300(iVar5);
        if (cVar1 != '\0') {
          DAT_00a9a898 = 1;
          DAT_00a9a894 = 0;
          DAT_00a9a891 = '\0';
          DAT_00a9a88c = extraout_ECX;
          if (*(char *)(extraout_ECX + 0x41) == '\0') {
            *(undefined1 *)(extraout_ECX + 0x41) = 1;
            FUN_0055c180(0x90,0x3f800000);
          }
          DAT_00b7cb64 = 0x3e99999a;
          uStack_c = 0;
          uStack_8 = 0;
          uStack_4 = 0;
          FUN_0050bec0(DAT_00a9a88c + 0x30,&uStack_c);
          FUN_0050c7c0(iVar3,0xf,2,1);
          iVar2 = DAT_00a9a888;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
    return;
  }
  if (DAT_00a9a898 != 1) {
    if (DAT_00a9a898 != 2) {
      return;
    }
    iVar3 = FUN_00821b40();
    DAT_00a9a894 = DAT_00a9a894 + iVar3;
    if (DAT_00a9a894 < 300) {
      return;
    }
    DAT_00b7cb64 = 0x3f800000;
    FUN_0050bab0();
    if ((DAT_00a9a891 != '\0') && (*(char *)(DAT_00a9a88c + 0x40) == '\0')) {
      *(undefined1 *)(DAT_00a9a88c + 0x40) = 1;
      DAT_00a9a8a0 = DAT_00a9a8a0 + 1;
      FUN_0055c180(0x91,0x3f800000);
      if (DAT_00a9a8a0 == DAT_00a9a89c) {
        iVar3 = 10000;
      }
      else {
        iVar3 = *(int *)(DAT_00a9a88c + 0x3c);
      }
      (&DAT_00b7ce50)[uVar7 * 100] = (&DAT_00b7ce50)[uVar7 * 100] + iVar3;
      FUN_00506ea0(0x2b,0,0x3f800000);
      iVar2 = FUN_006a0050(&PTR_LAB_0085a57c);
      if (iVar2 != 0) {
        FUN_0069f370(iVar2,5000,4);
      }
      if ((DAT_00a9a8a0 == DAT_00a9a89c) && (iVar2 = FUN_006a0050("USJ_ALL"), iVar2 != 0)) {
        FUN_00588be0(iVar2,0,0,0);
      }
      iVar2 = FUN_006a0050("REWARD");
      if (iVar2 != 0) {
        FUN_0069e5f0(iVar2,6000,5,iVar3,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      }
    }
    DAT_00a9a898 = 0;
    DAT_00a9a88c = 0;
    return;
  }
  if (DAT_00a9a88c == 0) {
    DAT_00a9a898 = 0;
    return;
  }
  if ((*(char *)(iVar3 + 0xb9) == '\0') || (DAT_00a9a894 < 100)) {
    bVar6 = (*(uint *)(iVar2 + 0x46c) & 0x100) == 0 || (&DAT_00b7ce74)[uVar7 * 400] != '\0';
    if (((*(byte *)(iVar3 + 0x36) & 0xf8) == 0x28) ||
       (((*(byte *)(iVar3 + 0x42b) & 0x40) != 0 || ((*(uint *)(iVar3 + 0x40) & 0x100) != 0)))) {
      bVar6 = true;
    }
    if (*(int *)(iVar3 + 0x14) == 0) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x14) + 0x30;
    }
    cVar1 = FUN_0049c300(iVar3);
    if (cVar1 != '\0') {
      DAT_00a9a891 = '\x01';
    }
    iVar3 = DAT_00a9a894;
    if (!bVar6) goto LAB_0049c6e7;
  }
  DAT_00a9a898 = 2;
  iVar3 = 0;
LAB_0049c6e7:
  iVar2 = FUN_00821b40();
  DAT_00a9a894 = iVar3 + iVar2;
  if (((1000 < DAT_00a9a894) && (iVar3 < 0x3e9)) && (iVar3 = FUN_0056e0d0(0xffffffff,0), iVar3 != 0)
     ) {
    FUN_0056e0d0(0xffffffff,0);
    iVar3 = FUN_006d2a10();
    if (iVar3 != 0) {
      FUN_005effe0(0x25,0,0x3f800000,0,0,0);
      return;
    }
  }
  return;
}


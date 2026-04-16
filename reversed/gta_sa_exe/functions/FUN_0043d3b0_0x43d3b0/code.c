/*
 * Decompiled function
 * Entry address: 0x43d3b0
 * Signature: undefined FUN_0043d3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01561270 @ 0x441560 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: thunk_FUN_0156aa30 @ 0x4428b0 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f0250 @ 0x5f0250 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_0060b460 @ 0x60b460 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_00609c80 @ 0x609c80 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_0043d3b0(int param_1,undefined4 param_2,ushort param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  thunk_FUN_01561270(0);
  iVar4 = 0x1c;
  if (param_1 != 0x34) {
    iVar4 = param_1;
  }
  cVar1 = thunk_FUN_0156cf30();
  if (cVar1 == '\0') {
    DAT_0096a704 = 1;
  }
  else {
    DAT_0096a704 = 4;
    thunk_FUN_0156aa30(0);
  }
  DAT_0096a6ec = (uint)param_3;
  DAT_0096a6fc = param_4;
  DAT_0096a6f8 = param_6;
  DAT_0096a6f0 = param_8;
  DAT_0096a700 = param_1;
  DAT_0096a6f4 = param_7;
  DAT_0096a6d0 = param_5;
  iVar2 = FUN_006a0050("PAGE_00");
  DAT_00969a48 = DAT_0096a6d0 == iVar2;
  if ((bool)DAT_00969a48) {
    DAT_0096a6d0 = 0;
  }
  DAT_00969a4a = (undefined1)param_8;
  DAT_00969a49 = param_9;
  DAT_0096a6e0 = DAT_00b7cb84;
  DAT_0096a6e4 = param_1 / 1000;
  DAT_0096a6e8 = param_1;
  if (iVar4 < 0x2f) {
    iVar2 = FUN_0056e210(0xffffffff);
    DAT_0096a6dc = *(undefined4 *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2);
    uVar6 = 0xc47a0000;
    uVar5 = DAT_0096a6dc;
    FUN_0056e210(0xffffffff,DAT_0096a6dc,0xc47a0000);
    FUN_005f0250(uVar5,uVar6);
    iVar2 = FUN_00743c60(iVar4,1);
    iVar2 = *(int *)(iVar2 + 0x14);
    iVar3 = FUN_0056e210(0xffffffff);
    DAT_0096a6d8 = *(int *)(iVar2 * 0x1c + 0x5a0 + iVar3);
    iVar2 = FUN_00743c60(iVar4,1);
    iVar2 = *(int *)(iVar2 + 0x14);
    iVar3 = FUN_0056e210(0xffffffff);
    DAT_0096a6d4 = *(undefined4 *)(iVar2 * 0x1c + 0x5ac + iVar3);
    if (DAT_0096a6d8 != 0) {
      FUN_00743c60(DAT_0096a6d8,1);
      FUN_004c4ba0();
    }
    iVar2 = 0;
    do {
      iVar3 = FUN_0056e210(iVar2);
      if (iVar3 != 0) {
        uVar6 = 1;
        uVar5 = 30000;
        iVar3 = iVar4;
        FUN_0056e210(iVar2,iVar4,30000,1);
        FUN_005e6080(iVar3,uVar5,uVar6);
        iVar3 = iVar4;
        FUN_0056e210(iVar2,iVar4);
        FUN_005e6280(iVar3);
        iVar3 = iVar4;
        FUN_0056e210(iVar2,iVar4);
        FUN_0060b460(iVar3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (iVar4 != 0) {
      iVar4 = FUN_0056e210(0xffffffff);
      iVar4 = (int)*(char *)(*(int *)(iVar4 + 0x480) + 0x20);
      FUN_0056e210(0xffffffff,iVar4);
      FUN_005e61f0(iVar4);
      iVar4 = FUN_0056e210(0xffffffff);
      iVar2 = FUN_0056e210(0xffffffff);
      iVar2 = FUN_00743c60(*(undefined4 *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2),1);
      if (*(int *)(*(char *)(iVar4 + 0x718) * 0x1c + 0x5ac + iVar4) < (int)*(short *)(iVar2 + 0x20))
      {
        iVar4 = FUN_0056e210(0xffffffff);
        iVar4 = *(int *)(*(char *)(iVar4 + 0x718) * 0x1c + 0x5ac + iVar4);
      }
      else {
        iVar4 = FUN_0056e210(0xffffffff);
        iVar4 = FUN_00743c60(*(undefined4 *)(*(char *)(iVar4 + 0x718) * 0x1c + 0x5a0 + iVar4),1);
        iVar4 = (int)*(short *)(iVar4 + 0x20);
      }
      iVar2 = FUN_0056e210(0xffffffff);
      *(int *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a8 + iVar2) = iVar4;
      FUN_0056e210(0xffffffff);
      FUN_00609c80();
      return;
    }
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x43d7a8
 * Signature: undefined FUN_0043d7a8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * CALLEE: FUN_005f0250 @ 0x5f0250 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_0060b460 @ 0x60b460 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0043d7a8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (unaff_EDI == 0x34) {
    unaff_EDI = 0x1c;
  }
  else if (0x2e < unaff_EDI) goto LAB_0043d8f3;
  if (DAT_0096a6d8 != 0) {
    FUN_00743c60(DAT_0096a6d8,1);
    FUN_004c4bb0();
  }
  iVar2 = FUN_00743c60(unaff_EDI,1);
  iVar3 = (uint)*(byte *)(iVar2 + 0x14) * 0x1c;
  iVar2 = FUN_0056e210(0xffffffff,1);
  iVar2 = FUN_00743c60(*(undefined4 *)(iVar2 + 0x5a0 + iVar3));
  uVar4 = *(undefined4 *)(iVar2 + 0xc);
  FUN_0056e210(0xffffffff,uVar4);
  FUN_005e3990(uVar4);
  iVar2 = FUN_0056e210(0xffffffff);
  *(undefined4 *)(iVar2 + 0x5a0 + iVar3) = 0;
  iVar2 = FUN_0056e210(0xffffffff);
  *(undefined4 *)(iVar2 + 0x5ac + iVar3) = 0;
  iVar2 = FUN_0056e210(0xffffffff);
  *(undefined4 *)(iVar2 + 0x5a8 + iVar3) = 0;
  iVar2 = FUN_0056e210(0xffffffff);
  uVar4 = 0xc47a0000;
  *(undefined4 *)(iVar2 + 0x5a4 + iVar3) = 0;
  iVar2 = unaff_EDI;
  FUN_0056e210(0xffffffff,unaff_EDI,0xc47a0000);
  FUN_005f0250(iVar2,uVar4);
  iVar2 = FUN_00743c60(unaff_EDI,1);
  if (0 < *(short *)((&DAT_00a9b0c8)[*(int *)(iVar2 + 0xc)] + 8)) {
    FUN_00743c60(unaff_EDI,1);
    FUN_004c4bb0();
  }
  iVar2 = FUN_0056e210(0xffffffff);
  iVar2 = *(int *)(iVar2 + 0x480);
  iVar3 = FUN_00743c60(DAT_0096a6dc,1);
  *(undefined1 *)(iVar2 + 0x20) = *(undefined1 *)(iVar3 + 0x14);
  uVar5 = 1;
  iVar2 = DAT_0096a6d8;
  uVar4 = DAT_0096a6d4;
  FUN_0056e210(0xffffffff,DAT_0096a6d8,DAT_0096a6d4,1);
  FUN_005e6080(iVar2,uVar4,uVar5);
LAB_0043d8f3:
  iVar2 = FUN_0056e0d0(0xffffffff,0);
  if (iVar2 != 0) {
    iVar2 = FUN_0056e210(0xffffffff);
    iVar2 = FUN_00743c60(*(undefined4 *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2),1);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    FUN_0056e210(0xffffffff,uVar4);
    FUN_005e3990(uVar4);
    iVar2 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar2 + 0x610) == 0) {
      iVar2 = FUN_0056e210(0xffffffff);
      *(undefined1 *)(*(int *)(iVar2 + 0x480) + 0x20) = 0;
      iVar2 = FUN_0056e210(0xffffffff);
      cVar1 = *(char *)(*(int *)(iVar2 + 0x480) + 0x20);
    }
    else {
      iVar2 = FUN_0056e210(0xffffffff);
      *(undefined1 *)(*(int *)(iVar2 + 0x480) + 0x20) = 4;
      iVar2 = FUN_0056e210(0xffffffff);
      cVar1 = *(char *)(*(int *)(iVar2 + 0x480) + 0x20);
    }
    iVar2 = (int)cVar1;
    FUN_0056e210(0xffffffff,iVar2);
    FUN_005e61f0(iVar2);
    iVar2 = FUN_0056e210(0xffffffff);
    uVar4 = *(undefined4 *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2);
    FUN_0056e210(0xffffffff,uVar4);
    FUN_0060b460(uVar4);
  }
  return;
}


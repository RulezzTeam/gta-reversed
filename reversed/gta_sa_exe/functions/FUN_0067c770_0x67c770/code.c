/*
 * Decompiled function
 * Entry address: 0x67c770
 * Signature: undefined FUN_0067c770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00616a40 @ 0x616a40 | (global)
 * CALLEE: FUN_006e38f0 @ 0x6e38f0 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0067c770(float param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined1 auStack_50 [56];
  undefined1 auStack_18 [10];
  undefined1 uStack_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  iVar5 = (int)param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846330;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_00616a40(param_1);
  if ((((iVar2 == 0) || (*(int *)(iVar2 + 0x590) == 9)) || (*(int *)(iVar2 + 0x594) == 2)) ||
     ((iVar2 == *(int *)((int)param_1 + 0xfc) || (iVar2 == *(int *)((int)param_1 + 0x568))))) {
    iVar4 = *(int *)((int)param_1 + 0x128);
    if ((((iVar4 == 0) || (((*(byte *)(iVar4 + 0x36) & 7) != 2 || (*(int *)(iVar4 + 0x590) == 9))))
        || (*(int *)(iVar4 + 0x594) == 2)) || (cVar1 = FUN_006e38f0(iVar4), cVar1 == '\0')) {
LAB_0067c98c:
      *(undefined4 *)((int)param_1 + 0x128) = 0;
      iVar5 = FUN_004d6a70(*(undefined4 *)((int)param_1 + 0x18),0x800);
      if (iVar5 == 0) {
        uVar6 = *(undefined4 *)((int)param_1 + 0x18);
        uVar7 = 0x70;
      }
      else {
        uVar6 = *(undefined4 *)((int)param_1 + 0x18);
        uVar7 = 0x73;
      }
      uVar6 = FUN_004d4610(uVar6,0,uVar7,0x447a0000);
      *(undefined4 *)(in_ECX + 0xc) = uVar6;
      FUN_004cebe0(&LAB_00678110,in_ECX);
      FUN_005e4500(1);
      ExceptionList = pvStack_c;
      return 1;
    }
    if (((*(byte *)((int)param_1 + 0x20) - 3) + DAT_00b7cb4c & 7) == 0) {
      uVar6 = *(undefined4 *)((int)param_1 + 0x14);
      uVar7 = *(undefined4 *)((&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 0x14);
      uVar3 = FUN_00411990(*(undefined4 *)
                            ((&DAT_00a9b0c8)[*(short *)(*(int *)((int)param_1 + 0x128) + 0x22)] +
                            0x14),&DAT_00c18f98,0,0,0);
      iVar4 = thunk_FUN_00401c9d(uVar6,uVar7,uVar3);
      if (iVar4 < 1) goto LAB_0067c98c;
    }
  }
  *(uint *)((int)param_1 + 0x478) = *(uint *)((int)param_1 + 0x478) | 8;
  cVar1 = FUN_005df8f0();
  if (cVar1 == '\0') {
    iVar4 = FUN_0053fb70(0);
    if (*(short *)(iVar4 + 0x10e) == 0) {
      ExceptionList = pvStack_c;
      return 0;
    }
    param_1 = 1000.0;
  }
  else {
    param_1 = DAT_00b7cb5c;
    if (DAT_00b7cb5c <= 0.0) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  FUN_004ad3f0(iVar2,param_1,0x32,3,0);
  uStack_4 = 0;
  FUN_004ad830(iVar2,DAT_00b7cb84,0x32,3,0,0,*(uint *)(iVar5 + 0x46c) >> 8 & 0xffffff01);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  cVar1 = FUN_004b35a0(iVar5);
  if (cVar1 == '\0') {
    uStack_e = 1;
  }
  else {
    FUN_004b5ac0(iVar5,auStack_18,1);
  }
  FUN_004ab420(auStack_50,0);
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_004ad960();
  uStack_4 = 0xffffffff;
  FUN_004ad420();
  ExceptionList = pvStack_c;
  return 0;
}


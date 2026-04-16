/*
 * Decompiled function
 * Entry address: 0x6296d0
 * Signature: undefined FUN_006296d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006296d0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined1 auStack_50 [37];
  byte bStack_2b;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840060;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)(in_ECX + 0x10);
  iVar1 = *(int *)(DAT_00b4ea34 + iVar4 * 0x14);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x10) != '\0')) {
    if (*(char *)(in_ECX + 8) == '\0') {
      if (*(char *)(in_ECX + 0x15) == '\0') {
        ExceptionList = &pvStack_c;
        uVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),iVar4,0x15d,0x41000000);
        *(undefined4 *)(in_ECX + 0x18) = uVar3;
      }
      else {
        ExceptionList = &pvStack_c;
        uVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),iVar4,0x15e,0x41000000);
        *(undefined4 *)(in_ECX + 0x18) = uVar3;
        iVar4 = *(int *)(in_ECX + 0xc);
        FUN_004ad3f0(iVar4,DAT_008a6260,
                     *(undefined4 *)(*(char *)(iVar4 + 0x718) * 0x1c + 0x5a0 + iVar4),3,0);
        iVar4 = *(int *)(in_ECX + 0xc);
        uStack_4 = 0;
        FUN_004ad830(iVar4,DAT_00b7cb84,
                     *(undefined4 *)(*(char *)(iVar4 + 0x718) * 0x1c + 0x5a0 + iVar4),3,0,0,
                     *(uint *)(param_1 + 0x46c) >> 8 & 0xffffff01);
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        cVar2 = FUN_004b35a0(param_1);
        if (cVar2 != '\0') {
          FUN_004b5ac0(param_1,auStack_18,1);
          uStack_28 = *(undefined4 *)(in_ECX + 0x10);
          bStack_2b = bStack_2b | 4;
          uStack_24 = 0x15e;
          uStack_20 = 0x41000000;
          uStack_1c = 0x3f800000;
          FUN_004ab420(auStack_50,0);
        }
        uStack_4 = uStack_4 & 0xffffff00;
        FUN_004ad960();
        uStack_4 = 0xffffffff;
        FUN_004ad420();
      }
    }
    else {
      ExceptionList = &pvStack_c;
      uVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),iVar4,0x15c,0x41000000);
      *(undefined4 *)(in_ECX + 0x18) = uVar3;
    }
    FUN_004cebe0(&LAB_00622790,in_ECX);
    *(undefined1 *)(in_ECX + 0x15) = 1;
    ExceptionList = pvStack_c;
    return;
  }
  ExceptionList = &pvStack_c;
  iVar4 = FUN_00821b40();
  uVar5 = *(int *)(in_ECX + 0x1c) + iVar4;
  *(uint *)(in_ECX + 0x1c) = uVar5;
  if (10000 < uVar5) {
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  ExceptionList = pvStack_c;
  return;
}


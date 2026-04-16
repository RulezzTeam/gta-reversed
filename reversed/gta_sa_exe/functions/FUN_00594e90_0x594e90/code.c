/*
 * Decompiled function
 * Entry address: 0x594e90
 * Signature: undefined FUN_00594e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00594920 @ 0x594920 | (global)
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00407fb0 @ 0x407fb0 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00675220 @ 0x675220 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_005e4220 @ 0x5e4220 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 */

void FUN_00594e90(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  int iStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d0ab;
  pvStack_c = ExceptionList;
  if (*(char *)(in_ECX + 0x34) == '\0') {
LAB_00595067:
    if (*(char *)(in_ECX + 0x35) != '\0') {
      piVar6 = (int *)(in_ECX + 0x38);
      iVar3 = 0x10;
      ExceptionList = &pvStack_c;
      do {
        if (*piVar6 != 0) {
          cVar1 = FUN_005e4220();
          if (cVar1 != '\0') {
            FUN_00610f20(*piVar6);
          }
          *piVar6 = 0;
        }
        piVar6 = piVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(undefined1 *)(in_ECX + 0x36) = 0;
    }
    ExceptionList = pvStack_c;
    return;
  }
  if (*(char *)(in_ECX + 0x35) != '\0') {
    if (*(char *)(in_ECX + 0x34) != '\0') {
      return;
    }
    goto LAB_00595067;
  }
  iVar3 = *(int *)(in_ECX + 8);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  ExceptionList = &pvStack_c;
  if (*(int *)(iVar3 + 0x14) == 0) {
    ExceptionList = &pvStack_c;
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
  }
  puVar2 = (undefined4 *)FUN_0059c890(auStack_18,*(undefined4 *)(iVar3 + 0x14),&uStack_24);
  uStack_24 = *puVar2;
  uStack_20 = puVar2[1];
  uStack_1c = puVar2[2];
  iVar3 = FUN_00594920(6);
  cVar1 = FUN_0052cee0(9,0x12);
  if (cVar1 == '\0') {
    cVar1 = FUN_0052cee0(0x12,0x16);
    if ((cVar1 == '\0') && (cVar1 = FUN_0052cee0(6,9), cVar1 == '\0')) {
      iStack_2c = 0;
      goto LAB_00594f88;
    }
    iVar3 = iVar3 / 2;
    iVar4 = 0;
  }
  else {
    iVar4 = iVar3 / 2;
  }
  iStack_2c = FUN_00407180(iVar4,iVar3);
  if (0xf < iStack_2c) {
    iStack_2c = 0x10;
  }
LAB_00594f88:
  if (iStack_2c < 1) {
    ExceptionList = pvStack_c;
    return;
  }
  do {
    _rand();
    uVar5 = FUN_00821b40();
    iVar3 = FUN_00407fb0(uVar5);
    cVar1 = *(char *)(in_ECX + 0x36);
    iVar3 = thunk_FUN_004018c3(*(undefined4 *)((&DAT_00a9b0c8)[iVar3] + 0x28),iVar3,&uStack_24,0);
    *(int *)(in_ECX + 0x38 + cVar1 * 4) = iVar3;
    if (iVar3 != 0) {
      *(char *)(in_ECX + 0x36) = *(char *)(in_ECX + 0x36) + '\x01';
      FUN_005e47e0(2);
      FUN_00600b50(7);
      iVar3 = FUN_0061a5a0(0x18);
      uStack_4 = 0;
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00675220(in_ECX);
      }
      uStack_4 = 0xffffffff;
      FUN_00681af0(uVar5,4,0);
    }
    iStack_2c = iStack_2c + -1;
  } while (iStack_2c != 0);
  ExceptionList = pvStack_c;
  return;
}


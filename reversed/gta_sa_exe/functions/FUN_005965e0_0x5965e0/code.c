/*
 * Decompiled function
 * Entry address: 0x5965e0
 * Signature: undefined FUN_005965e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040bbb0 @ 0x40bbb0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0060f8d0 @ 0x60f8d0 | (global)
 * CALLEE: thunk_FUN_005de5a0 @ 0x611550 | (global)
 * CALLEE: FUN_00407fb0 @ 0x407fb0 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: thunk_FUN_01562360 @ 0x46ced0 | (global)
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00674fc0 @ 0x674fc0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00594e30 @ 0x594e30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_005965e0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iStack_30;
  uint uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d0cb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0040bbb0(0);
  thunk_FUN_0040ea15(0);
  iVar3 = *(int *)(in_ECX + 8);
  *(undefined1 *)(in_ECX + 0x36) = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (*(int *)(iVar3 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
  }
  puVar2 = (undefined4 *)FUN_0059c890(auStack_18,*(undefined4 *)(iVar3 + 0x14),&uStack_24);
  uStack_24 = *puVar2;
  uStack_20 = puVar2[1];
  uStack_1c = puVar2[2];
  uStack_2c = _rand();
  uStack_2c = uStack_2c & 0xffff;
  iVar3 = FUN_00821b40();
  bVar1 = false;
  iStack_30 = (iVar3 < 0x33) + 1;
  if (((DAT_00c0bc68 != 0) && (uStack_2c = FUN_0060f8d0(), uStack_2c != 0)) &&
     (iVar3 = thunk_FUN_005de5a0(uStack_2c - 7), -1 < iVar3)) {
    bVar1 = true;
    _rand();
    iVar3 = FUN_00821b40();
    if (iVar3 < 0x10) {
      iVar3 = _rand();
      iStack_30 = (0x3ffe < iVar3) + 3;
    }
    else {
      bVar1 = false;
    }
  }
  iVar3 = 0;
  if (iStack_30 != 0) {
    do {
      if (bVar1) {
        iVar4 = thunk_FUN_005de5a0(uStack_2c - 7);
      }
      else {
        iVar4 = iVar3;
        if (iStack_30 == 1) {
          iVar4 = _rand();
          if (iVar4 < 0x3fff) {
            iVar4 = 0;
          }
          else {
            iVar4 = 1;
          }
        }
        iVar4 = FUN_00407fb0(iVar4);
      }
      iVar6 = (int)*(char *)(in_ECX + 0x36);
      iVar4 = thunk_FUN_004018c3(*(undefined4 *)((&DAT_00a9b0c8)[iVar4] + 0x28),iVar4,&uStack_24,0);
      *(int *)(in_ECX + 0x38 + iVar6 * 4) = iVar4;
      if (iVar4 != 0) {
        *(char *)(in_ECX + 0x36) = *(char *)(in_ECX + 0x36) + '\x01';
        thunk_FUN_01562360("house",*(undefined4 *)(in_ECX + 0x38 + iVar6 * 4),3);
        FUN_005e47e0(2);
        FUN_00600b50(7);
        iVar4 = FUN_0061a5a0(0x18);
        uStack_4 = 0;
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_00674fc0(in_ECX);
        }
        uStack_4 = 0xffffffff;
        FUN_00681af0(uVar5,4,0);
      }
      if ((&DAT_00bb3d9c)[iVar3] == '\0') {
        FUN_00594e30(*(undefined4 *)(in_ECX + 0x38 + iVar6 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_30);
  }
  ExceptionList = pvStack_c;
  return;
}


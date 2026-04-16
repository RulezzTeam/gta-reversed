/*
 * Decompiled function
 * Entry address: 0x59e480
 * Signature: undefined FUN_0059e480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004059d7 @ 0x4a1600 | (global)
 * CALLEE: FUN_004a13b0 @ 0x4a13b0 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_004a1410 @ 0x4a1410 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0059e480(char param_1)

{
  int *piVar1;
  int iVar2;
  char *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_1 == in_ECX[3]) && (0 < *(int *)(in_ECX + 4))) {
    _param_1 = 0;
    iStack_28 = 0;
    iVar4 = 0;
    do {
      piVar1 = *(int **)(iVar4 + 0x54 + *(int *)(in_ECX + 8));
      if (piVar1 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar1;
      }
      if (_param_1 != iVar5) {
        thunk_FUN_004059d7();
        FUN_004a13b0(iVar5,0,1);
        _param_1 = iVar5;
      }
      if ((iVar5 == 0) && (_param_1 == 0)) {
        thunk_FUN_004059d7();
        _param_1 = 0;
        FUN_004a13b0(0,0,1);
      }
      iVar5 = *(int *)(in_ECX + 8);
      uStack_2c = (uint)*(ushort *)(iVar4 + 0x4e + iVar5);
      if (uStack_2c != 0) {
        iVar6 = 0;
        do {
          FUN_007edd90(&uStack_24,*(int *)(iVar4 + 0x50 + *(int *)(in_ECX + 8)) + iVar6,3,
                       iVar4 + iVar5);
          if (*in_ECX == '\0') {
            iVar2 = iVar4 + *(int *)(in_ECX + 8);
            uVar3 = *(int *)(iVar2 + 0x70) << 1;
          }
          else {
            iVar2 = *(int *)(in_ECX + 8) + iVar4;
            uVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x70 + iVar4) << 3;
          }
          if (0xff < (int)uVar3) {
            uVar3 = 0xff;
          }
          iVar2 = *(int *)(iVar2 + 0x50) + iVar6;
          uVar3 = uVar3 & 0xff;
          FUN_004a1410(uStack_24,uStack_20,uStack_1c,uStack_18,uStack_14,uStack_10,uStack_c,uStack_8
                       ,uStack_4,*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28),
                       *(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x30),
                       *(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x38),
                       *(undefined1 *)(iVar2 + 0x3c),*(undefined1 *)(iVar2 + 0x3d),
                       *(undefined1 *)(iVar2 + 0x3e),uVar3,*(undefined1 *)(iVar2 + 0x40),
                       *(undefined1 *)(iVar2 + 0x41),*(undefined1 *)(iVar2 + 0x42),uVar3,
                       *(undefined1 *)(iVar2 + 0x44),*(undefined1 *)(iVar2 + 0x45),
                       *(undefined1 *)(iVar2 + 0x46),uVar3);
          iVar6 = iVar6 + 0x48;
          uStack_2c = uStack_2c - 1;
        } while (uStack_2c != 0);
      }
      iStack_28 = iStack_28 + 1;
      iVar4 = iVar4 + 0x74;
    } while (iStack_28 < *(int *)(in_ECX + 4));
    thunk_FUN_004059d7();
  }
  return;
}


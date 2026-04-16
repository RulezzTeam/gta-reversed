/*
 * Decompiled function
 * Entry address: 0x59a590
 * Signature: undefined FUN_0059a590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591d20 @ 0x591d20 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00599dc0 @ 0x599dc0 | (global)
 * CALLEE: FUN_0059a140 @ 0x59a140 | (global)
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0059a590(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uStack_14;
  int iStack_10;
  
  uVar5 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2);
  uVar7 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3);
  iVar6 = uVar5 - 6;
  iVar1 = uVar7 - 7;
  if ((0 < iVar6) && (0 < iVar1)) {
    FUN_00591d20(2,3,0xbf000000,0xbf000000);
    iVar8 = uVar7 - 3;
    FUN_00591d20(2,iVar8,0xbf000000,0x3f000000);
    uStack_14 = 0;
    if (0 < iVar6) {
      do {
        iVar9 = 4;
        _rand();
        iVar2 = FUN_00821b40();
        if (iVar2 < 0x33) {
          if (iVar2 < 0x1a) {
            iVar2 = ((iVar2 < 0xb) - 1 & 0xfffffffd) + 9;
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          iVar2 = 0;
        }
        uVar7 = uStack_14 & 0x80000003;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
        }
        if (uVar7 == 0) {
          if ((uStack_14 != uVar5 - 7) && (iStack_10 = iVar1, 0 < iVar1)) {
            do {
              iVar3 = FUN_00599dc0(iVar2,uStack_14 + 3,iVar9,3);
              iVar9 = iVar9 + iVar3;
              iStack_10 = iStack_10 + -1;
            } while (iStack_10 != 0);
          }
        }
        else if (uVar7 == 1) {
          iVar3 = iVar1;
          if (0 < iVar1) {
            do {
              iVar4 = FUN_00599dc0(iVar2,uStack_14 + 3,iVar9,1);
              iVar9 = iVar9 + iVar4;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else if (uVar7 == 2) {
          iVar2 = 0;
          if (0 < iVar1) {
            do {
              FUN_0059a140(uStack_14 + 3,iVar2 + 4,3);
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar1);
          }
        }
        else if (uVar7 == 3) {
          iVar2 = uStack_14 + 3;
          FUN_00591700(iVar2,4,1,iVar1,3,0);
          FUN_00591d20(iVar2,3,0xbf000000,0xbf000000);
          FUN_00591d20(iVar2,iVar8,0xbf000000,0x3f000000);
        }
        uStack_14 = uStack_14 + 1;
      } while ((int)uStack_14 < iVar6);
    }
    FUN_00591d20(uStack_14 + 3,3,0x3f000000,0xbf000000);
    FUN_00591d20(uStack_14 + 3,iVar8,0x3f000000,0x3f000000);
  }
  return;
}


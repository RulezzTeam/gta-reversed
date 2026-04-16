/*
 * Decompiled function
 * Entry address: 0x78a332
 * Signature: undefined FUN_0078a332(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007858e9 @ 0x7858e9 | (global)
 * CALLEE: FUN_007857fd @ 0x7857fd | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * CALLEE: FUN_00785847 @ 0x785847 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0078a332(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  void *_Memory;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uStack_10;
  uint uStack_8;
  
  FUN_0078937f();
  _Memory = operator_new(*(int *)(in_ECX + 8) << 2);
  if (_Memory != (void *)0x0) {
    uVar5 = 0;
    uStack_8 = 0;
    bVar4 = false;
    if (*(int *)(in_ECX + 8) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + uVar5 * 4);
        piVar2[7] = uVar5;
        uVar8 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4);
        if (((char)uVar8 < '\0') && ((uVar8 & 0x200) == 0)) {
          *(uint *)((int)_Memory + uStack_8 * 4) = uVar5;
          uStack_8 = uStack_8 + 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(in_ECX + 8));
    }
    FUN_007858e9(FUN_007857fd,_Memory,uStack_8,in_ECX);
    uStack_10 = 1;
    if (1 < uStack_8) {
      do {
        piVar2 = (int *)(uStack_10 * 4 + (int)_Memory);
        piVar1 = (int *)(uStack_10 * 4 + -4 + (int)_Memory);
        iVar6 = FUN_007857fd(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar1 * 4) + 0x1c)
                             ,*piVar2,in_ECX);
        if (iVar6 == 0) {
          **(undefined4 **)(*(int *)(in_ECX + 0x14) + *piVar2 * 4) = *(undefined4 *)(in_ECX + 0x4c);
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar2 * 4) + 0x1c) =
               *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar1 * 4) + 0x1c);
          bVar4 = true;
        }
        uStack_10 = uStack_10 + 1;
      } while (uStack_10 < uStack_8);
      if (bVar4) {
        FUN_00789901();
      }
    }
    uVar5 = 0;
    uVar8 = 0;
    uStack_8 = 0;
    bVar4 = false;
    if (*(int *)(in_ECX + 8) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + uVar5 * 4);
        piVar2[7] = uVar5;
        iVar6 = *piVar2;
        if ((*(int *)(in_ECX + 0x4c) != iVar6) &&
           (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar6 * 4) + 4) & 0x20) != 0 ||
            (*(int *)(in_ECX + 0x40) != 0)))) {
          *(uint *)((int)_Memory + uVar8 * 4) = uVar5;
          uVar8 = uVar8 + 1;
        }
        uVar5 = uVar5 + 1;
        uStack_8 = uVar8;
      } while (uVar5 < *(uint *)(in_ECX + 8));
    }
    FUN_007858e9(FUN_00785847,_Memory,uStack_8,in_ECX);
    uStack_10 = 1;
    if (1 < uStack_8) {
      do {
        iVar6 = *(int *)(uStack_10 * 4 + (int)_Memory);
        piVar2 = (int *)(uStack_10 * 4 + -4 + (int)_Memory);
        iVar7 = FUN_00785847(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar2 * 4) + 0x1c)
                             ,iVar6,in_ECX);
        if (iVar7 == 0) {
          puVar3 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + iVar6 * 4);
          *puVar3 = *(undefined4 *)(in_ECX + 0x4c);
          iVar6 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar2 * 4) + 0x1c);
          puVar3[7] = iVar6;
          iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + iVar6 * 4);
          if (*(uint *)(iVar6 + 0x44) < (uint)puVar3[0x11]) {
            *(undefined4 *)(iVar6 + 0x44) = puVar3[0x11];
            *(undefined4 *)(iVar6 + 0x48) = puVar3[0x12];
          }
          if ((*(uint *)(iVar6 + 0x18) & 0xe000000) < (puVar3[6] & 0xe000000)) {
            uVar5 = *(uint *)(iVar6 + 0x18) & 0xf1ffffff;
            *(uint *)(iVar6 + 0x18) = uVar5;
            *(uint *)(iVar6 + 0x18) = puVar3[6] & 0xe000000 | uVar5;
          }
          bVar4 = true;
        }
        uStack_10 = uStack_10 + 1;
      } while (uStack_10 < uStack_8);
      if (bVar4) {
        FUN_00789901();
      }
    }
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return 0x8007000e;
}


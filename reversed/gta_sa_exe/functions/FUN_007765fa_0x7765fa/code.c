/*
 * Decompiled function
 * Entry address: 0x7765fa
 * Signature: undefined FUN_007765fa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077c8d2 @ 0x77c8d2 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_00775d18 @ 0x775d18 | (global)
 * CALLEE: FUN_007764ad @ 0x7764ad | (global)
 * CALLEE: FUN_007731c6 @ 0x7731c6 | (global)
 * CALLEE: FUN_00773dae @ 0x773dae | (global)
 * CALLEE: FUN_00775ec5 @ 0x775ec5 | (global)
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: FUN_007765fa @ 0x7765fa | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

int FUN_007765fa(int *param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uStack_1c;
  int iStack_18;
  uint uStack_10;
  uint uStack_8;
  
  iVar6 = (int)param_1;
  uVar8 = 0;
  if ((param_1 == (int *)0x0) || (*(int *)(in_ECX + 0x38) != 0)) {
    return 0;
  }
  iVar7 = *(int *)((int)param_1 + 4);
  if (iVar7 == 5) {
    if (*(int *)((int)param_1 + 0x10) == 1) {
      iVar5 = *(int *)((int)param_1 + 0x18);
      iVar7 = *(int *)(iVar5 + 0x10);
      uStack_10 = *(uint *)(iVar5 + 0x14);
      if ((*(int *)(iVar5 + 0x18) != 0) || (bVar3 = true, (*(byte *)(iVar5 + 0x1c) & 0x40) == 0)) {
        bVar3 = false;
      }
      if ((*(int *)(iVar5 + 0x18) == 0) || (bVar2 = true, (*(byte *)(iVar5 + 0x1c) & 2) == 0)) {
        bVar2 = false;
      }
      iStack_18 = *(undefined4 *)(iVar5 + 0x20);
      uStack_1c = *(undefined4 *)(iVar5 + 0x30);
      uVar8 = *(uint *)(iVar5 + 0x1c) & 0x80;
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xfffff3ff;
    }
    else {
      if (*(int *)((int)param_1 + 0x10) != 2) {
        return 0;
      }
      iVar5 = *(int *)((int)param_1 + 0x18);
      uStack_10 = *(uint *)(iVar5 + 0x14);
      iVar7 = *(int *)(iVar5 + 0x10);
      *(byte *)(iVar5 + 0x19) = *(byte *)(iVar5 + 0x19) & 0xf3;
      iStack_18 = *(undefined4 *)(iVar5 + 0x20);
      uStack_1c = *(undefined4 *)(iVar5 + 0x34);
      bVar3 = false;
      bVar2 = false;
    }
    if (uVar8 != 0) {
      FUN_0077c8d2(*(undefined4 *)(*(int *)((int)param_1 + 0x18) + 0x28),
                   *(int *)(in_ECX + 0x18) + iVar7 * 4);
      return 0;
    }
    uStack_8 = 0;
    if (uStack_10 != 0) {
      param_1 = (int *)(iVar7 << 2);
      do {
        if ((!bVar2) || (*(int *)((int)param_1 + *(int *)(in_ECX + 0x18)) == -1)) {
          if (bVar3) {
            uVar4 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x54);
          }
          else {
            uVar4 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x4c);
          }
          uVar4 = FUN_00784f26(uVar4,0,0,0);
          iVar5 = FUN_007850ce();
          if (iVar5 != 0) {
            *(uint *)(iVar5 + 0x1c) = uStack_8 + iVar7;
            *(int *)(iVar5 + 0x44) = iVar6;
            *(uint *)(iVar5 + 0x48) = uStack_8;
          }
          *(undefined4 *)((int)param_1 + *(int *)(in_ECX + 0x18)) = uVar4;
        }
        uStack_8 = uStack_8 + 1;
        param_1 = (int *)((int)param_1 + 4);
      } while (uStack_8 < uStack_10);
    }
    if (!bVar3) {
      return 0;
    }
    iVar6 = FUN_00775d18(iStack_18,*(int *)(in_ECX + 0x18) + iVar7 * 4,uStack_10);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = FUN_007764ad(iStack_18,*(int *)(in_ECX + 0x18) + iVar7 * 4,
                         *(undefined4 *)(*(int *)(in_ECX + 8) + 0x54),1,0,0,uStack_1c);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = FUN_007731c6();
LAB_007767a1:
    if (-1 < iVar6) {
      return 0;
    }
    return iVar6;
  }
  if (iVar7 == 0xb) {
    iVar7 = *(int *)((int)param_1 + 0x10);
    if (iVar7 < 0) {
      return 0;
    }
    if (iVar7 < 2) {
      uVar8 = *(uint *)(*(int *)(in_ECX + 8) + 0xc);
      iVar7 = FUN_0077c8d2(*(undefined4 *)((int)param_1 + 0x14),0);
      if (-1 < iVar7) {
        uVar1 = *(uint *)(*(int *)(in_ECX + 8) + 0xc);
        iStack_18 = 0;
        uStack_1c = 0;
        if (uVar8 < uVar1) {
          param_1 = (int *)(*(int *)(*(int *)(in_ECX + 8) + 0x18) + uVar8 * 4);
          iVar7 = *(int *)(*(int *)(in_ECX + 8) + 0xc) - uVar8;
          do {
            if ((((*(int *)(*param_1 + 0x30) == *(int *)(in_ECX + 0x30)) &&
                 (iVar5 = *(int *)(*param_1 + 0x34), iVar5 != 0)) && (*(int *)(iVar5 + 4) == 0xc))
               && (uStack_1c <= *(uint *)(iVar5 + 0x44))) {
              uStack_1c = *(uint *)(iVar5 + 0x44);
              iStack_18 = iVar5;
            }
            param_1 = param_1 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (uVar8 < uVar1) {
          do {
            iVar7 = *(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x18) + uVar8 * 4);
            if (*(int *)(iVar7 + 0x30) == *(int *)(in_ECX + 0x30)) {
              *(int *)(iVar7 + 0x34) = iStack_18;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(*(int *)(in_ECX + 8) + 0xc));
        }
        *(uint *)(in_ECX + 0x38) = (uint)(*(int *)(iVar6 + 0x10) == 1);
        return 0;
      }
      return iVar7;
    }
    if (iVar7 == 2) {
      iVar6 = FUN_00775ec5(*(undefined4 *)((int)param_1 + 0x18),*(undefined4 *)((int)param_1 + 0x20)
                           ,*(undefined4 *)((int)param_1 + 0x24),0);
      goto LAB_007767a1;
    }
    if (iVar7 != 3) {
      return 0;
    }
    iVar6 = FUN_00773dae(*(undefined4 *)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 0x18),
                         *(undefined4 *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x20));
    if (-1 < iVar6) {
      return 0;
    }
    if (iVar6 != -0x7fffbfff) {
      return iVar6;
    }
  }
  else if (iVar7 == 1) {
    while( true ) {
      if (*(int *)(in_ECX + 0x38) != 0) {
        return 0;
      }
      iVar6 = FUN_007765fa();
      if (iVar6 < 0) break;
      param_1 = *(int **)((int)param_1 + 0xc);
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
    return iVar6;
  }
  FUN_00773c7b();
  return -0x7fffbffb;
}


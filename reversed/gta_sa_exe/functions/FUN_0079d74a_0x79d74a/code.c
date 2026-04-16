/*
 * Decompiled function
 * Entry address: 0x79d74a
 * Signature: undefined FUN_0079d74a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 */

int FUN_0079d74a(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  int iStack_8;
  
  uVar3 = **(uint **)(in_ECX + 0x98);
  if ((uVar3 & 0xff000000) == 0x11000000) {
    uVar3 = uVar3 & 0xffffff;
    piVar1 = (int *)(*(uint **)(in_ECX + 0x98))[2];
    iVar2 = *(int *)(in_ECX + 0x14);
    bVar11 = (*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar2 + *piVar1 * 4) * 4) + 5)
             & 1) != 0;
    uVar6 = uVar3;
    if ((*(byte *)(in_ECX + 0x92) & 1) != 0) {
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        iVar8 = *(int *)(iVar2 + *piVar1 * 4);
        if ((*(uint *)(iVar8 + 0x20) & 0x200) != 0) {
          bVar11 = true;
        }
        if (*(int *)(iVar8 + 0x24) != -1) {
          iVar8 = *(int *)(iVar2 + *(int *)(iVar8 + 0x24) * 4);
        }
        if ((*(uint *)(iVar8 + 0x20) & 0x200) != 0) {
          bVar11 = true;
        }
        piVar1 = piVar1 + 1;
      }
    }
    if (bVar11) {
      pvVar4 = operator_new(0x38);
      if (pvVar4 == (void *)0x0) {
        iStack_8 = 0;
      }
      else {
        iStack_8 = FUN_007851ab();
      }
      iVar8 = iStack_8;
      if (iStack_8 == 0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        iVar2 = FUN_00785202(uVar3 | 0x25000000,uVar3 * 2,uVar3,0);
        if ((-1 < iVar2) && (iVar2 = FUN_007854e4(), -1 < iVar2)) {
          iVar2 = FUN_00784ecf(&DAT_00879a94,0x189,1,4);
          if ((iVar2 == -1) || (iVar2 = FUN_00784f26(iVar2,0,0,0xbff0000000000000), iVar2 == -1)) {
            iVar2 = -0x7ff8fff2;
          }
          else {
            iVar5 = uVar3 << 2;
            puVar9 = *(undefined4 **)(*(int *)(in_ECX + 0x98) + 8);
            puVar10 = *(undefined4 **)(iStack_8 + 8);
            for (uVar6 = uVar3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              puVar10 = (undefined4 *)((int)puVar10 + 1);
            }
            puVar9 = *(undefined4 **)(*(int *)(in_ECX + 0x98) + 0x10);
            puVar10 = *(undefined4 **)(iStack_8 + 0x10);
            for (uVar6 = uVar3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              puVar10 = (undefined4 *)((int)puVar10 + 1);
            }
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(int *)(iVar5 + *(int *)(iStack_8 + 8)) = iVar2;
              iVar5 = iVar5 + 4;
            }
            if (*(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x94) * 4) != 0) {
              FUN_00784bd1();
            }
            iStack_8 = 0;
            *(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x94) * 4) = iVar8;
            iVar2 = 0;
          }
        }
        if (iStack_8 != 0) {
          FUN_00784bd1();
        }
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


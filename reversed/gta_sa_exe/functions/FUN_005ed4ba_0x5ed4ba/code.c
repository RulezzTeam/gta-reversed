/*
 * Decompiled function
 * Entry address: 0x5ed4ba
 * Signature: undefined FUN_005ed4ba(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ecbb0 @ 0x5ecbb0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005eae70 @ 0x5eae70 | (global)
 * CALLEE: FUN_005eb310 @ 0x5eb310 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_005eb990 @ 0x5eb990 | (global)
 * CALLEE: FUN_005ec110 @ 0x5ec110 | (global)
 * CALLEE: FUN_005eb1b0 @ 0x5eb1b0 | (global)
 * CALLEE: FUN_005eaaf0 @ 0x5eaaf0 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

void FUN_005ed4ba(void)

{
  uint uVar1;
  void *_Memory;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int unaff_EBP;
  undefined *puStack_28;
  undefined *puStack_24;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uVar5 = **(undefined4 **)(unaff_EBP + 0x10);
  iVar3 = *(int *)(in_ECX + 4);
  ExceptionList = &pvStack_4;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe4;
  *(undefined4 *)(unaff_EBP + 0x10) = uVar5;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - iVar3 >> 2;
  }
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    if (iVar3 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar3 >> 2;
    }
    if (0x3fffffffU - iVar6 < uVar1) {
      FUN_005ecbb0();
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return;
    }
    if (iVar3 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar3 >> 2;
    }
    if (uVar2 < iVar6 + uVar1) {
      if (0x3fffffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      if (iVar3 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar3 >> 2;
      }
      if (uVar2 < iVar6 + uVar1) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(in_ECX + 8) - iVar3 >> 2;
        }
        uVar2 = iVar3 + uVar1;
      }
      *(uint *)(unaff_EBP + -0x14) = uVar2 << 2;
      puStack_24 = (undefined *)0x5ed591;
      puVar4 = operator_new(uVar2 << 2);
      uVar5 = *(undefined4 *)(in_ECX + 4);
      *(undefined **)(unaff_EBP + -0x18) = puVar4;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      puStack_28 = puVar4;
      iVar3 = FUN_005eae70(uVar5);
      puStack_28 = (undefined *)(unaff_EBP + 0x10);
      FUN_005eb310(iVar3);
      puStack_28 = (undefined *)(iVar3 + *(int *)(unaff_EBP + 0xc) * 4);
      FUN_005eae70(*(undefined4 *)(unaff_EBP + 8));
      _Memory = *(void **)(in_ECX + 4);
      if (_Memory == (void *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - (int)_Memory >> 2;
      }
      iVar6 = *(int *)(unaff_EBP + 0xc);
      if (_Memory != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        puStack_24 = &UNK_005ed61c;
        _free(_Memory);
      }
      *(undefined **)(in_ECX + 0xc) = puVar4 + *(int *)(unaff_EBP + -0x14);
      *(undefined **)(in_ECX + 8) = puVar4 + (iVar6 + iVar3) * 4;
      *(undefined **)(in_ECX + 4) = puVar4;
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return;
    }
    puStack_24 = *(undefined **)(in_ECX + 8);
    puVar4 = *(undefined **)(unaff_EBP + 8);
    if ((uint)((int)puStack_24 - (int)puVar4 >> 2) < uVar1) {
      *(uint *)(unaff_EBP + 8) = uVar1 * 4;
      *(undefined ***)(unaff_EBP + -0x18) = &puStack_24;
      *(undefined ***)(unaff_EBP + -0x18) = &puStack_28;
      puStack_28 = puVar4;
      FUN_005eb990();
      puStack_28 = *(undefined **)(in_ECX + 8);
      puStack_24 = (undefined *)(*(int *)(unaff_EBP + 0xc) - ((int)puStack_28 - (int)puVar4 >> 2));
      *(undefined4 *)(unaff_EBP + -4) = 2;
      FUN_005ec110();
      iVar3 = *(int *)(unaff_EBP + 8);
      iVar6 = *(int *)(in_ECX + 8) + iVar3;
      *(int *)(in_ECX + 8) = iVar6;
      puStack_24 = (undefined *)(iVar6 - iVar3);
    }
    else {
      *(undefined ***)(unaff_EBP + 0xc) = &puStack_24;
      puStack_28 = puStack_24 + uVar1 * -4;
      *(undefined ***)(unaff_EBP + 0xc) = &puStack_28;
      *(uint *)(unaff_EBP + 8) = uVar1 * 4;
      *(undefined **)(unaff_EBP + 0xc) = puStack_28;
      uVar5 = FUN_005eb990();
      *(undefined4 *)(in_ECX + 8) = uVar5;
      *(undefined1 **)(unaff_EBP + -0x18) = &stack0xffffffe0;
      puStack_24 = *(undefined **)(unaff_EBP + 0xc);
      *(undefined ***)(unaff_EBP + -0x18) = &puStack_24;
      *(undefined ***)(unaff_EBP + 0xc) = &puStack_28;
      puStack_28 = puVar4;
      FUN_005eb1b0();
      puStack_24 = puVar4 + *(int *)(unaff_EBP + 8);
    }
    *(undefined ***)(unaff_EBP + 0xc) = &puStack_24;
    *(undefined ***)(unaff_EBP + 0xc) = &puStack_28;
    puStack_28 = puVar4;
    FUN_005eaaf0();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


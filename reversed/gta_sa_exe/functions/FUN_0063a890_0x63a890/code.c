/*
 * Decompiled function
 * Entry address: 0x63a890
 * Signature: undefined FUN_0063a890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0064f240 @ 0x64f240 | (global)
 * CALLEE: FUN_005f7e40 @ 0x5f7e40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69c0 @ 0x5f69c0 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_0063a110 @ 0x63a110 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_0064f070 @ 0x64f070 | (global)
 * CALLEE: FUN_0064eec0 @ 0x64eec0 | (global)
 * CALLEE: FUN_0064eee0 @ 0x64eee0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0063a890(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uStack_38;
  undefined1 auStack_34 [20];
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008413d6;
  pvStack_c = ExceptionList;
  uStack_38 = *(undefined4 *)(in_ECX + 8);
  ExceptionList = &pvStack_c;
  cVar1 = FUN_005df8f0();
  if ((((cVar1 != '\0') && ((*(byte *)(in_ECX + 0x10) & 4) == 0)) && (*(int *)(in_ECX + 0xc) != 0))
     && (cVar1 = FUN_0064f240(param_1,*(int *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x4c),
                              *(undefined4 *)(in_ECX + 8)), cVar1 != '\0')) {
    if (((((*(byte *)(in_ECX + 0x10) & 1) != 0) && ((*(byte *)(in_ECX + 0x10) & 6) == 0)) &&
        ((cVar1 = FUN_005f7e40(param_1), cVar1 != '\0' &&
         ((iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar3 != 0x327 &&
          (iVar3 = FUN_005f7e80(param_1), iVar3 != 0)))))) &&
       (cVar1 = FUN_005f69c0(param_1), cVar1 != '\0')) {
      iVar3 = FUN_004b5620(0xc);
      uStack_4 = 0;
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0063a110();
      }
      uStack_4 = 0xffffffff;
      FUN_004adfd0(param_1,uVar4);
      uStack_4 = 1;
      FUN_005f7470(auStack_34);
      uStack_4 = 0xffffffff;
      FUN_004ae070();
    }
    if (((*(int *)(in_ECX + 0x14) < 1) ||
        (iVar3 = FUN_0064f070(*(undefined4 *)(in_ECX + 0xc),*(int *)(in_ECX + 0x14)), iVar3 == 0))
       || ((*(uint *)(iVar3 + 0x46c) & 0x20000000) == 0)) {
      bVar2 = *(byte *)(in_ECX + 0x10) | 4;
    }
    else {
      bVar2 = *(byte *)(in_ECX + 0x10) | 2;
    }
    *(byte *)(in_ECX + 0x10) = bVar2;
  }
  if (((*(int *)(in_ECX + 0xc) == 0) ||
      (cVar1 = FUN_0064eec0(*(int *)(in_ECX + 0xc)), cVar1 == '\0')) ||
     (cVar1 = FUN_0064eee0(param_1), cVar1 == '\0')) {
    *(undefined1 *)(in_ECX + 0x3c) = 1;
    (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
  }
  else if (((*(byte *)(in_ECX + 0x10) & 1) != 0) || (cVar1 = FUN_005df8f0(), cVar1 != '\0')) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar3 < 0x321) {
      if (((iVar3 != 800) && (iVar3 != 200)) && (iVar3 != 0x2cb)) goto LAB_0063ab28;
    }
    else if (iVar3 != 0x32a) goto LAB_0063ab28;
    cVar1 = FUN_005df8f0();
    if ((cVar1 != '\0') &&
       (cVar1 = FUN_0064f240(param_1,*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x4c),
                             *(undefined4 *)(in_ECX + 8)), cVar1 != '\0')) {
      if (((((*(byte *)(in_ECX + 0x10) & 1) != 0) &&
           (((*(byte *)(in_ECX + 0x10) & 6) == 0 && (cVar1 = FUN_005f7e40(param_1), cVar1 != '\0')))
           ) && (iVar3 = FUN_005f7e80(param_1), iVar3 != 0)) &&
         (cVar1 = FUN_005f69c0(param_1), cVar1 != '\0')) {
        iVar3 = FUN_004b5620(0xc);
        uStack_4 = 2;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0063a110();
        }
        uStack_4 = 0xffffffff;
        FUN_004adfd0(param_1,uVar4);
        uStack_4 = 3;
        FUN_005f7470(auStack_20);
        uStack_4 = 0xffffffff;
        FUN_004ae070();
      }
      uStack_38 = 0;
    }
  }
LAB_0063ab28:
  iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar3 == 800) && (iVar3 = *(int *)(in_ECX + 8), *(int *)(iVar3 + 0x34) != 0)) {
    *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(iVar3 + 0x40);
  }
  ExceptionList = pvStack_c;
  return uStack_38;
}


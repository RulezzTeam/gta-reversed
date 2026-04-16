/*
 * Decompiled function
 * Entry address: 0x60cd20
 * Signature: undefined FUN_0060cd20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401190 @ 0x71d780 | (global)
 * CALLEE: FUN_005def20 @ 0x5def20 | (global)
 * CALLEE: thunk_FUN_004096d5 @ 0x5e1950 | (global)
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_00601da0 @ 0x601da0 | (global)
 * CALLEE: FUN_004d6c00 @ 0x4d6c00 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00685750 @ 0x685750 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0060a9c0 @ 0x60a9c0 | (global)
 * CALLEE: FUN_00690d20 @ 0x690d20 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_005fbb70 @ 0x5fbb70 | (global)
 * CALLEE: FUN_004b23d0 @ 0x4b23d0 | (global)
 * CALLEE: FUN_004b57a0 @ 0x4b57a0 | (global)
 * CALLEE: FUN_004ac490 @ 0x4ac490 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_004b2470 @ 0x4b2470 | (global)
 * CALLEE: FUN_0056f210 @ 0x56f210 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: undefined * * | undefined
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: char | char
 */

void FUN_0060cd20(char param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 auStack_3c [20];
  undefined **ppuStack_28;
  undefined2 uStack_1a;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ed41;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  thunk_FUN_00401190();
  DAT_00b7cb64 = 0x3f800000;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 1;
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 2;
  FUN_005def20();
  thunk_FUN_004096d5();
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) | 0x2000;
  if (*(int *)(in_ECX + 0x730) != 0) {
    FUN_005393f0();
  }
  FUN_005e4500(1);
  FUN_005dec00(1);
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfbffffff;
  *(uint *)(in_ECX + 0x474) = *(uint *)(in_ECX + 0x474) & 0xffffffbd | 0x4000000;
  FUN_00601da0();
  FUN_004d6c00(*(undefined4 *)(in_ECX + 0x18));
  iVar3 = FUN_0061a5a0(0x1c);
  uStack_4 = 0;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00685750();
  }
  uStack_4 = 0xffffffff;
  FUN_00681af0(uVar4,4,0);
  *(undefined4 *)(in_ECX + 0x4d4) = 0x36;
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xffefffff;
  if (*(int *)(in_ECX + 0x480) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x480) + 0x34);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  FUN_0060a9c0();
  *(undefined1 *)(*(int *)(in_ECX + 0x59c) + 0x25) = 0x32;
  if ((*(int *)(in_ECX + 0xfc) != 0) && ((*(uint *)(in_ECX + 0x1c) & 1) == 0)) {
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 1;
  }
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x784) = 0;
  iVar3 = FUN_0061a5a0(0x20);
  uStack_4 = 1;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00690d20();
  }
  uStack_4 = 0xffffffff;
  FUN_00681b60(uVar4,3);
  if ((param_1 == '\0') && ((*(uint *)(*(int *)(in_ECX + 0x480) + 0x34) & 0x400) == 0)) {
    (&DAT_00c09924)[*(int *)(*(int *)(in_ECX + 0x480) + 0x38) * 0x2d4] = 1;
    FUN_005fbb70(5);
    FUN_004b23d0(0,0);
    ppuStack_28 = &PTR_FUN_0086c710;
    uStack_4 = 2;
    FUN_004b57a0(&DAT_00c09920 + *(int *)(*(int *)(in_ECX + 0x480) + 0x38) * 0x2d4);
    cVar2 = FUN_004ac490();
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)FUN_004b5620(0x1c);
      uStack_4._0_1_ = 3;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_004b23d0(2,0);
        *puVar5 = &PTR_FUN_0086d120;
      }
      *(undefined2 *)((int)puVar5 + 0xe) = uStack_1a;
      uStack_4._0_1_ = 2;
      FUN_004adfd0(in_ECX,puVar5);
      uStack_4._0_1_ = 4;
      FUN_005f7470(auStack_3c);
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      FUN_004ae070();
    }
    uStack_4 = 0xffffffff;
    ppuStack_28 = &PTR_FUN_0086c710;
    FUN_004b2470();
  }
  if (*(int *)(in_ECX + 0x480) != 0) {
    FUN_0056f210(iVar3);
  }
  ExceptionList = pvStack_c;
  return;
}


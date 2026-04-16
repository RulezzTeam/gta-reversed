/*
 * Decompiled function
 * Entry address: 0x60a1d0
 * Signature: undefined FUN_0060a1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: FUN_005fbb70 @ 0x5fbb70 | (global)
 * CALLEE: FUN_004b23d0 @ 0x4b23d0 | (global)
 * CALLEE: FUN_004b57a0 @ 0x4b57a0 | (global)
 * CALLEE: FUN_004ac490 @ 0x4ac490 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_004b2470 @ 0x4b2470 | (global)
 * CALLEE: FUN_005fb010 @ 0x5fb010 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined * * | undefined
 * TYPE: undefined2 | undefined2
 */

void FUN_0060a1d0(char param_1,char param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 auStack_3c [20];
  undefined **ppuStack_28;
  undefined2 uStack_1a;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ec6b;
  pvStack_c = ExceptionList;
  if (((((*(uint *)(*(int *)(in_ECX + 0x480) + 0x34) & 0x200) == 0) || (param_1 != '\0')) &&
      (((*(uint *)(*(int *)(in_ECX + 0x480) + 0x34) & 0x400) == 0 || (param_1 == '\0')))) &&
     ((ExceptionList = &pvStack_c, param_3 != '\0' ||
      (ExceptionList = &pvStack_c, iVar2 = FUN_005f6aa0(), iVar2 != 0)))) {
    (&DAT_00c09924)[*(int *)(*(int *)(in_ECX + 0x480) + 0x38) * 0x2d4] = param_1;
    FUN_005fbb70(5);
    if (param_1 != '\0') {
      FUN_004b23d0(0,0);
      ppuStack_28 = &PTR_FUN_0086c710;
      iStack_4 = 0;
      FUN_004b57a0(&DAT_00c09920 + *(int *)(*(int *)(in_ECX + 0x480) + 0x38) * 0x2d4);
      cVar1 = FUN_004ac490();
      if (cVar1 != '\0') {
        puVar3 = (undefined4 *)FUN_004b5620(0x1c);
        iStack_4._0_1_ = 1;
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_004b23d0(2,0);
          *puVar3 = &PTR_FUN_0086d120;
        }
        *(undefined2 *)((int)puVar3 + 0xe) = uStack_1a;
        iStack_4._0_1_ = 0;
        FUN_004adfd0(in_ECX,puVar3);
        iStack_4._0_1_ = 2;
        FUN_005f7470(auStack_3c);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_004ae070();
      }
      iStack_4 = 0xffffffff;
      ppuStack_28 = &PTR_FUN_0086c710;
      FUN_004b2470();
    }
    if ((param_2 != '\0') && (iVar2 = FUN_005f6aa0(), 0 < iVar2)) {
      fVar4 = (float10)FUN_005fb010();
      if (param_1 == '\0') {
        if (iVar2 < 2) {
          uVar5 = 0xa0;
        }
        else {
          uVar5 = 0x9f;
        }
      }
      else if (iVar2 < 2) {
        if (fVar4 < (float10)3.0) {
          uVar5 = 0x9c;
        }
        else if ((float10)10.0 <= fVar4) {
          uVar5 = 0x98;
        }
        else {
          uVar5 = 0x9a;
        }
      }
      else if (fVar4 < (float10)3.0) {
        uVar5 = 0x9b;
      }
      else if ((float10)10.0 <= fVar4) {
        uVar5 = 0x97;
      }
      else {
        uVar5 = 0x99;
      }
      FUN_005effe0(uVar5,0,0x3f800000,0,0,0);
    }
  }
  ExceptionList = pvStack_c;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x45ab10
 * Signature: undefined FUN_0045ab10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5b00 @ 0x4c5b00 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
 * CALLEE: FUN_004c5b30 @ 0x4c5b30 | (global)
 * CALLEE: FUN_006c8e20 @ 0x6c8e20 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_00536be0 @ 0x536be0 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0050c7c0 @ 0x50c7c0 | (global)
 * CALLEE: FUN_0050c1b0 @ 0x50c1b0 | (global)
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ab10(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  void *pvVar9;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_5;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837a11;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = FUN_004c5b00(param_5);
  if (cVar2 == '\0') {
    cVar2 = FUN_004c5b30(uVar1);
    if (cVar2 == '\0') {
      iVar4 = FUN_006e2d50(0x988);
      uStack_4 = 2;
      if (iVar4 != 0) {
        iVar4 = FUN_006b0a90(uVar1,2,1);
        goto LAB_0045abc8;
      }
    }
    else {
      iVar4 = FUN_006e2d50(0xa04);
      uStack_4 = 1;
      if (iVar4 != 0) {
        iVar4 = FUN_006c8e20(uVar1,2);
        goto LAB_0045abc8;
      }
    }
  }
  else {
    iVar4 = FUN_006e2d50(0xa18);
    uStack_4 = 0;
    if (iVar4 != 0) {
      iVar4 = FUN_006c4190(uVar1,2);
      goto LAB_0045abc8;
    }
  }
  iVar4 = 0;
LAB_0045abc8:
  uStack_4 = 0xffffffff;
  fVar7 = (float10)FUN_005696c0(param_1,param_2,param_3 + _FUN_00858ca0,&param_5,0);
  fVar8 = (float10)FUN_00536be0();
  FUN_0059b020(param_4);
  if (*(int *)(iVar4 + 0x14) == 0) {
    *(undefined4 *)(iVar4 + 4) = param_1;
    *(undefined4 *)(iVar4 + 8) = param_2;
    *(float *)(iVar4 + 0xc) = (float)(fVar8 + (float10)(float)fVar7);
  }
  else {
    *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30) = param_1;
    *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x34) = param_2;
    *(float *)(*(int *)(iVar4 + 0x14) + 0x38) = (float)(fVar8 + (float10)(float)fVar7);
  }
  *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x40;
  *(byte *)(iVar4 + 0x428) = *(byte *)(iVar4 + 0x428) | 8;
  FUN_0042f5a0(iVar4);
  *(undefined1 *)(iVar4 + 0x3ba) = 0;
  *(undefined1 *)(iVar4 + 0x3bb) = 0;
  *(undefined1 *)(iVar4 + 0x3b9) = 0;
  *(undefined4 *)(iVar4 + 0x3c8) = 0x41100000;
  *(undefined1 *)(iVar4 + 0x3d0) = 9;
  *(undefined1 *)(iVar4 + 0x3b7) = 0;
  *(undefined1 *)(iVar4 + 0x3b8) = 0;
  if ((*(byte *)(iVar4 + 0x42d) & 2) == 0) {
    bVar3 = *(byte *)(iVar4 + 0x428) | 0x10;
  }
  else {
    bVar3 = *(byte *)(iVar4 + 0x428) & 0xef;
  }
  *(byte *)(iVar4 + 0x428) = bVar3;
  FUN_00563220(iVar4);
  iVar5 = FUN_0056e0d0(0xffffffff,0);
  if (iVar5 != 0) {
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    *(byte *)(iVar5 + 0x36) = *(byte *)(iVar5 + 0x36) & 7 | 0x48;
  }
  uVar6 = (uint)DAT_00b7cd74;
  (&DAT_00b7ce48)[uVar6 * 100] = iVar4;
  FUN_00571b70(&DAT_00b7ce48 + uVar6 * 100);
  pvVar9 = (void *)0x1;
  FUN_0050c7c0(iVar4,0x12,1);
  FUN_0050c1b0(1);
  ExceptionList = pvVar9;
  return;
}


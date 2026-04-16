/*
 * Decompiled function
 * Entry address: 0x5eda50
 * Signature: undefined FUN_005eda50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eccb0 @ 0x5eccb0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005eaee0 @ 0x5eaee0 | (global)
 * CALLEE: FUN_005eb390 @ 0x5eb390 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_005eba00 @ 0x5eba00 | (global)
 * CALLEE: FUN_005ec1b0 @ 0x5ec1b0 | (global)
 * CALLEE: FUN_005eb260 @ 0x5eb260 | (global)
 * CALLEE: FUN_005eab10 @ 0x5eab10 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_005eda50(int param_1,uint param_2)

{
  void *_Memory;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0083dba0;
  pvStack_10 = ExceptionList;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar5 < param_2) {
      ExceptionList = &pvStack_10;
      FUN_005eccb0();
      ExceptionList = pvStack_10;
      return;
    }
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar1 < iVar5 + param_2) {
      if (0x3fffffff - (uVar1 >> 1) < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 + (uVar1 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar1 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar1 = iVar2 + param_2;
      }
      ExceptionList = &pvStack_10;
      pvVar3 = operator_new(uVar1 * 4);
      uStack_8 = 0;
      uVar4 = FUN_005eaee0(*(undefined4 *)(in_ECX + 4));
      FUN_005eb390(uVar4);
      FUN_005eaee0(param_1);
      _Memory = *(void **)(in_ECX + 4);
      if (_Memory == (void *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8) - (int)_Memory >> 2;
      }
      if (_Memory != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      *(void **)(in_ECX + 0xc) = (void *)(uVar1 * 4 + (int)pvVar3);
      *(void **)(in_ECX + 8) = (void *)((int)pvVar3 + (param_2 + iVar2) * 4);
      *(void **)(in_ECX + 4) = pvVar3;
      ExceptionList = pvStack_10;
      return;
    }
    if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 2) < param_2) {
      ExceptionList = &pvStack_10;
      FUN_005eba00();
      uStack_8 = 2;
      FUN_005ec1b0();
      *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
    }
    else {
      ExceptionList = &pvStack_10;
      uVar4 = FUN_005eba00();
      *(undefined4 *)(in_ECX + 8) = uVar4;
      FUN_005eb260();
    }
    FUN_005eab10();
  }
  ExceptionList = pvStack_10;
  return;
}


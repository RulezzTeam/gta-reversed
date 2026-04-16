/*
 * Decompiled function
 * Entry address: 0xe3d3b0
 * Signature: undefined FUN_00e3d3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_012443a0 @ 0x12443a0 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00e3d3b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  size_t _Size;
  void *_Src;
  int in_ECX;
  uint uStack_28;
  
  piVar2 = (int *)(**(code **)(*param_1 + 4))();
  piVar3 = (int *)(**(code **)(*param_1 + 8))();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else if (piVar2 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0xc))();
    if (cVar1 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x10))();
      FUN_012443a0(param_1,*puVar5);
      (**(code **)(*param_1 + 0x14))();
    }
    iVar6 = (**(code **)*piVar2)();
    iVar7 = (**(code **)(*(int *)(in_ECX + 0x1c) + 4))();
    if (iVar7 < iVar6) {
      uStack_28 = (**(code **)*piVar2)();
    }
    else {
      uStack_28 = (**(code **)(*(int *)(in_ECX + 0x1c) + 4))();
    }
    puVar5 = operator_new(uStack_28);
    if (puVar5 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      _Size = (**(code **)(*piVar3 + 4))();
      _Src = (void *)(**(code **)*piVar3)();
      _memcpy(puVar5,_Src,_Size);
      (**(code **)(*piVar2 + 0x14))(puVar5,uStack_28);
      uVar4 = *puVar5;
      _free(puVar5);
    }
  }
  return uVar4;
}


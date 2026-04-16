/*
 * Decompiled function
 * Entry address: 0x113ff80
 * Signature: undefined FUN_0113ff80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _calloc @ 0x115d489 | (global)
 * CALLEE: FUN_00cc3330 @ 0xcc3330 | (global)
 * CALLEE: FUN_01140550 @ 0x1140550 | (global)
 * CALLEE: FUN_01140490 @ 0x1140490 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void * FUN_0113ff80(int param_1,undefined4 param_2,int param_3,size_t param_4,int param_5,
                   int param_6)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puStack_1c;
  int iStack_14;
  int iStack_8;
  
  if ((((param_3 == 0) || ((int)param_4 < 1)) || (param_5 == 0)) || (param_6 < 1)) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = _calloc(param_4,4);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      for (iStack_8 = 0; iStack_8 < (int)param_4; iStack_8 = iStack_8 + 1) {
        pvVar2 = _calloc(1,0x14);
        *(void **)((int)pvVar1 + iStack_8 * 4) = pvVar2;
        if (*(int *)((int)pvVar1 + iStack_8 * 4) == 0) {
          return (void *)0x0;
        }
        uVar3 = FUN_00cc3330(param_3,0x14);
        **(undefined4 **)((int)pvVar1 + iStack_8 * 4) = uVar3;
        iVar4 = FUN_01140550(param_2,param_5,param_6,
                             *(undefined4 *)(**(int **)((int)pvVar1 + iStack_8 * 4) + 0xc));
        *(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 4) = iVar4 + param_1;
        iVar5 = FUN_01140550(param_2,param_5,param_6,
                             *(undefined4 *)**(undefined4 **)((int)pvVar1 + iStack_8 * 4));
        iVar4 = *(int *)(**(int **)((int)pvVar1 + iStack_8 * 4) + 0x10);
        iVar6 = FUN_01140550(param_2,param_5,param_6,iVar4);
        if (*(int *)**(undefined4 **)((int)pvVar1 + iStack_8 * 4) == 0) {
          iVar5 = iVar6;
        }
        puStack_1c = (uint *)(param_1 + iVar5);
        *(undefined4 *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0xc) = 0xffffffff;
        uVar3 = FUN_01140490(puStack_1c);
        *(undefined4 *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 8) = uVar3;
        pvVar2 = _calloc(*(size_t *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 8),0x18);
        *(void **)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) = pvVar2;
        if (*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) == 0) {
          return (void *)0x0;
        }
        for (iStack_14 = 0; iStack_14 < *(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 8);
            iStack_14 = iStack_14 + 1) {
          if ((*puStack_1c & 0x80000000) == 0) {
            iVar5 = FUN_01140550(param_2,param_5,param_6,*puStack_1c);
            *(undefined2 *)
             (*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) + 4 + iStack_14 * 0x18) =
                 *(undefined2 *)(param_1 + iVar5);
            *(undefined2 **)
             (*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) + 0xc + iStack_14 * 0x18) =
                 (undefined2 *)(param_1 + iVar5) + 1;
            *(undefined4 *)
             (*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) + 0x10 + iStack_14 * 0x18) = 0;
          }
          else {
            *(undefined2 *)
             (*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) + 4 + iStack_14 * 0x18) = 0;
            *(undefined4 *)
             (*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) + 0xc + iStack_14 * 0x18) = 0;
            *(uint *)(*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) + 0x10 +
                     iStack_14 * 0x18) = *puStack_1c & 0xffff;
          }
          *(undefined4 *)
           (*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) + 8 + iStack_14 * 0x18) = 0;
          *(int *)(iStack_14 * 0x18 + *(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10)) =
               iVar4 + iStack_14 * 4;
          *(undefined4 *)
           (*(int *)(*(int *)((int)pvVar1 + iStack_8 * 4) + 0x10) + 0x14 + iStack_14 * 0x18) =
               0xffffffff;
          puStack_1c = puStack_1c + 1;
        }
        param_3 = param_3 + 0x14;
      }
    }
  }
  return pvVar1;
}


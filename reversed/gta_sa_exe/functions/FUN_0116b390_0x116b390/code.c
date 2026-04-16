/*
 * Decompiled function
 * Entry address: 0x116b390
 * Signature: undefined FUN_0116b390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0116afd0 @ 0x116afd0 | (global)
 * CALLEE: FUN_0116b320 @ 0x116b320 | (global)
 * CALLEE: FUN_0116b350 @ 0x116b350 | (global)
 * CALLEE: FUN_0116b390 @ 0x116b390 | (global)
 * CALLEE: ? @ (ram, 0x1557646, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0116b000 @ 0x116b000 | (global)
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined1 FUN_0116b390(void *param_1,size_t param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined1 uStack_1d;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1dc0;
  pvStack_10 = ExceptionList;
  uStack_1d = 0;
  bVar3 = false;
  ExceptionList = &pvStack_10;
  FUN_0116afd0(0);
  piVar4 = (int *)FUN_0116b320();
  if (piVar4 != (int *)0x0) {
    iVar1 = piVar4[1];
    if (*(uint *)(in_ECX + 0x20) < iVar1 + 8 + param_2) {
      piVar4[1] = 0;
      iVar5 = FUN_0116b350();
      *(undefined4 *)(iVar5 + iVar1) = 0xffffffff;
      uStack_1d = FUN_0116b390(param_1,param_2);
    }
    else {
      bVar2 = false;
      if ((piVar4[1] < *piVar4) && (*piVar4 - piVar4[1] < (int)(param_2 + 8))) {
        bVar2 = true;
        (*DAT_01557646)(*(undefined4 *)(in_ECX + 0x28),1,0);
      }
      if (!bVar2) {
        uStack_8 = 0;
        piVar4[1] = iVar1 + 4 + param_2;
        iVar5 = FUN_0116b350();
        _memcpy((void *)(iVar5 + iVar1),&param_2,4);
        _memcpy((void *)(iVar5 + iVar1 + 4),param_1,param_2);
        uStack_1d = 1;
        bVar3 = true;
      }
    }
  }
  uStack_8 = 0xffffffff;
  FUN_0116b000(0);
  if (bVar3) {
    (*DAT_01557646)(*(undefined4 *)(in_ECX + 0x24),1,0);
  }
  ExceptionList = pvStack_10;
  return uStack_1d;
}


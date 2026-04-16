/*
 * Decompiled function
 * Entry address: 0x145c52c
 * Signature: undefined FUN_0145c52c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x46d90462, 4) | (global)
 * CALLEE: FUN_0145c66c @ 0x145c66c | (global)
 * CALLEE: FUN_0145c16c @ 0x145c16c | (global)
 * CALLEE: FUN_0145c4bc @ 0x145c4bc | (global)
 * CALLEE: FUN_0145c4ec @ 0x145c4ec | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_0145c19c @ 0x145c19c | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined1 FUN_0145c52c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piStack_24;
  int iStack_20;
  undefined1 uStack_19;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041c830;
  pvStack_10 = ExceptionList;
  uStack_19 = 0;
  ExceptionList = &pvStack_10;
  iVar1 = (*(code *)0x46d90462)(*(undefined4 *)(in_ECX + 0x28),0);
  if (iVar1 == 0) {
    FUN_0145c66c(1);
  }
  FUN_0145c16c(1);
  piVar2 = (int *)FUN_0145c4bc();
  if ((piVar2 != (int *)0x0) && (iStack_20 = *piVar2, -1 < iStack_20)) {
    iVar1 = FUN_0145c4ec();
    piStack_24 = (int *)(iVar1 + iStack_20);
    if (*piStack_24 == -1) {
      *piVar2 = 0;
      iStack_20 = 0;
      piStack_24 = (int *)FUN_0145c4ec();
    }
    *piVar2 = iStack_20 + 4 + *piStack_24;
    uStack_8 = 0;
    if (param_2 < *piStack_24) {
      *piStack_24 = param_2;
    }
    FUN_0146824c(param_1,piStack_24 + 1,*piStack_24);
    uStack_19 = 1;
  }
  uStack_8 = 0xffffffff;
  FUN_0145c19c(1);
  ExceptionList = pvStack_10;
  return uStack_19;
}


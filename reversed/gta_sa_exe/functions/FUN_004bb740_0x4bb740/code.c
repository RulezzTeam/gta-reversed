/*
 * Decompiled function
 * Entry address: 0x4bb740
 * Signature: undefined FUN_004bb740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00562570 @ 0x562570 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004bb740(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ae1b;
  pvStack_c = ExceptionList;
  iVar3 = *(int *)(param_1 + 0x10);
  if ((((*(int *)(param_1 + 0xc) != 0) && (iVar3 != 0)) && (*(int *)(*in_ECX + 0x58c) == iVar3)) &&
     ((*(uint *)(*in_ECX + 0x46c) & 0x100) != 0)) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x34);
    uStack_4 = 0;
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0063b8c0(iVar3,0,0,1,0);
    }
    uStack_4 = 0xffffffff;
    in_ECX[9] = iVar3;
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      FUN_00562570(1);
    }
  }
  ExceptionList = pvStack_c;
  return;
}


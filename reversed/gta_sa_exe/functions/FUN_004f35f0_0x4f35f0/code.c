/*
 * Decompiled function
 * Entry address: 0x4f35f0
 * Signature: undefined FUN_004f35f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3050 @ 0x4f3050 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004e7770 @ 0x4e7770 | (global)
 * CALLEE: FUN_004dc620 @ 0x4dc620 | (global)
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: FUN_004dc2b0 @ 0x4dc2b0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: FUN_004dc490 @ 0x4dc490 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00502720 @ 0x502720 | (global)
 * CALLEE: FUN_00503250 @ 0x503250 | (global)
 * CALLEE: FUN_005026b0 @ 0x5026b0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

int FUN_004f35f0(int param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int *in_ECX;
  int iVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c1c7;
  pvStack_c = ExceptionList;
  if ((char)in_ECX[1] == '\0') {
    return 0;
  }
  if ((((param_1 < 0) || ((int)(uint)*(ushort *)((int)in_ECX + 6) <= param_1)) ||
      (iVar5 = param_1 * 0xc, *(char *)(*(int *)(*in_ECX + 8 + iVar5) + 8 + (int)in_ECX) == '\0'))
     || (ExceptionList = &pvStack_c, iVar2 = FUN_004f3050(param_1), iVar2 == 0)) {
    ExceptionList = pvStack_c;
    return 0;
  }
  if (*(int *)(*in_ECX + 8 + iVar5) == 4) {
    pvVar3 = operator_new(0xc4);
    uStack_4 = 0;
    if (pvVar3 == (void *)0x0) {
      ExceptionList = pvStack_c;
      return 0;
    }
    iVar5 = FUN_004e7770(iVar2,param_1);
    ExceptionList = pvStack_c;
    return iVar5;
  }
  pvVar3 = operator_new(0x28);
  uStack_4 = 1;
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_004dc620(param_1,iVar2,0,0,0);
  }
  uStack_4 = 0xffffffff;
  if (pvVar3 == (void *)0x0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  FUN_00538860();
  cVar1 = FUN_004dc2b0();
  FUN_005387d0(&DAT_00858b54);
  if (cVar1 == '\0') {
    FUN_004dc490();
                    /* WARNING: Subroutine does not return */
    _free(pvVar3);
  }
  iVar5 = *(int *)(*in_ECX + 8 + iVar5);
  if (iVar5 == 1) {
    pvVar4 = operator_new(0x28);
    uStack_4 = 2;
    if (pvVar4 == (void *)0x0) {
LAB_004f37b4:
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005026b0(pvVar3,1);
    }
  }
  else if (iVar5 == 2) {
    pvVar4 = operator_new(0x3c);
    uStack_4 = 3;
    if (pvVar4 == (void *)0x0) goto LAB_004f37b4;
    iVar5 = FUN_00503250(pvVar3);
  }
  else {
    if (iVar5 != 3) goto LAB_004f37c6;
    pvVar4 = operator_new(0x20038);
    uStack_4 = 4;
    if (pvVar4 == (void *)0x0) goto LAB_004f37b4;
    iVar5 = FUN_00502720(pvVar3);
  }
  uStack_4 = 0xffffffff;
  if (iVar5 != 0) {
    ExceptionList = pvStack_c;
    return iVar5;
  }
LAB_004f37c6:
  FUN_004dc490();
                    /* WARNING: Subroutine does not return */
  _free(pvVar3);
}


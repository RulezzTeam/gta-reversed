/*
 * Decompiled function
 * Entry address: 0x439c70
 * Signature: undefined FUN_00439c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_00608da0 @ 0x608da0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004af820 @ 0x4af820 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004af890 @ 0x4af890 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * *[3] | undefined * *[3
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 */

void FUN_00439c70(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined **appuStack_24 [3];
  undefined2 uStack_16;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = DAT_00b74490;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837578;
  pvStack_c = ExceptionList;
  DAT_0096913f = DAT_0096913f == '\0';
  if (((bool)DAT_0096913f) && (iVar6 = DAT_00b74490[2], iVar6 != 0)) {
    iVar5 = iVar6 * 0x7c4;
    ExceptionList = &pvStack_c;
    do {
      iVar1 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + -0x7c4;
      if (((-1 < *(char *)(iVar1 + piVar2[1])) && (*piVar2 + iVar5 != 0)) &&
         (cVar3 = FUN_005df8f0(), cVar3 == '\0')) {
        uVar4 = FUN_00608830(0);
        FUN_00608da0(4,uVar4);
        uVar4 = FUN_0056e210(0xffffffff);
        FUN_004af820(uVar4);
        appuStack_24[0] = &PTR_FUN_00858e68;
        uStack_4 = 0;
        uStack_16 = 1000;
        FUN_004ab420(appuStack_24,0);
        uStack_4 = 0xffffffff;
        appuStack_24[0] = &PTR_FUN_00858e68;
        FUN_004af890();
      }
    } while (iVar6 != 0);
  }
  ExceptionList = pvStack_c;
  return;
}


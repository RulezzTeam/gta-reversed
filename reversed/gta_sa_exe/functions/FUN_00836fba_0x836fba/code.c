/*
 * Decompiled function
 * Entry address: 0x836fba
 * Signature: undefined FUN_00836fba(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: ___updatetlocinfo @ 0x825456 | (global)
 * CALLEE: FUN_0082bb1e @ 0x82bb1e | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct
 * TYPE: undefined1 * | undefined1
 * TYPE: wchar_t *[3] | wchar_t *[3
 * TYPE: char *[3] | char *[3
 * TYPE: int[3] | int[3
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

char * FUN_00836fba(char *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  _ptiddata p_Var4;
  pthreadlocinfo ptVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  wchar_t *apwStack_5c [3];
  char *apcStack_50 [3];
  int aiStack_44 [3];
  
  bVar3 = false;
  aiStack_44[2] = 0x836fd0;
  p_Var4 = __getptd();
  ptVar5 = (pthreadlocinfo)p_Var4->_tfpecode;
  if (ptVar5 != (pthreadlocinfo)PTR_DAT_008e2f14) {
    aiStack_44[2] = 0x836fe3;
    ptVar5 = ___updatetlocinfo();
  }
  apwStack_5c[1] = ptVar5->lc_category[0].wlocale;
  if (apwStack_5c[1] == (wchar_t *)0x0) {
    cVar1 = *param_1;
    pcVar9 = param_1;
    while (cVar1 != '\0') {
      cVar1 = *pcVar9;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *pcVar9 = cVar1 + -0x20;
      }
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar9;
    }
    return param_1;
  }
  aiStack_44[2] = 1;
  aiStack_44[1] = ptVar5->lc_codepage;
  aiStack_44[0] = 0;
  apcStack_50[2] = (char *)0x0;
  apcStack_50[1] = (char *)0xffffffff;
  apcStack_50[0] = param_1;
  apwStack_5c[2] = (wchar_t *)0x200;
  apwStack_5c[0] = (wchar_t *)0x83702e;
  iVar6 = FUN_0082bb1e();
  if (iVar6 == 0) {
    return param_1;
  }
  puVar7 = (undefined1 *)(iVar6 + 3U & 0xfffffffc);
  aiStack_44[2] = 0x83704a;
  iVar2 = -(int)puVar7;
  puVar8 = &stack0xffffffc8 + iVar2;
  if (&stack0xffffffc8 == puVar7) {
    *(int *)((int)aiStack_44 + iVar2 + 8) = iVar6;
    *(undefined4 *)((int)aiStack_44 + iVar2 + 4) = 0x83707b;
    puVar8 = _malloc(*(size_t *)((int)aiStack_44 + iVar2 + 8));
    bVar3 = true;
    if (puVar8 == (void *)0x0) goto LAB_008370b6;
  }
  *(undefined4 *)((int)aiStack_44 + iVar2 + 8) = 1;
  *(uint *)((int)aiStack_44 + iVar2 + 4) = ptVar5->lc_codepage;
  *(int *)((int)aiStack_44 + iVar2) = iVar6;
  *(undefined1 **)((int)apcStack_50 + iVar2 + 8) = puVar8;
  *(undefined4 *)((int)apcStack_50 + iVar2 + 4) = 0xffffffff;
  *(char **)((int)apcStack_50 + iVar2) = param_1;
  *(undefined4 *)((int)apwStack_5c + iVar2 + 8) = 0x200;
  *(wchar_t **)((int)apwStack_5c + iVar2 + 4) = ptVar5->lc_category[0].wlocale;
  *(undefined4 *)((int)apwStack_5c + iVar2) = 0x8370a4;
  iVar6 = FUN_0082bb1e();
  if (iVar6 != 0) {
    *(undefined1 **)((int)aiStack_44 + iVar2 + 8) = puVar8;
    *(char **)((int)aiStack_44 + iVar2 + 4) = param_1;
    *(undefined4 *)((int)aiStack_44 + iVar2) = 0x8370b4;
    FUN_00826590();
  }
LAB_008370b6:
  if (!bVar3) {
    return param_1;
  }
  *(undefined1 **)((int)aiStack_44 + iVar2 + 8) = puVar8;
                    /* WARNING: Subroutine does not return */
  *(undefined **)((int)aiStack_44 + iVar2 + 4) = &UNK_008370c1;
  _free(*(void **)((int)aiStack_44 + iVar2 + 8));
}


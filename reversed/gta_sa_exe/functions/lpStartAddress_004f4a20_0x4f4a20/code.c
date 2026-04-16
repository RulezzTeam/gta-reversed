/*
 * Decompiled function
 * Entry address: 0x4f4a20
 * Signature: undefined lpStartAddress_004f4a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858350 | (global)
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: ? @ 0x8580dc | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: ? @ 0x8580d4 | (global)
 * CALLEE: ? @ 0x8580d8 | (global)
 * CALLEE: thunk_FUN_00401908 @ 0x4f4690 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

/* lpStartAddress parameter of CreateThread
    */

undefined4 lpStartAddress_004f4a20(int param_1)

{
  int iVar1;
  int iVar2;
  LPSTR lpString1;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c268;
  pvStack_c = ExceptionList;
  uStack_20 = 0;
  ExceptionList = &pvStack_c;
  CoInitialize((LPVOID)0x0);
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  FUN_00538860();
  iVar1 = thunk_FUN_008232d8("sa-ufiles.dat",&DAT_00860adc);
  if (iVar1 != 0) {
    iVar2 = lstrlenA((LPCSTR)&lpString_00b71a60);
    lpString1 = operator_new(iVar2 + 0xf);
    lstrcpyA(lpString1,(LPCSTR)&lpString_00b71a60);
    lstrcatA(lpString1,"\\User Tracks\\");
    thunk_FUN_00401908(lpString1,auStack_1c,iVar1,&uStack_20,0);
                    /* WARNING: Subroutine does not return */
    _free(lpString1);
  }
  *(undefined4 *)(param_1 + 0x18) = 3;
  if (pvStack_18 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(pvStack_18);
  }
  ExceptionList = pvStack_c;
  return 0;
}


/*
 * Decompiled function
 * Entry address: 0x823bdb
 * Signature: undefined FUN_00823bdb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ? @ 0x858204 | (global)
 * CALLEE: ? @ 0x858208 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * CALLEE: ___crtExitProcess @ 0x823afe | (global)
 * TYPE: int | int
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00823bdb(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  bool bVar2;
  UINT uExitCode;
  
  __lock(8);
  if (DAT_00c9ac48 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00c9ac44 = 1;
  DAT_00c9ac40 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_00c9d42c != (undefined4 *)0x0) {
      DAT_00c9d428 = DAT_00c9d428 + -1;
      bVar2 = DAT_00c9d428 < DAT_00c9d42c;
      while (!bVar2) {
        if ((code *)*DAT_00c9d428 != (code *)0x0) {
          (*(code *)*DAT_00c9d428)();
        }
        DAT_00c9d428 = DAT_00c9d428 + -1;
        bVar2 = DAT_00c9d428 < DAT_00c9d42c;
      }
    }
    puVar1 = &DAT_008a5a34;
    do {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 < &DAT_008a5a3c);
  }
  puVar1 = &DAT_008a5a40;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_008a5a48);
  if (param_3 == 0) {
    DAT_00c9ac48 = 1;
    ___crtExitProcess(param_1);
  }
  else {
    FUN_0082ad12(8);
  }
  return;
}


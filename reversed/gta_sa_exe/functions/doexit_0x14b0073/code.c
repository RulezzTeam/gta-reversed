/*
 * Decompiled function
 * Entry address: 0x14b0073
 * Signature: undefined doexit(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x89304689, 4) | (global)
 * CALLEE: ? @ (const, 0xfff96fe8, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ___crtExitProcess @ 0x14affd9 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (DAT_0041c65c == 1) {
    uVar1 = (*(code *)0x89304689)(param_1);
    (*(code *)0xfff96fe8)(uVar1);
  }
  _DAT_0041c658 = 1;
  DAT_0041c654 = (undefined1)param_3;
  if (param_2 == 0) {
    while (DAT_0041dbec = DAT_0041dbec + -1, (undefined4 *)0x1f7 < DAT_0041dbec) {
      if ((code *)*DAT_0041dbec != (code *)0x0) {
        (*(code *)*DAT_0041dbec)();
      }
    }
    puVar2 = (undefined4 *)0x41a024;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < (undefined4 *)0x41a02c);
  }
  puVar2 = (undefined4 *)0x41a030;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined4 *)0x41a038);
  if (param_3 == 0) {
    DAT_0041c65c = 1;
    ___crtExitProcess(param_1);
  }
  return;
}


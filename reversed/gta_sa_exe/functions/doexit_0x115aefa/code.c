/*
 * Decompiled function
 * Entry address: 0x115aefa
 * Signature: undefined doexit(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15577be, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577c2, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ___crtExitProcess @ 0x115ae60 | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if (DAT_01422834 == 1) {
    uVar1 = (*DAT_015577be)(param_1);
    (*DAT_015577c2)(uVar1);
  }
  _DAT_01422830 = 1;
  DAT_0142282c = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_014256b0 != (undefined4 *)0x0) {
      DAT_014256ac = DAT_014256ac + -1;
      bVar3 = DAT_014256ac < DAT_014256b0;
      while (!bVar3) {
        if ((code *)*DAT_014256ac != (code *)0x0) {
          (*(code *)*DAT_014256ac)();
        }
        DAT_014256ac = DAT_014256ac + -1;
        bVar3 = DAT_014256ac < DAT_014256b0;
      }
    }
    puVar2 = &DAT_01301308;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < &DAT_01301310);
  }
  puVar2 = &DAT_01301314;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_0130131c);
  if (param_3 == 0) {
    DAT_01422834 = 1;
    ___crtExitProcess(param_1);
  }
  return;
}


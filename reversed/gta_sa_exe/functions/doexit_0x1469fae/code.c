/*
 * Decompiled function
 * Entry address: 0x1469fae
 * Signature: undefined doexit(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x4598d33, 4) | (global)
 * CALLEE: ? @ (const, 0xcb840d8b, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ___crtExitProcess @ 0x1469f14 | (global)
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
  
  if (DAT_004276fc == 1) {
    uVar1 = (*(code *)0x4598d33)(param_1);
    (*(code *)0xcb840d8b)(uVar1);
  }
  _DAT_004276f8 = 1;
  DAT_004276f4 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_00427d68 != (undefined4 *)0x0) {
      DAT_00427d64 = DAT_00427d64 + -1;
      bVar3 = DAT_00427d64 < DAT_00427d68;
      while (!bVar3) {
        if ((code *)*DAT_00427d64 != (code *)0x0) {
          (*(code *)*DAT_00427d64)();
        }
        DAT_00427d64 = DAT_00427d64 + -1;
        bVar3 = DAT_00427d64 < DAT_00427d68;
      }
    }
    puVar2 = (undefined4 *)0x424030;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < (undefined4 *)0x424038);
  }
  puVar2 = (undefined4 *)0x42403c;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined4 *)0x424044);
  if (param_3 == 0) {
    DAT_004276fc = 1;
    ___crtExitProcess(param_1);
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x44cda0
 * Signature: undefined thunk_FUN_01561c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: char * | char
 * TYPE: ushort | ushort
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 */

void thunk_FUN_01561c50(int param_1,undefined2 param_2,char *param_3,ushort param_4)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x40 + (uint)param_4 * 0x44);
  if (*piVar1 == 0) {
    *piVar1 = param_1;
    if (param_3 == (char *)0x0) {
      *(undefined1 *)(piVar1 + 2) = 0;
    }
    else {
      LOCK();
      UNLOCK();
      _strncpy((char *)(piVar1 + 2),param_3,DAT_01560488 - 0x13b181);
    }
    piVar1[1] = 0;
    *(undefined2 *)((int)piVar1 + 0x12) = param_2;
    *(undefined1 *)((int)piVar1 + 0x3f) = 1;
    *(undefined1 *)(piVar1 + 0x10) = 3;
  }
  return;
}


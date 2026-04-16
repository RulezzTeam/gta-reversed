/*
 * Decompiled function
 * Entry address: 0x1088e10
 * Signature: undefined FUN_01088e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_011394c8 @ 0x11394b0 | (global)
 * CALLEE: thunk_FUN_01139598 @ 0x1139580 | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ca, 4) | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

bool FUN_01088e10(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = thunk_FUN_011394c8(param_1);
  if (iVar1 != 0) {
    pcVar2 = (code *)thunk_FUN_01139598(iVar1,s_DllUnregisterServer_0153e684);
    bVar3 = pcVar2 != (code *)0x0;
    if (bVar3) {
      (*pcVar2)();
    }
    (*DAT_015576ca)(iVar1);
  }
  return bVar3;
}


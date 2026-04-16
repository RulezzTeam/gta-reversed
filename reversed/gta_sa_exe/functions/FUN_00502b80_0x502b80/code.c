/*
 * Decompiled function
 * Entry address: 0x502b80
 * Signature: undefined FUN_00502b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858070 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: ? @ 0x858110 | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

undefined4 FUN_00502b80(void)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_4 [4];
  
  if (DAT_00b6bad8 != (FARPROC)0x0) {
    return 1;
  }
  DAT_00b6bad4 = LoadLibraryA("wmvcore.dll");
  if (DAT_00b6bad4 != (HMODULE)0xffffffff) {
    DAT_00b6bad8 = GetProcAddress(DAT_00b6bad4,"WMCreateSyncReader");
    if (DAT_00b6bad8 == (FARPROC)0x0) {
      FreeLibrary(DAT_00b6bad4);
      return 0;
    }
    piVar2 = (int *)0x0;
    iVar1 = (*DAT_00b6bad8)(0,0,auStack_4);
    if (-1 < iVar1) {
      (**(code **)(*piVar2 + 8))(piVar2);
      return 1;
    }
    DAT_00b6bad8 = (FARPROC)0x0;
  }
  return 0;
}


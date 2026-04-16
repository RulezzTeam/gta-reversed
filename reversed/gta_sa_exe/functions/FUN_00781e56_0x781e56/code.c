/*
 * Decompiled function
 * Entry address: 0x781e56
 * Signature: undefined FUN_00781e56(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858180 | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00781e56(void)

{
  undefined4 *in_ECX;
  
  if ((LPCVOID)in_ECX[2] != (LPCVOID)0x0) {
    UnmapViewOfFile((LPCVOID)in_ECX[2]);
    in_ECX[2] = 0;
    in_ECX[3] = 0;
  }
  if ((HANDLE)in_ECX[1] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)in_ECX[1]);
    in_ECX[1] = 0xffffffff;
  }
  if ((HANDLE)*in_ECX != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)*in_ECX);
    *in_ECX = 0xffffffff;
  }
  return 0;
}


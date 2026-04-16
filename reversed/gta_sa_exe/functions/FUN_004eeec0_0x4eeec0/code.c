/*
 * Decompiled function
 * Entry address: 0x4eeec0
 * Signature: undefined FUN_004eeec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580b4 | (global)
 * CALLEE: ? @ 0x8580a8 | (global)
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004eeec0(void)

{
  undefined4 *puVar1;
  HANDLE hThread;
  undefined4 *in_ECX;
  int iVar2;
  
  puVar1 = in_ECX + 2;
  iVar2 = 0x40;
  do {
    puVar1[6] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,lpStartAddress_004eee90,in_ECX,4,in_ECX + 1);
  *in_ECX = hThread;
  if (hThread == (HANDLE)0xffffffff) {
    *(undefined1 *)(in_ECX + 0x202) = 0;
    return 0;
  }
  SetThreadPriority(hThread,0);
  *(undefined1 *)(in_ECX + 0x205) = 0;
  *(undefined1 *)(in_ECX + 0x202) = 1;
  return 1;
}


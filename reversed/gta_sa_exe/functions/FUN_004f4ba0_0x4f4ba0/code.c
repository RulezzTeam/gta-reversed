/*
 * Decompiled function
 * Entry address: 0x4f4ba0
 * Signature: undefined FUN_004f4ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580b4 | (global)
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004f4ba0(void)

{
  undefined4 uVar1;
  HANDLE pvVar2;
  LPVOID in_ECX;
  
  uVar1 = 0;
  switch(*(undefined4 *)((int)in_ECX + 0x18)) {
  case 0:
    *(undefined4 *)((int)in_ECX + 0x18) = 1;
    pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,lpStartAddress_004f4a20,in_ECX,0,
                          (LPDWORD)((int)in_ECX + 0x10));
    *(HANDLE *)((int)in_ECX + 0x14) = pvVar2;
  case 1:
    return 0;
  case 2:
  case 3:
    uVar1 = 1;
  default:
    return uVar1;
  }
}


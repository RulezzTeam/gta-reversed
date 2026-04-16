/*
 * Decompiled function
 * Entry address: 0x82adef
 * Signature: undefined FUN_0082adef(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x833d2c | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: __free_osfhnd @ 0x833cad | (global)
 * CALLEE: __dosmaperr @ 0x82b193 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: uint | uint
 */

undefined4 FUN_0082adef(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  iVar1 = __get_osfhandle(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_0082ae3d;
    }
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0082ae3f;
    }
  }
LAB_0082ae3d:
  DVar4 = 0;
LAB_0082ae3f:
  __free_osfhnd(param_1);
  *(undefined1 *)((&DAT_00c9c300)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (DVar4 == 0) {
    uVar5 = 0;
  }
  else {
    __dosmaperr(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


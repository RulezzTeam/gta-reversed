/*
 * Decompiled function
 * Entry address: 0x833f4f
 * Signature: undefined FUN_00833f4f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8581b4 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: __dosmaperr @ 0x82b193 | (global)
 * CALLEE: FUN_00833e02 @ 0x833e02 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: __set_osfhnd @ 0x833c31 | (global)
 * CALLEE: __unlock_fhandle @ 0x833de0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

uint FUN_00833f4f(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint _Filehandle;
  undefined4 *puVar2;
  byte bVar3;
  
  bVar3 = 0;
  if ((param_2 & 8) != 0) {
    bVar3 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar3 = bVar3 | 0x80;
  }
  if ((param_2 & 0x80) != 0) {
    bVar3 = bVar3 | 0x10;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    _Filehandle = 0xffffffff;
  }
  else {
    if (DVar1 == 2) {
      bVar3 = bVar3 | 0x40;
    }
    else if (DVar1 == 3) {
      bVar3 = bVar3 | 8;
    }
    _Filehandle = FUN_00833e02();
    if (_Filehandle == 0xffffffff) {
      puVar2 = (undefined4 *)FUN_0082b181();
      *puVar2 = 0x18;
      puVar2 = (undefined4 *)FUN_0082b18a();
      *puVar2 = 0;
      _Filehandle = 0xffffffff;
    }
    else {
      __set_osfhnd(_Filehandle,(intptr_t)param_1);
      *(byte *)((&DAT_00c9c300)[(int)_Filehandle >> 5] + 4 + (_Filehandle & 0x1f) * 0x24) =
           bVar3 | 1;
      __unlock_fhandle(_Filehandle);
    }
  }
  return _Filehandle;
}


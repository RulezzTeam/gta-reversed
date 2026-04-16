/*
 * Decompiled function
 * Entry address: 0x827d25
 * Signature: undefined FUN_00827d25(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __mtinitlocks @ 0x82ac74 | (global)
 * CALLEE: ? @ 0x8581dc | (global)
 * CALLEE: FUN_00827b0c @ 0x827b0c | (global)
 * CALLEE: _calloc @ 0x824416 | (global)
 * CALLEE: ? @ 0x8581e4 | (global)
 * CALLEE: ? @ 0x8581e8 | (global)
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: DWORD * | DWORD
 * TYPE: int | int
 */

undefined4 FUN_00827d25(void)

{
  int iVar1;
  DWORD *lpTlsValue;
  BOOL BVar2;
  DWORD DVar3;
  
  iVar1 = __mtinitlocks();
  if (iVar1 != 0) {
    dwTlsIndex_008e3110 = TlsAlloc();
    if (dwTlsIndex_008e3110 != 0xffffffff) {
      lpTlsValue = _calloc(1,0x88);
      if (lpTlsValue != (DWORD *)0x0) {
        BVar2 = TlsSetValue(dwTlsIndex_008e3110,lpTlsValue);
        if (BVar2 != 0) {
          lpTlsValue[0x15] = (DWORD)&DAT_008e3510;
          lpTlsValue[5] = 1;
          DVar3 = GetCurrentThreadId();
          lpTlsValue[1] = 0xffffffff;
          *lpTlsValue = DVar3;
          return 1;
        }
      }
      FUN_00827b0c();
      return 0;
    }
  }
  FUN_00827b0c();
  return 0;
}


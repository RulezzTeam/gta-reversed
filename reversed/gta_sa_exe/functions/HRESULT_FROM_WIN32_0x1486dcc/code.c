/*
 * Decompiled function
 * Entry address: 0x1486dcc
 * Signature: HRESULT _HRESULT_FROM_WIN32(ulong x)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 */

/* Library Function - Single Match
    _HRESULT_FROM_WIN32
   
   Library: Visual Studio */

HRESULT __cdecl _HRESULT_FROM_WIN32(ulong x)

{
  undefined4 uStack_8;
  
  if ((int)x < 1) {
    uStack_8 = x;
  }
  else {
    uStack_8 = x & 0xffff | 0x80070000;
  }
  return uStack_8;
}


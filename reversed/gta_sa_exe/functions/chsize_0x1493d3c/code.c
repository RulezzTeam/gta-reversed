/*
 * Decompiled function
 * Entry address: 0x1493d3c
 * Signature: int __chsize(int _FileHandle, long _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lseek @ 0x149215c | (global)
 * CALLEE: _memset @ 0x148e8ac | (global)
 * CALLEE: __setmode @ 0x14940ad | (global)
 * CALLEE: __write @ 0x149251b | (global)
 * CALLEE: __get_osfhandle @ 0x1492fef | (global)
 * CALLEE: ? @ (ram, 0x100110e0, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001104c, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __chsize
   
   Library: Visual Studio 2003 Release */

int __cdecl __chsize(int _FileHandle,long _Size)

{
  long _Offset;
  long lVar1;
  int _Mode;
  uint _MaxCharCount;
  int iVar2;
  intptr_t iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_1008 [4096];
  undefined4 uStack_8;
  
  iVar4 = 0;
  uStack_8 = _DAT_100141a4;
  if (((uint)_FileHandle < _DAT_10015e20) &&
     ((*(byte *)(*(int *)(&DAT_10015e40 + (_FileHandle >> 5) * 4) + 4 + (_FileHandle & 0x1fU) * 8) &
      1) != 0)) {
    _Offset = __lseek(_FileHandle,0,1);
    if ((_Offset != -1) && (lVar1 = __lseek(_FileHandle,0,2), lVar1 != -1)) {
      uVar5 = _Size - lVar1;
      if ((int)uVar5 < 1) {
        if ((int)uVar5 < 0) {
          __lseek(_FileHandle,_Size,0);
          iVar3 = __get_osfhandle(_FileHandle);
          iVar4 = (*_DAT_100110e0)(iVar3);
          iVar4 = (iVar4 != 0) - 1;
          if (iVar4 == -1) {
            _DAT_1001498c = 0xd;
            _DAT_10014990 = (*_DAT_1001104c)();
          }
        }
      }
      else {
        _memset(auStack_1008,0,0x1000);
        _Mode = __setmode(_FileHandle,0x8000);
        do {
          _MaxCharCount = 0x1000;
          if ((int)uVar5 < 0x1000) {
            _MaxCharCount = uVar5;
          }
          iVar2 = __write(_FileHandle,auStack_1008,_MaxCharCount);
          if (iVar2 == -1) {
            if (_DAT_10014990 == 5) {
              _DAT_1001498c = 0xd;
            }
            iVar4 = -1;
            break;
          }
          uVar5 = uVar5 - iVar2;
        } while (0 < (int)uVar5);
        __setmode(_FileHandle,_Mode);
      }
      __lseek(_FileHandle,_Offset,0);
      return iVar4;
    }
  }
  else {
    _DAT_1001498c = 9;
  }
  return -1;
}


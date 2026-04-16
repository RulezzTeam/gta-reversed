/*
 * Decompiled function
 * Entry address: 0x1493180
 * Signature: int __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __alloc_osfhnd @ 0x1492e61 | (global)
 * CALLEE: ? @ (ram, 0x100110a8, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001115c, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001109c, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001104c, 4) | (global)
 * CALLEE: __dosmaperr @ 0x1492e02 | (global)
 * CALLEE: __set_osfhnd @ 0x1492efe | (global)
 * CALLEE: __lseek @ 0x149215c | (global)
 * CALLEE: __read @ 0x1491f6e | (global)
 * CALLEE: __chsize @ 0x1493d3c | (global)
 * CALLEE: __close @ 0x1491ca4 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: ulong | ulong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __sopen
   
   Library: Visual Studio 2003 Release */

int __cdecl __sopen(char *_Filename,int _OpenFlag,int _ShareFlag,...)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint _FileHandle;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  byte in_stack_00000010;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  long lStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  char cStack_6;
  byte bStack_5;
  
  bVar8 = -1 < (char)_OpenFlag;
  uStack_20 = 0xc;
  uStack_1c = 0;
  if (bVar8) {
    bStack_5 = 0;
  }
  else {
    bStack_5 = 0x10;
  }
  uStack_18 = (uint)bVar8;
  if (((_OpenFlag & 0x8000U) == 0) && (((_OpenFlag & 0x4000U) != 0 || (_DAT_10014bbc != 0x8000)))) {
    bStack_5 = bStack_5 | 0x80;
  }
  uVar3 = _OpenFlag & 3;
  if (uVar3 == 0) {
    lStack_14 = 0x80000000;
  }
  else if (uVar3 == 1) {
    lStack_14 = 0x40000000;
  }
  else {
    if (uVar3 != 2) {
      _DAT_1001498c = 0x16;
      _DAT_10014990 = 0;
      return -1;
    }
    lStack_14 = 0xc0000000;
  }
  if (_ShareFlag == 0x10) {
    uStack_c = 0;
  }
  else if (_ShareFlag == 0x20) {
    uStack_c = 1;
  }
  else if (_ShareFlag == 0x30) {
    uStack_c = 2;
  }
  else {
    if (_ShareFlag != 0x40) {
      _DAT_1001498c = 0x16;
      _DAT_10014990 = 0;
      return -1;
    }
    uStack_c = 3;
  }
  uVar3 = _OpenFlag & 0x700;
  if (uVar3 < 0x401) {
    if ((uVar3 == 0x400) || (uVar3 == 0)) {
      uStack_10 = 3;
    }
    else if (uVar3 == 0x100) {
      uStack_10 = 4;
    }
    else {
      if (uVar3 == 0x200) goto LAB_014932ad;
      if (uVar3 != 0x300) {
        _DAT_1001498c = 0x16;
        _DAT_10014990 = 0;
        return -1;
      }
      uStack_10 = 2;
    }
  }
  else {
    if (uVar3 != 0x500) {
      if (uVar3 == 0x600) {
LAB_014932ad:
        uStack_10 = 5;
        goto LAB_014932bd;
      }
      if (uVar3 != 0x700) {
        _DAT_1001498c = 0x16;
        _DAT_10014990 = 0;
        return -1;
      }
    }
    uStack_10 = 1;
  }
LAB_014932bd:
  uVar3 = 0x80;
  if (((_OpenFlag & 0x100U) != 0) && (-1 < (char)(~(byte)_DAT_10014994 & in_stack_00000010))) {
    uVar3 = 1;
  }
  if ((_OpenFlag & 0x40U) != 0) {
    lStack_14 = CONCAT13(lStack_14._3_1_,0x10000);
    uVar3 = uVar3 | 0x4000000;
    if (_DAT_10014998 == 2) {
      uStack_c = uStack_c | 4;
    }
  }
  if ((_OpenFlag & 0x1000U) != 0) {
    uVar3 = uVar3 | 0x100;
  }
  if ((_OpenFlag & 0x20U) == 0) {
    if ((_OpenFlag & 0x10U) != 0) {
      uVar3 = uVar3 | 0x10000000;
    }
  }
  else {
    uVar3 = uVar3 | 0x8000000;
  }
  _FileHandle = __alloc_osfhnd();
  if (_FileHandle == 0xffffffff) {
    _DAT_10014990 = 0;
    _DAT_1001498c = 0x18;
  }
  else {
    iVar4 = (*_DAT_100110a8)(_Filename,lStack_14,uStack_c,&uStack_20,uStack_10,uVar3,0);
    if (iVar4 != -1) {
      iVar5 = (*_DAT_1001115c)(iVar4);
      if (iVar5 != 0) {
        if (iVar5 == 2) {
          bStack_5 = bStack_5 | 0x40;
        }
        else if (iVar5 == 3) {
          bStack_5 = bStack_5 | 8;
        }
        __set_osfhnd(_FileHandle,iVar4);
        bVar2 = bStack_5 | 1;
        iVar4 = (_FileHandle & 0x1f) * 8;
        bStack_5 = bStack_5 & 0x48;
        *(byte *)(*(int *)(&DAT_10015e40 + ((int)_FileHandle >> 5) * 4) + 4 + iVar4) = bVar2;
        if (((bStack_5 == 0) && ((char)bVar2 < '\0')) && ((_OpenFlag & 2U) != 0)) {
          lStack_14 = __lseek(_FileHandle,-1,2);
          if (lStack_14 == -1) {
            if (_DAT_10014990 != 0x83) {
LAB_01493444:
              __close(_FileHandle);
              return -1;
            }
          }
          else {
            cStack_6 = '\0';
            iVar5 = __read(_FileHandle,&cStack_6,1);
            if ((((iVar5 == 0) && (cStack_6 == '\x1a')) &&
                (iVar5 = __chsize(_FileHandle,lStack_14), iVar5 == -1)) ||
               (lVar7 = __lseek(_FileHandle,0,0), lVar7 == -1)) goto LAB_01493444;
          }
        }
        if (bStack_5 != 0) {
          return _FileHandle;
        }
        if ((_OpenFlag & 8U) != 0) {
          pbVar1 = (byte *)(*(int *)(&DAT_10015e40 + ((int)_FileHandle >> 5) * 4) + 4 + iVar4);
          *pbVar1 = *pbVar1 | 0x20;
          return _FileHandle;
        }
        return _FileHandle;
      }
      (*_DAT_1001109c)(iVar4);
    }
    uVar6 = (*_DAT_1001104c)();
    __dosmaperr(uVar6);
  }
  return -1;
}


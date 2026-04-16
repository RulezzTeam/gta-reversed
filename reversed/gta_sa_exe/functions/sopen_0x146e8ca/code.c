/*
 * Decompiled function
 * Entry address: 0x146e8ca
 * Signature: int __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __alloc_osfhnd @ 0x146e700 | (global)
 * CALLEE: ? @ (const, 0x8bf28b14, 4) | (global)
 * CALLEE: ? @ (const, 0x4688180c, 4) | (global)
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: __dosmaperr @ 0x146e6a1 | (global)
 * CALLEE: __set_osfhnd @ 0x146e79d | (global)
 * CALLEE: __lseek @ 0x146b740 | (global)
 * CALLEE: __read @ 0x146ded0 | (global)
 * CALLEE: __chsize @ 0x147039b | (global)
 * CALLEE: __close @ 0x146ac95 | (global)
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0146ea3c) */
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
  char in_stack_00000010;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  long lStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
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
  if ((_OpenFlag & 0x8000U) == 0) {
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
      _DAT_004276b0 = 0x16;
      DAT_004276b4 = 0;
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
      _DAT_004276b0 = 0x16;
      DAT_004276b4 = 0;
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
      if (uVar3 == 0x200) goto LAB_0146e9f7;
      if (uVar3 != 0x300) {
        _DAT_004276b0 = 0x16;
        DAT_004276b4 = 0;
        return -1;
      }
      uStack_10 = 2;
    }
  }
  else {
    if (uVar3 != 0x500) {
      if (uVar3 == 0x600) {
LAB_0146e9f7:
        uStack_10 = 5;
        goto LAB_0146ea07;
      }
      if (uVar3 != 0x700) {
        _DAT_004276b0 = 0x16;
        DAT_004276b4 = 0;
        return -1;
      }
    }
    uStack_10 = 1;
  }
LAB_0146ea07:
  uVar3 = 0x80;
  if (((_OpenFlag & 0x100U) != 0) && (-1 < in_stack_00000010)) {
    uVar3 = 1;
  }
  if ((_OpenFlag & 0x40U) != 0) {
    lStack_14 = CONCAT13(lStack_14._3_1_,0x10000);
    uVar3 = uVar3 | 0x4000000;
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
    DAT_004276b4 = 0;
    _DAT_004276b0 = 0x18;
  }
  else {
    iVar4 = (*(code *)0x8bf28b14)(_Filename,lStack_14,uStack_c,&uStack_20,uStack_10,uVar3,0);
    if (iVar4 != -1) {
      iVar5 = (*(code *)0x4688180c)(iVar4);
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
        *(byte *)((&DAT_00427c60)[(int)_FileHandle >> 5] + 4 + iVar4) = bVar2;
        if (((bStack_5 == 0) && ((char)bVar2 < '\0')) && ((_OpenFlag & 2U) != 0)) {
          lStack_14 = __lseek(_FileHandle,-1,2);
          if (lStack_14 == -1) {
            if (DAT_004276b4 != 0x83) {
LAB_0146eb8e:
              __close(_FileHandle);
              return -1;
            }
          }
          else {
            cStack_6 = '\0';
            iVar5 = __read(_FileHandle,&cStack_6,1);
            if ((((iVar5 == 0) && (cStack_6 == '\x1a')) &&
                (iVar5 = __chsize(_FileHandle,lStack_14), iVar5 == -1)) ||
               (lVar7 = __lseek(_FileHandle,0,0), lVar7 == -1)) goto LAB_0146eb8e;
          }
        }
        if (bStack_5 != 0) {
          return _FileHandle;
        }
        if ((_OpenFlag & 8U) != 0) {
          pbVar1 = (byte *)((&DAT_00427c60)[(int)_FileHandle >> 5] + 4 + iVar4);
          *pbVar1 = *pbVar1 | 0x20;
          return _FileHandle;
        }
        return _FileHandle;
      }
      (*(code *)0xe280d08a)(iVar4);
    }
    uVar6 = (*(code *)0x7240774)();
    __dosmaperr(uVar6);
  }
  return -1;
}


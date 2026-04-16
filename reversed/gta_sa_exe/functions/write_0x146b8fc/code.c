/*
 * Decompiled function
 * Entry address: 0x146b8fc
 * Signature: int __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lseeki64 @ 0x146ef60 | (global)
 * CALLEE: ? @ (const, 0x60fa80f8, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: __dosmaperr @ 0x146e6a1 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 2003 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int unaff_EDI;
  int iVar8;
  int iStack_41c;
  int iStack_418;
  int iStack_414;
  char *pcStack_410;
  char acStack_40c [1028];
  undefined4 uStack_8;
  
  uStack_8 = 0x83000005;
  if ((uint)_FileHandle < DAT_00427c44) {
    piVar1 = &DAT_00427c60 + (_FileHandle >> 5);
    iVar7 = (_FileHandle & 0x1fU) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      iStack_414 = 0;
      iStack_41c = 0;
      if (_MaxCharCount == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        __lseeki64(_FileHandle,0x200000000,unaff_EDI);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {
        iVar8 = (*(code *)0x60fa80f8)
                          (*(undefined4 *)(*piVar1 + iVar7),_Buf,_MaxCharCount,&iStack_418,0);
        if (iVar8 == 0) {
          _FileHandle = (*(code *)0x7240774)();
        }
        else {
          _FileHandle = 0;
          iStack_414 = iStack_418;
        }
LAB_0146ba27:
        if (iStack_414 != 0) {
          return iStack_414 - iStack_41c;
        }
        if (_FileHandle != 0) {
          if (_FileHandle == 5) {
            _DAT_004276b0 = 9;
            DAT_004276b4 = 5;
            return -1;
          }
          __dosmaperr(_FileHandle);
          return -1;
        }
      }
      else {
        pcStack_410 = _Buf;
        _FileHandle = 0;
        if (_MaxCharCount != 0) {
          do {
            iVar8 = 0;
            uVar6 = (int)pcStack_410 - (int)_Buf;
            pcVar5 = acStack_40c;
            do {
              if (_MaxCharCount <= uVar6) break;
              pcVar2 = pcStack_410 + 1;
              cVar4 = *pcStack_410;
              uVar6 = uVar6 + 1;
              if (cVar4 == '\n') {
                iStack_41c = iStack_41c + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
                iVar8 = iVar8 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
              iVar8 = iVar8 + 1;
              pcStack_410 = pcVar2;
            } while (iVar8 < 0x400);
            iVar8 = (*(code *)0x60fa80f8)
                              (*(undefined4 *)(*piVar1 + iVar7),acStack_40c,
                               (int)pcVar5 - (int)acStack_40c,&iStack_418,0);
            if (iVar8 == 0) {
              _FileHandle = (*(code *)0x7240774)();
              goto LAB_0146ba27;
            }
            iStack_414 = iStack_414 + iStack_418;
            if ((iStack_418 < (int)pcVar5 - (int)acStack_40c) ||
               (_MaxCharCount <= (uint)((int)pcStack_410 - (int)_Buf))) goto LAB_0146ba27;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) != 0) && (*(char *)_Buf == '\x1a')) {
        return 0;
      }
      _DAT_004276b0 = 0x1c;
      DAT_004276b4 = 0;
      return -1;
    }
  }
  DAT_004276b4 = 0;
  _DAT_004276b0 = 9;
  return -1;
}


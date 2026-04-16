/*
 * Decompiled function
 * Entry address: 0x146ded0
 * Signature: int __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x24548b36, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: __dosmaperr @ 0x146e6a1 | (global)
 * CALLEE: __lseek @ 0x146b740 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __read
   
   Library: Visual Studio 2003 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  ulong uVar7;
  void *pvVar8;
  char *pcVar9;
  int iVar10;
  int iStack_14;
  char *pcStack_10;
  char *pcStack_c;
  char cStack_5;
  
  if ((uint)_FileHandle < DAT_00427c44) {
    piVar1 = &DAT_00427c60 + (_FileHandle >> 5);
    iVar10 = (_FileHandle & 0x1fU) * 8;
    bVar3 = *(byte *)(*piVar1 + iVar10 + 4);
    if ((bVar3 & 1) != 0) {
      pcStack_10 = (char *)0x0;
      if ((_MaxCharCount == 0) || ((bVar3 & 2) != 0)) {
        return 0;
      }
      pvVar8 = _DstBuf;
      if (((bVar3 & 0x48) != 0) && (*(char *)(*piVar1 + iVar10 + 5) != '\n')) {
        _MaxCharCount = _MaxCharCount - 1;
        *(undefined1 *)_DstBuf = *(undefined1 *)(*piVar1 + 5 + iVar10);
        pvVar8 = (void *)((int)_DstBuf + 1);
        pcStack_10 = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar10) = 10;
      }
      iVar6 = (*(code *)0x24548b36)
                        (*(undefined4 *)(*piVar1 + iVar10),pvVar8,_MaxCharCount,&iStack_14,0);
      if (iVar6 == 0) {
        uVar7 = (*(code *)0x7240774)();
        if (uVar7 == 5) {
          _DAT_004276b0 = 9;
          DAT_004276b4 = 5;
          return -1;
        }
        if (uVar7 == 0x6d) {
          return 0;
        }
        __dosmaperr(uVar7);
        return -1;
      }
      if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x80) == 0) {
        return (int)pcStack_10 + iStack_14;
      }
      if ((iStack_14 == 0) || (*(char *)_DstBuf != '\n')) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
        *pbVar2 = *pbVar2 & 0xfb;
      }
      else {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
        *pbVar2 = *pbVar2 | 4;
      }
      pcStack_10 = (char *)((int)pcStack_10 + iStack_14 + (int)_DstBuf);
      pcStack_c = _DstBuf;
      pcVar9 = _DstBuf;
      if (_DstBuf < pcStack_10) {
        do {
          cVar4 = *pcStack_c;
          if (cVar4 == '\x1a') {
            if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x40) == 0) {
              pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
              *pbVar2 = *pbVar2 | 2;
            }
            break;
          }
          if (cVar4 == '\r') {
            if (pcStack_c < pcStack_10 + -1) {
              pcVar5 = pcStack_c + 1;
              if (pcStack_c[1] == '\n') {
                pcStack_c = pcStack_c + 2;
                goto LAB_0146e05e;
              }
LAB_0146e078:
              pcStack_c = pcVar5;
              *pcVar9 = '\r';
            }
            else {
              pcStack_c = pcStack_c + 1;
              iVar6 = (*(code *)0x24548b36)
                                (*(undefined4 *)(*piVar1 + iVar10),&cStack_5,1,&iStack_14,0);
              if (((iVar6 == 0) && (iVar6 = (*(code *)0x7240774)(), pcVar5 = pcStack_c, iVar6 != 0))
                 || (pcVar5 = pcStack_c, iStack_14 == 0)) goto LAB_0146e078;
              if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x48) == 0) {
                if ((pcVar9 == _DstBuf) && (cStack_5 == '\n')) goto LAB_0146e05e;
                __lseek(_FileHandle,-1,1);
                pcVar5 = pcStack_c;
                if (cStack_5 == '\n') goto LAB_0146e07c;
                goto LAB_0146e078;
              }
              if (cStack_5 == '\n') {
LAB_0146e05e:
                *pcVar9 = '\n';
              }
              else {
                *pcVar9 = '\r';
                *(char *)(*piVar1 + 5 + iVar10) = cStack_5;
              }
            }
            pcVar9 = pcVar9 + 1;
          }
          else {
            *pcVar9 = cVar4;
            pcVar9 = pcVar9 + 1;
            pcStack_c = pcStack_c + 1;
          }
LAB_0146e07c:
        } while (pcStack_c < pcStack_10);
      }
      return (int)pcVar9 - (int)_DstBuf;
    }
  }
  DAT_004276b4 = 0;
  _DAT_004276b0 = 9;
  return -1;
}


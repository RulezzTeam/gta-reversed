/*
 * Decompiled function
 * Entry address: 0x82c0b9
 * Signature: undefined FUN_0082c0b9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: ? @ 0x8581f0 | (global)
 * CALLEE: ? @ 0x8581b4 | (global)
 * CALLEE: ___crtInitCritSecAndSpinCount @ 0x833ba6 | (global)
 * CALLEE: ? @ 0x8581b8 | (global)
 * CALLEE: ? @ 0x8581bc | (global)
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: /winbase.h/_STARTUPINFOA
pack()
Structure _STARTUPINFOA {
   0   DWORD   4   cb   ""
   4   LPSTR    | /winbase.h/_STARTUPINFOA
pack()
Structure _STARTUPINFOA {
   0   DWORD   4   cb   ""
   4   LPSTR   4   lpReserved   ""
   8   LPSTR   4   lpDesktop   ""
   12   LPSTR   4   lpTitle   ""
   16   DWORD   4   dwX   ""
   20   DWORD   4   dwY   ""
   24   DWORD   4   dwXSize   ""
   28   DWORD   4   dwYSize   ""
   32   DWORD   4   dwXCountChars   ""
   36   DWORD   4   dwYCountChars   ""
   40   DWORD   4   dwFillAttribute   ""
   44   DWORD   4   dwFlags   ""
   48   WORD   2   wShowWindow   ""
   50   WORD   2   cbReserved2   ""
   52   LPBYTE   4   lpReserved2   ""
   56   HANDLE   4   hStdInput   ""
   60   HANDLE   4   hStdOutput   ""
   64   HANDLE   4   hStdError   ""
}
Length: 68 Alignment: 4
 * TYPE: byte * | byte
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: UINT * | UINT
 * TYPE: uint | uint
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 */

undefined4 FUN_0082c0b9(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  int iVar7;
  HANDLE hFile;
  int iVar8;
  uint uVar9;
  UINT *pUVar10;
  UINT UVar11;
  UINT UVar12;
  byte *pbStack_48;
  _STARTUPINFOA _Stack_44;
  
  puVar3 = _malloc(0x480);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uNumber_00c9c2fc = 0x20;
    DAT_00c9c300 = puVar3;
    for (; puVar3 < DAT_00c9c300 + 0x120; puVar3 = puVar3 + 9) {
      *(undefined1 *)(puVar3 + 1) = 0;
      *puVar3 = 0xffffffff;
      puVar3[2] = 0;
      *(undefined1 *)((int)puVar3 + 5) = 10;
    }
    GetStartupInfoA(&_Stack_44);
    if ((_Stack_44.cbReserved2 != 0) && ((UINT *)_Stack_44.lpReserved2 != (UINT *)0x0)) {
      UVar11 = *(UINT *)_Stack_44.lpReserved2;
      pUVar10 = (UINT *)((int)_Stack_44.lpReserved2 + 4);
      pbStack_48 = (byte *)(UVar11 + (int)pUVar10);
      if (0x7ff < (int)UVar11) {
        UVar11 = 0x800;
      }
      UVar12 = UVar11;
      if ((int)uNumber_00c9c2fc < (int)UVar11) {
        puVar3 = &DAT_00c9c304;
        do {
          puVar5 = _malloc(0x480);
          UVar12 = uNumber_00c9c2fc;
          if (puVar5 == (undefined4 *)0x0) break;
          uNumber_00c9c2fc = uNumber_00c9c2fc + 0x20;
          *puVar3 = puVar5;
          puVar2 = puVar5;
          for (; puVar5 < puVar2 + 0x120; puVar5 = puVar5 + 9) {
            *(undefined1 *)(puVar5 + 1) = 0;
            *puVar5 = 0xffffffff;
            puVar5[2] = 0;
            *(undefined1 *)((int)puVar5 + 5) = 10;
            puVar2 = (undefined4 *)*puVar3;
          }
          puVar3 = puVar3 + 1;
          UVar12 = UVar11;
        } while ((int)uNumber_00c9c2fc < (int)UVar11);
      }
      uVar9 = 0;
      if (0 < (int)UVar12) {
        do {
          if (((*(HANDLE *)pbStack_48 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
             (((*pUVar10 & 8) != 0 || (DVar6 = GetFileType(*(HANDLE *)pbStack_48), DVar6 != 0)))) {
            puVar3 = (undefined4 *)((int)(&DAT_00c9c300)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 0x24);
            *puVar3 = *(undefined4 *)pbStack_48;
            *(byte *)(puVar3 + 1) = (byte)*pUVar10;
            iVar7 = ___crtInitCritSecAndSpinCount(puVar3 + 3,4000);
            if (iVar7 == 0) {
              return 0xffffffff;
            }
            puVar3[2] = puVar3[2] + 1;
          }
          pbStack_48 = pbStack_48 + 4;
          uVar9 = uVar9 + 1;
          pUVar10 = (UINT *)((int)pUVar10 + 1);
        } while ((int)uVar9 < (int)UVar12);
      }
    }
    iVar7 = 0;
    do {
      piVar1 = DAT_00c9c300 + iVar7 * 9;
      if (*piVar1 == -1) {
        *(undefined1 *)(piVar1 + 1) = 0x81;
        if (iVar7 == 0) {
          DVar6 = 0xfffffff6;
        }
        else {
          DVar6 = 0xfffffff5 - (iVar7 != 1);
        }
        hFile = GetStdHandle(DVar6);
        if ((hFile == (HANDLE)0xffffffff) || (DVar6 = GetFileType(hFile), DVar6 == 0)) {
          *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
        }
        else {
          *piVar1 = (int)hFile;
          if ((DVar6 & 0xff) == 2) {
            *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
          }
          else if ((DVar6 & 0xff) == 3) {
            *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
          }
          iVar8 = ___crtInitCritSecAndSpinCount(piVar1 + 3,4000);
          if (iVar8 == 0) {
            return 0xffffffff;
          }
          piVar1[2] = piVar1[2] + 1;
        }
      }
      else {
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    SetHandleCount(uNumber_00c9c2fc);
    uVar4 = 0;
  }
  return uVar4;
}


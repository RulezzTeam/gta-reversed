/*
 * Decompiled function
 * Entry address: 0x82d520
 * Signature: undefined FUN_0082d520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858194 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_008265a0 @ 0x8265a0 | (global)
 * CALLEE: ___crtMessageBoxA @ 0x835177 | (global)
 * CALLEE: ? @ 0x8581b8 | (global)
 * CALLEE: ? @ 0x8581cc | (global)
 * TYPE: typedef LPDWORD DWORD * | typedef LPDWORD DWORD
 * TYPE: typedef LPCVOID void * | typedef LPCVOID void
 * TYPE: uint | uint
 * TYPE: CHAR * | CHAR
 * TYPE: int | int
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: typedef LPOVERLAPPED _OVERLAPPED * | typedef LPOVERLAPPED _OVERLAPPED
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0082d520(DWORD param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  size_t sVar4;
  size_t sVar5;
  HANDLE hFile;
  CHAR *pCVar6;
  CHAR *pCVar7;
  int iVar8;
  CHAR *_Dest;
  uint unaff_retaddr;
  undefined4 uStackY_14c;
  UINT aUStackY_148 [3];
  undefined1 auStackY_13c [4];
  undefined4 uStackY_138;
  undefined4 uStackY_134;
  LPCVOID lpBuffer;
  LPDWORD lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  CHAR aCStack_110 [260];
  undefined1 uStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  uVar2 = 0;
  do {
    if (param_1 == (&DAT_008e3480)[uVar2 * 2]) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x12);
  iVar8 = uVar2 * 8;
  if (param_1 == (&DAT_008e3480)[uVar2 * 2]) {
    if ((DAT_00c9ac58 == 1) || ((DAT_00c9ac58 == 0 && (DAT_008e2eb4 == 1)))) {
      lpOverlapped = (LPOVERLAPPED)0x0;
      lpNumberOfBytesWritten = &param_1;
      sVar4 = _strlen(*(char **)(iVar8 + 0x8e3484));
      lpBuffer = *(LPCVOID *)(iVar8 + 0x8e3484);
      uStackY_134 = 0x82d67a;
      hFile = GetStdHandle(0xfffffff4);
      uStackY_134 = 0x82d681;
      WriteFile(hFile,lpBuffer,sVar4,lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      uStack_c = 0;
      DVar3 = GetModuleFileNameA((HMODULE)0x0,aCStack_110,0x104);
      if (DVar3 == 0) {
        FUN_00826590();
      }
      _Dest = aCStack_110;
      sVar4 = _strlen(aCStack_110);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen(aCStack_110);
        _Dest = (CHAR *)((int)&uStackY_14c + sVar4 + 1);
        _strncpy(_Dest,"...",3);
      }
      sVar4 = _strlen(_Dest);
      sVar5 = _strlen(*(char **)(iVar8 + 0x8e3484));
      iVar1 = -(sVar4 + sVar5 + 0x1f & 0xfffffffc);
      *(char **)(aCStack_110 + iVar1 + -0x10) = "Runtime Error!\n\nProgram: ";
      *(CHAR **)(aCStack_110 + iVar1 + -0x14) = aCStack_110 + iVar1 + -0xc;
      pCVar6 = aCStack_110 + iVar1 + -0x18;
      pCVar6[0] = ')';
      pCVar6[1] = -0x2a;
      pCVar6[2] = -0x7e;
      pCVar6[3] = '\0';
      FUN_00826590();
      *(CHAR **)(aCStack_110 + iVar1 + -0x18) = _Dest;
      *(CHAR **)(aCStack_110 + iVar1 + -0x1c) = aCStack_110 + iVar1 + -0xc;
      pCVar7 = aCStack_110 + iVar1 + -0x20;
      pCVar7[0] = '0';
      pCVar7[1] = -0x2a;
      pCVar7[2] = -0x7e;
      pCVar7[3] = '\0';
      FUN_008265a0();
      *(undefined **)(aCStack_110 + iVar1 + -0x20) = &DAT_0088c210;
      *(CHAR **)((int)&uStackY_134 + iVar1) = aCStack_110 + iVar1 + -0xc;
      *(undefined4 *)((int)&uStackY_138 + iVar1) = 0x82d63b;
      FUN_008265a0();
      *(undefined4 *)((int)&uStackY_138 + iVar1) = *(undefined4 *)(iVar8 + 0x8e3484);
      *(CHAR **)(auStackY_13c + iVar1) = aCStack_110 + iVar1 + -0xc;
      *(undefined4 *)((int)aUStackY_148 + iVar1 + 8) = 0x82d647;
      FUN_008265a0();
      *(undefined4 *)((int)aUStackY_148 + iVar1 + 8) = 0x12010;
      *(char **)((int)aUStackY_148 + iVar1 + 4) = "Microsoft Visual C++ Runtime Library";
      *(CHAR **)((int)aUStackY_148 + iVar1) = aCStack_110 + iVar1 + -0xc;
      *(undefined4 *)((int)&uStackY_14c + iVar1) = 0x82d657;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_148 + iVar1),
                        *(LPCSTR *)((int)aUStackY_148 + iVar1 + 4),
                        *(UINT *)((int)aUStackY_148 + iVar1 + 8));
    }
  }
  return;
}


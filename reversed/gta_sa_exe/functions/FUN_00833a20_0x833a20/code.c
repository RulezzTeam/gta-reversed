/*
 * Decompiled function
 * Entry address: 0x833a20
 * Signature: undefined FUN_00833a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc9af90, 4) | (global)
 * CALLEE: ? @ 0x858194 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_008265a0 @ 0x8265a0 | (global)
 * CALLEE: ___crtMessageBoxA @ 0x835177 | (global)
 * CALLEE: __exit @ 0x823cbf | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00833a20(int param_1)

{
  DWORD DVar1;
  size_t sVar2;
  char *_Dest;
  uint unaff_retaddr;
  CHAR aCStack_12c [260];
  undefined1 uStack_28;
  char *pcStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_0088dd40;
  uStack_c = 0x833a2f;
  uStack_20 = DAT_008e31bc ^ unaff_retaddr;
  if (DAT_00c9af90 == (code *)0x0) {
    if (param_1 == 1) {
      pcStack_24 = 
      "A buffer overrun has been detected which has corrupted the program\'s\ninternal state.  The program cannot safely continue execution and must\nnow be terminated.\n"
      ;
    }
    else {
      pcStack_24 = 
      "A security error of unknown cause has been detected which has\ncorrupted the program\'s internal state.  The program cannot safely\ncontinue execution and must now be terminated.\n"
      ;
    }
    uStack_28 = 0;
    DVar1 = GetModuleFileNameA((HMODULE)0x0,aCStack_12c,0x104);
    if (DVar1 == 0) {
      FUN_00826590();
    }
    _Dest = aCStack_12c;
    sVar2 = _strlen(aCStack_12c);
    if (0x3c < sVar2 + 0xb) {
      sVar2 = _strlen(aCStack_12c);
      _Dest = &stack0xfffffea3 + sVar2;
      _strncpy(_Dest,"...",3);
    }
    _strlen(_Dest);
    puStack_1c = &stack0xfffffec8;
    FUN_00826590();
    FUN_008265a0();
    FUN_008265a0();
    FUN_008265a0();
    FUN_008265a0(&stack0xfffffec8);
    FUN_008265a0(&stack0xfffffec8,pcStack_24);
    ___crtMessageBoxA(&stack0xfffffec8,"Microsoft Visual C++ Runtime Library",0x12010);
  }
  else {
    puStack_8 = (undefined *)0x0;
    (*DAT_00c9af90)();
    puStack_8 = (undefined *)0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


/*
 * Decompiled function
 * Entry address: 0x12aa950
 * Signature: undefined __assert(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ? @ (ram, 0x155774e, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * CALLEE: _strncat @ 0x12ac070 | (global)
 * CALLEE: __itoa @ 0x12aa729 | (global)
 * CALLEE: ___crtMessageBoxA @ 0x11632bb | (global)
 * CALLEE: _raise @ 0x1165ad4 | (global)
 * CALLEE: __exit @ 0x115afcc | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * CALLEE: _setvbuf @ 0x12abfc0 | (global)
 * CALLEE: _fprintf @ 0x115cd35 | (global)
 * CALLEE: _fflush @ 0x115cc84 | (global)
 * CALLEE: _abort @ 0x11632a3 | (global)
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __assert
   
   Library: Visual Studio 2003 Release */

void __assert(char *param_1,char *param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char acStack_32c [260];
  undefined1 uStack_228;
  char acStack_224 [540];
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  if ((DAT_01422844 == 1) || ((DAT_01422844 == 0 && (DAT_014cacd4 == 1)))) {
    if (((ushort)FILE_014cad20._flag & 0x10c) == 0) {
      _setvbuf(&FILE_014cad20,(char *)0x0,4,0);
    }
    _fprintf(&FILE_014cad20,s_Assertion_failed___s__file__s__l_01535c30);
    _fflush(&FILE_014cad20);
    goto LAB_012aad20;
  }
  FUN_0115b460();
  FUN_0115b470();
  FUN_0115b470();
  uStack_228 = 0;
  iVar3 = (*DAT_0155774e)();
  if (iVar3 == 0) {
    FUN_0115b460();
  }
  sVar4 = _strlen(acStack_32c);
  if (0x3c < sVar4 + 0xb) {
    sVar4 = _strlen(acStack_32c);
    _strncpy(&stack0xfffffca3 + sVar4,PTR_s_____01535c58,3);
  }
  FUN_0115b470();
  FUN_0115b470();
  FUN_0115b470();
  sVar4 = _strlen(param_2);
  if (sVar4 + 8 < 0x3d) {
    FUN_0115b470();
  }
  else {
    sVar4 = _strlen(param_2);
    cVar2 = param_2[sVar4 - 1];
    uVar7 = 1;
    if (cVar2 != '\\') {
      pcVar6 = param_2 + (sVar4 - 1);
      do {
        if ((cVar2 == '/') || (sVar4 <= uVar7)) break;
        uVar7 = uVar7 + 1;
        pcVar6 = pcVar6 + -1;
        cVar2 = *pcVar6;
      } while (cVar2 != '\\');
    }
    uVar8 = sVar4 - uVar7;
    if ((uVar8 < 0x24) || (0x10 < uVar7)) {
      if (0x22 < uVar8) {
        _strncat(acStack_224,param_2,0x20);
        FUN_0115b470();
        _strncat(acStack_224,param_2 + uVar8,7);
        FUN_0115b470(acStack_224,PTR_s_____01535c58);
        FUN_0115b470(acStack_224,param_2 + (sVar4 - 7));
        goto LAB_012aab85;
      }
      _strncat(acStack_224,param_2,0x31 - (uVar7 >> 1));
      FUN_0115b470();
    }
    else {
      _strncat(acStack_224,param_2,0x31 - uVar7);
      FUN_0115b470();
    }
    FUN_0115b470();
  }
LAB_012aab85:
  FUN_0115b470();
  FUN_0115b470();
  iVar3 = 10;
  sVar4 = _strlen(acStack_224);
  __itoa(param_3,acStack_224 + sVar4,iVar3);
  FUN_0115b470();
  FUN_0115b470();
  sVar4 = _strlen(param_1);
  sVar5 = _strlen(acStack_224);
  if (sVar4 + 0xb0 + sVar5 < 0x21d) {
    FUN_0115b470();
  }
  else {
    sVar4 = _strlen(acStack_224);
    _strncat(acStack_224,param_1,0x169 - sVar4);
    FUN_0115b470();
  }
  FUN_0115b470();
  FUN_0115b470();
  FUN_0115b470();
  FUN_0115b470();
  iVar3 = ___crtMessageBoxA(acStack_224,s_Microsoft_Visual_C___Runtime_Lib_01545f50,0x12012);
  if (iVar3 == 3) {
    _raise(0x16);
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (iVar3 == 4) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (iVar3 == 5) {
    return;
  }
LAB_012aad20:
                    /* WARNING: Subroutine does not return */
  _abort();
}


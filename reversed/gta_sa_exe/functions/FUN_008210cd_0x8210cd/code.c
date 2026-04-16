/*
 * Decompiled function
 * Entry address: 0x8210cd
 * Signature: undefined FUN_008210cd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x8266f0 | (global)
 * CALLEE: ? @ 0x858110 | (global)
 * CALLEE: Unlink @ 0x820ce6 | ULI
 * CALLEE: ? @ 0x85807c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: char | char
 * TYPE: ULI * | ULI
 * TYPE: bool | bool
 */

undefined4 FUN_008210cd(char *param_1)

{
  char cVar1;
  HMODULE hLibModule;
  int iVar2;
  int *_Dst;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ULI *this;
  undefined4 *puVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  this = DAT_00c9abe0;
  if (DAT_00c9abe0 != (ULI *)0x0) {
    do {
      pcVar8 = (char *)(*(int *)(*(int *)(this + 4) + 4) + 0x400000);
      pcVar3 = pcVar8;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      iVar4 = (int)pcVar3 - (*(int *)(*(int *)(this + 4) + 4) + 0x400001);
      pcVar3 = param_1;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (iVar4 == (int)pcVar3 - (int)(param_1 + 1)) {
        bVar9 = true;
        pcVar3 = param_1;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pcVar3 == *pcVar8;
          pcVar3 = pcVar3 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) break;
      }
      this = *(ULI **)this;
    } while (this != (ULI *)0x0);
    if ((this != (ULI *)0x0) && (iVar4 = *(int *)(this + 4), *(int *)(iVar4 + 0x18) != 0)) {
      puVar7 = (undefined4 *)(*(int *)(iVar4 + 8) + 0x400000);
      hLibModule = (HMODULE)*puVar7;
      _Dst = (int *)(*(int *)(iVar4 + 0xc) + 0x400000);
      iVar5 = 0;
      iVar2 = *_Dst;
      piVar6 = _Dst;
      while (iVar2 != 0) {
        piVar6 = piVar6 + 1;
        iVar5 = iVar5 + 1;
        iVar2 = *piVar6;
      }
      _memcpy(_Dst,(void *)(*(int *)(iVar4 + 0x18) + 0x400000),iVar5 << 2);
      FreeLibrary(hLibModule);
      *puVar7 = 0;
      ULI::Unlink(this);
      LocalFree(this);
      uStack_8 = 1;
    }
  }
  return uStack_8;
}


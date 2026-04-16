/*
 * Decompiled function
 * Entry address: 0x4e0d20
 * Signature: undefined FUN_004e0d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580dc | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: ? @ 0x8580d4 | (global)
 * CALLEE: ? @ 0x8580d8 | (global)
 * CALLEE: FUN_004dc620 @ 0x4dc620 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: FUN_004dc2b0 @ 0x4dc2b0 | (global)
 * CALLEE: FUN_004dc490 @ 0x4dc490 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void * FUN_004e0d20(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LPSTR lpString1;
  void *pvVar5;
  int in_ECX;
  int iVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bf9b;
  pvStack_c = ExceptionList;
  if (param_1 < *(uint *)(in_ECX + 4)) {
    iVar6 = param_1 * 0xc;
    uVar2 = (uint)*(byte *)(iVar6 + *(int *)(in_ECX + 0xc));
    if (uVar2 <= *(uint *)(in_ECX + 8)) {
      iVar3 = uVar2 * 0x10;
      if (*(char *)(in_ECX + 0x14) == '\0') {
        ExceptionList = &pvStack_c;
        iVar3 = lstrlenA((LPCSTR)(iVar3 + *(int *)(in_ECX + 0x10)));
        uVar2 = iVar3 + 0x15;
      }
      else {
        ExceptionList = &pvStack_c;
        iVar3 = lstrlenA((LPCSTR)(iVar3 + *(int *)(in_ECX + 0x10)));
        iVar4 = lstrlenA(*(LPCSTR *)(in_ECX + 0x18));
        uVar2 = iVar4 + 0x15 + iVar3;
      }
      lpString1 = operator_new(uVar2);
      if (*(char *)(in_ECX + 0x14) == '\0') {
        lstrcpyA(lpString1,"AUDIO\\STREAMS\\");
      }
      else {
        lstrcpyA(lpString1,*(LPCSTR *)(in_ECX + 0x18));
        lstrcatA(lpString1,"AUDIO\\STREAMS\\");
      }
      lstrcatA(lpString1,
               (LPCSTR)((uint)*(byte *)(iVar6 + *(int *)(in_ECX + 0xc)) * 0x10 +
                       *(int *)(in_ECX + 0x10)));
      pvVar5 = operator_new(0x28);
      uStack_4 = 0;
      if (pvVar5 == (void *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)FUN_004dc620(param_1,lpString1,
                                      *(int *)(*(int *)(in_ECX + 0xc) + iVar6 + 4) + 0x1f84,
                                      *(undefined4 *)(*(int *)(in_ECX + 0xc) + 8 + iVar6),1);
      }
      uStack_4 = 0xffffffff;
      FUN_005387d0(&DAT_00858b54);
      cVar1 = FUN_004dc2b0();
      if (cVar1 == '\0') {
        if (pvVar5 != (void *)0x0) {
          FUN_004dc490();
                    /* WARNING: Subroutine does not return */
          _free(pvVar5);
        }
        pvVar5 = (void *)0x0;
      }
      ExceptionList = pvStack_c;
      return pvVar5;
    }
  }
  return (void *)0x0;
}


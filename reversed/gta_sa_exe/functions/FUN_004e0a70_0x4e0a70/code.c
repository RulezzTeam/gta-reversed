/*
 * Decompiled function
 * Entry address: 0x4e0a70
 * Signature: undefined FUN_004e0a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580dc | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: ? @ 0x8580d4 | (global)
 * CALLEE: ? @ 0x8580d8 | (global)
 * CALLEE: FUN_004dc620 @ 0x4dc620 | (global)
 * CALLEE: FUN_004dc2b0 @ 0x4dc2b0 | (global)
 * CALLEE: FUN_004dc1c0 @ 0x4dc1c0 | (global)
 * CALLEE: FUN_004dc490 @ 0x4dc490 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 */

void * FUN_004e0a70(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  LPSTR lpString1;
  void *pvVar4;
  void *pvVar5;
  int in_ECX;
  void *unaff_EBX;
  int iVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bf7b;
  pvStack_c = ExceptionList;
  if (param_1 <= *(uint *)(in_ECX + 4)) {
    iVar6 = param_1 * 0xc;
    uVar1 = (uint)*(byte *)(*(int *)(in_ECX + 0xc) + iVar6);
    if (uVar1 <= *(uint *)(in_ECX + 8)) {
      iVar2 = uVar1 * 0x10;
      if (*(char *)(in_ECX + 0x14) == '\0') {
        ExceptionList = &pvStack_c;
        iVar2 = lstrlenA((LPCSTR)(iVar2 + *(int *)(in_ECX + 0x10)));
        uVar1 = iVar2 + 0x15;
      }
      else {
        ExceptionList = &pvStack_c;
        iVar2 = lstrlenA((LPCSTR)(iVar2 + *(int *)(in_ECX + 0x10)));
        iVar3 = lstrlenA(*(LPCSTR *)(in_ECX + 0x18));
        uVar1 = iVar3 + 0x15 + iVar2;
      }
      lpString1 = operator_new(uVar1);
      if (*(char *)(in_ECX + 0x14) == '\0') {
        lstrcpyA(lpString1,"AUDIO\\STREAMS\\");
      }
      else {
        lstrcpyA(lpString1,*(LPCSTR *)(in_ECX + 0x18));
        lstrcatA(lpString1,"AUDIO\\STREAMS\\");
      }
      lstrcatA(lpString1,
               (LPCSTR)((uint)*(byte *)(*(int *)(in_ECX + 0xc) + iVar6) * 0x10 +
                       *(int *)(in_ECX + 0x10)));
      pvVar4 = operator_new(0x1f84);
      pvVar5 = operator_new(0x28);
      uStack_4 = 0;
      if (pvVar5 == (void *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)FUN_004dc620(param_1,lpString1,
                                      *(undefined4 *)(iVar6 + *(int *)(in_ECX + 0xc) + 4),
                                      *(undefined4 *)(iVar6 + 8 + *(int *)(in_ECX + 0xc)),1);
      }
      uStack_4 = 0xffffffff;
      FUN_004dc2b0();
      FUN_004dc1c0(pvVar4,0x1f84);
      if (pvVar5 != (void *)0x0) {
        FUN_004dc490();
                    /* WARNING: Subroutine does not return */
        _free(pvVar5);
      }
      ExceptionList = unaff_EBX;
      return pvVar4;
    }
  }
  return (void *)0x0;
}


/*
 * Decompiled function
 * Entry address: 0x82589a
 * Signature: undefined FUN_0082589a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082567c @ 0x82567c | (global)
 * CALLEE: _strpbrk @ 0x831180 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _strcspn @ 0x8305a0 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_00825491 @ 0x825491 | (global)
 * CALLEE: FUN_00825550 @ 0x825550 | (global)
 * CALLEE: _strcmp @ 0x8263c0 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: uint | uint
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0082589a(void)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *in_ECX;
  int in_EDX;
  undefined4 *puVar5;
  undefined **ppuVar6;
  uint unaff_retaddr;
  char acStack_98 [132];
  int iStack_14;
  size_t sStack_10;
  int iStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  if (in_EDX != 0) {
    if (in_ECX == (char *)0x0) {
      return (&DAT_008e3054)[in_EDX * 3];
    }
    uVar1 = FUN_0082567c();
    return uVar1;
  }
  sStack_10 = 1;
  iStack_c = 0;
  if (in_ECX != (char *)0x0) {
    if (((*in_ECX == 'L') && (in_ECX[1] == 'C')) && (in_ECX[2] == '_')) {
      do {
        pcVar2 = _strpbrk(in_ECX,"=;");
        if (((pcVar2 == (char *)0x0) || (sStack_10 = (int)pcVar2 - (int)in_ECX, sStack_10 == 0)) ||
           (*pcVar2 == ';')) {
          return 0;
        }
        iStack_14 = 1;
        ppuVar6 = &PTR_s_LC_COLLATE_008e305c;
        do {
          iVar3 = _strncmp(*ppuVar6,in_ECX,sStack_10);
          if ((iVar3 == 0) && (sVar4 = _strlen(*ppuVar6), sStack_10 == sVar4)) break;
          iStack_14 = iStack_14 + 1;
          ppuVar6 = ppuVar6 + 3;
        } while ((int)ppuVar6 < 0x8e308d);
        pcVar2 = pcVar2 + 1;
        sVar4 = _strcspn(pcVar2,";");
        if ((sVar4 == 0) && (*pcVar2 != ';')) {
          return 0;
        }
        if (iStack_14 < 6) {
          _strncpy(acStack_98,pcVar2,sVar4);
          acStack_98[sVar4] = '\0';
          iVar3 = FUN_0082567c(acStack_98);
          if (iVar3 != 0) {
            iStack_c = iStack_c + 1;
          }
        }
      } while ((pcVar2[sVar4] != '\0') && (in_ECX = pcVar2 + sVar4 + 1, *in_ECX != '\0'));
      if (iStack_c == 0) {
        return 0;
      }
    }
    else {
      iVar3 = FUN_00825550();
      if (iVar3 == 0) {
        return 0;
      }
      puVar5 = &DAT_008e3054;
      do {
        if ((void **)puVar5 != &DAT_008e3054) {
          iVar3 = _strcmp(acStack_98,(char *)*puVar5);
          if ((iVar3 == 0) || (iVar3 = FUN_0082567c(acStack_98), iVar3 != 0)) {
            iStack_c = iStack_c + 1;
          }
          else {
            sStack_10 = 0;
          }
        }
        puVar5 = puVar5 + 3;
      } while ((int)puVar5 < 0x8e3091);
      if (sStack_10 != 0) {
        FUN_00825491();
                    /* WARNING: Subroutine does not return */
        _free(DAT_008e3054);
      }
      if (iStack_c == 0) {
        return 0;
      }
    }
  }
  uVar1 = FUN_00825491();
  return uVar1;
}


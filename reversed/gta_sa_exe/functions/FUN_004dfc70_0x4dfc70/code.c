/*
 * Decompiled function
 * Entry address: 0x4dfc70
 * Signature: undefined FUN_004dfc70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389e0 @ 0x5389e0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: thunk_FUN_01564a90 @ 0x4067b0 | (global)
 * TYPE: char[128] | char[128
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: FILE * | FILE
 * TYPE: int | int
 * TYPE: short | short
 */

uint FUN_004dfc70(void)

{
  char cVar1;
  FILE *_File;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  int in_ECX;
  short sVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uStack_84;
  char acStack_80 [128];
  
  _File = (FILE *)thunk_FUN_008232d8("AUDIO\\CONFIG\\PAKFILES.DAT",&DAT_00859c6c);
  if ((int)_File < 1) {
    return (uint)_File & 0xffffff00;
  }
  uVar2 = FUN_005389e0(_File);
  if (uVar2 == 0) {
    uVar2 = _fclose(_File);
    return uVar2 & 0xffffff00;
  }
  sVar8 = (short)(uVar2 / 0x34);
  *(short *)(in_ECX + 0x10) = sVar8;
  pvVar3 = operator_new(sVar8 * 0x34);
  *(void **)(in_ECX + 8) = pvVar3;
  uVar4 = FUN_00538950(_File,pvVar3,uVar2);
  _fclose(_File);
  if (uVar2 != uVar4) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 8));
  }
  pvVar3 = operator_new((int)*(short *)(in_ECX + 0x10) << 2);
  iVar9 = 0;
  *(void **)(in_ECX + 0x20) = pvVar3;
  if (0 < *(short *)(in_ECX + 0x10)) {
    uStack_84 = 0;
    do {
      builtin_strncpy(acStack_80,"AUDI",4);
      acStack_80[10] = 0;
      builtin_strncpy(acStack_80 + 4,"O\\SFX\\",6);
      pcVar5 = (char *)(*(int *)(in_ECX + 8) + uStack_84);
      pcVar6 = pcVar5;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar11 = (char *)((int)&uStack_84 + 3);
      do {
        pcVar10 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar10 != '\0');
      pcVar10 = pcVar5;
      for (uVar2 = (uint)((int)pcVar6 - (int)pcVar5) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar2 = (int)pcVar6 - (int)pcVar5 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = thunk_FUN_01564a90(acStack_80,0);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + iVar9 * 4) = uVar7;
      iVar9 = iVar9 + 1;
      uStack_84 = uStack_84 + 0x34;
    } while (iVar9 < *(short *)(in_ECX + 0x10));
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 8));
}


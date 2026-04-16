/*
 * Decompiled function
 * Entry address: 0x69f9a0
 * Signature: undefined FUN_0069f9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069edc0 @ 0x69edc0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: FUN_0069f940 @ 0x69f940 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_0069f490 @ 0x69f490 | (global)
 * CALLEE: FUN_0069f5d0 @ 0x69f5d0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: char | char
 */

void FUN_0069f9a0(void)

{
  void *_Memory;
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  uint uVar8;
  undefined1 uStack_51;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  char acStack_44 [4];
  uint uStack_40;
  undefined1 auStack_3c [56];
  
  iStack_48 = in_ECX;
  FUN_0069edc0(1);
  FUN_005387d0(&DAT_00858b54);
  if (*(void **)(in_ECX + 0x10) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x10));
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  _Memory = *(void **)(in_ECX + 0x18);
  if (_Memory == (void *)0x0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined1 *)(in_ECX + 0x23) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    bVar1 = false;
    bVar2 = false;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    FUN_00538860();
    FUN_00821bb5(auStack_3c,"MPACK//MPACK%d//TEXT.GXT",DAT_00b72910);
    iVar4 = thunk_FUN_008232d8(auStack_3c,&DAT_00859c6c);
    iVar6 = in_ECX;
    if (((0 < iVar4) && (iVar5 = FUN_00538950(iVar4,auStack_50,2), iVar5 == 2)) &&
       (iVar5 = FUN_00538950(iVar4,auStack_50,2), iVar5 == 2)) {
      iStack_4c = 4;
      while( true ) {
        if ((bVar1) && (bVar2)) {
          iVar4 = *(int *)(in_ECX + 0x18);
          piVar7 = *(int **)(in_ECX + 0x10);
          uVar8 = 0;
          if (*(int *)(in_ECX + 0x14) != 0) {
            do {
              *piVar7 = *piVar7 + iVar4;
              uVar8 = uVar8 + 1;
              piVar7 = piVar7 + 2;
            } while (uVar8 < *(uint *)(in_ECX + 0x14));
          }
          *(undefined4 *)(iVar6 + 0x24) = 0x414e504d;
          *(undefined2 *)(iVar6 + 0x28) = 0x454d;
          *(undefined1 *)(iVar6 + 0x2a) = 0;
          *(undefined1 *)(iVar6 + 0x23) = 1;
          return;
        }
        cVar3 = FUN_0069f940(acStack_44,iVar4,&iStack_4c,0);
        if (cVar3 == '\0') break;
        if (uStack_40 != 0) {
          iVar5 = _strncmp(acStack_44,"TKEY",4);
          if (iVar5 == 0) {
            FUN_0069f490(uStack_40,iVar4,&iStack_4c,0);
            bVar1 = true;
          }
          else {
            iVar5 = _strncmp(acStack_44,"TDAT",4);
            if (iVar5 == 0) {
              FUN_0069f5d0(uStack_40,iVar4,&iStack_4c,0);
              bVar2 = true;
            }
            else {
              uVar8 = 0;
              iVar6 = iStack_48;
              if (uStack_40 != 0) {
                do {
                  iVar6 = FUN_00538950(iVar4,&uStack_51,1);
                  if (iVar6 != 1) {
                    *(undefined1 *)(iStack_48 + 0x23) = 0;
                    return;
                  }
                  iStack_4c = iStack_4c + 1;
                  uVar8 = uVar8 + 1;
                  iVar6 = iStack_48;
                } while ((uVar8 & 0xffff) < uStack_40);
              }
            }
          }
        }
      }
    }
    *(undefined1 *)(iVar6 + 0x23) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  _free(_Memory);
}


/*
 * Decompiled function
 * Entry address: 0x4652d0
 * Signature: undefined thunk_FUN_01569d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00405600 @ 0x405600 | (global)
 * CALLEE: thunk_FUN_015619f0 @ 0x4633e0 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: FUN_00410ce0 @ 0x410ce0 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void thunk_FUN_01569d40(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iStack_4;
  
  piVar5 = (int *)(in_ECX + 4);
  iStack_4 = 0x4b;
  do {
    cVar1 = (char)piVar5[-1];
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        iVar4 = *piVar5 >> 8;
        if (((*(char *)(DAT_00b74494[1] + iVar4) == (char)*piVar5) &&
            (iVar4 = iVar4 * 0xa18 + *DAT_00b74494, iVar4 != 0)) &&
           ((*(uint *)(iVar4 + 0x1c) & 0x40000) != 0)) {
          if (*(int *)(iVar4 + 0x14) == 0) {
            iVar2 = iVar4 + 4;
          }
          else {
            iVar2 = *(int *)(iVar4 + 0x14) + 0x30;
          }
          cVar1 = FUN_00410ce0(iVar2,*(undefined1 *)(iVar4 + 0x2f));
          if (cVar1 != '\0') {
            if (*(int *)(iVar4 + 0x14) == 0) {
              iVar2 = iVar4 + 4;
            }
            else {
              iVar2 = *(int *)(iVar4 + 0x14) + 0x30;
            }
            cVar1 = FUN_00405600(iVar2,*(undefined1 *)(iVar4 + 0x2f));
            if (cVar1 != '\0') {
              *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & 0xfffbffff;
              cVar1 = thunk_FUN_015619f0();
              if (cVar1 == '\0') {
                FUN_00542800();
              }
              iVar4 = *(int *)(iVar4 + 0x590);
              if (iVar4 == 0) {
LAB_01569ee8:
                thunk_FUN_00401c57();
              }
              else if (iVar4 == 9) {
                FUN_006beeb0();
              }
              else if (iVar4 == 0xb) goto LAB_01569ee8;
            }
          }
        }
      }
      else if (cVar1 == '\x02') {
        iVar4 = *piVar5 >> 8;
        if (*(char *)(DAT_00b74490[1] + iVar4) == (char)*piVar5) {
          iVar4 = iVar4 * 0x7c4;
          piVar3 = DAT_00b74490;
LAB_01569d9e:
          iVar4 = iVar4 + *piVar3;
          if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0x1c) & 0x40000) != 0)) {
            if (*(int *)(iVar4 + 0x14) == 0) {
              iVar2 = iVar4 + 4;
            }
            else {
              iVar2 = *(int *)(iVar4 + 0x14) + 0x30;
            }
            cVar1 = FUN_00410ce0(iVar2,*(undefined1 *)(iVar4 + 0x2f));
            if (cVar1 != '\0') {
              if (*(int *)(iVar4 + 0x14) == 0) {
                iVar2 = iVar4 + 4;
              }
              else {
                iVar2 = *(int *)(iVar4 + 0x14) + 0x30;
              }
              cVar1 = FUN_00405600(iVar2,*(undefined1 *)(iVar4 + 0x2f));
              if (cVar1 != '\0') {
                *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & 0xfffbffff;
                cVar1 = thunk_FUN_015619f0();
                if (cVar1 == '\0') {
                  FUN_00542800();
                }
              }
            }
          }
        }
      }
      else if (cVar1 == '\x03') {
        iVar4 = *piVar5 >> 8;
        if (*(char *)(DAT_00b7449c[1] + iVar4) == (char)*piVar5) {
          iVar4 = iVar4 * 0x19c;
          piVar3 = DAT_00b7449c;
          goto LAB_01569d9e;
        }
      }
    }
    piVar5 = piVar5 + 2;
    iStack_4 = iStack_4 + -1;
    if (iStack_4 == 0) {
      return;
    }
  } while( true );
}


/*
 * Decompiled function
 * Entry address: 0x4076c0
 * Signature: undefined FUN_004076c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00541d70 @ 0x541d70 | (global)
 * CALLEE: FUN_00590310 @ 0x590310 | (global)
 * CALLEE: thunk_FUN_01563850 @ 0x4063e0 | (global)
 * CALLEE: thunk_FUN_0156c2c0 @ 0x406a20 | (global)
 * CALLEE: FUN_00590320 @ 0x590320 | (global)
 * CALLEE: FUN_0040e170 @ 0x40e170 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004076c0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  FUN_00541d70();
  if ((DAT_008e4b90 != -1) && (FUN_00590310(), DAT_008e4b90 != -1)) {
    iVar3 = param_1 * 0x98;
    do {
      iVar2 = (&DAT_008e4ae0)[param_1 * 0x26];
      if (iVar2 == 0) goto LAB_00407738;
      if (iVar2 == 1) {
        cVar1 = FUN_0040e170(param_1);
        if (cVar1 != '\0') {
          if ((&DAT_008e4ae0)[param_1 * 0x26] == 2) {
            FUN_0040e170(param_1);
          }
          DAT_008e4b90 = -1;
          break;
        }
      }
      else if (iVar2 == 3) {
        *(int *)(&DAT_008e4af0 + iVar3) = *(int *)(&DAT_008e4af0 + iVar3) + 1;
        iVar2 = thunk_FUN_01563850(param_1);
        if (iVar2 == 0xff) {
          iVar2 = thunk_FUN_01563850(param_1);
          if (iVar2 != 0xff) {
LAB_00407738:
            thunk_FUN_0156c2c0(param_1,(&DAT_008e4cac)[param_1],
                               *(undefined4 *)(&DAT_008e4ae8 + iVar3),
                               *(undefined4 *)(&DAT_008e4aec + iVar3));
            (&DAT_008e4ae0)[param_1 * 0x26] = 1;
            (&DAT_008e4ae4)[param_1 * 0x26] = 0xfffffda8;
          }
        }
        else if (iVar2 != 0xfa) goto LAB_00407738;
      }
      if (DAT_008e4b90 == -1) {
        FUN_00590320();
        return;
      }
    } while( true );
  }
  FUN_00590320();
  return;
}


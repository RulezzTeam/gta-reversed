/*
 * Decompiled function
 * Entry address: 0x533bf0
 * Signature: undefined FUN_00533bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: thunk_FUN_0156d940 @ 0x46aae0 | (global)
 * CALLEE: FUN_004a1280 @ 0x4a1280 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * CALLEE: FUN_0043f4b0 @ 0x43f4b0 | (global)
 * CALLEE: thunk_FUN_01560ed0 @ 0x43fd50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void FUN_00533bf0(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  bVar1 = *(byte *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0xd);
  iStack_20 = 0;
  if (bVar1 != 0) {
    do {
      iVar4 = FUN_004c4c70(iStack_20);
      cVar2 = *(char *)(iVar4 + 0xc);
      if (cVar2 == '\x03') {
        if (*(char *)(iVar4 + 0x34) == '\x05') {
          thunk_FUN_0156d940(iVar4 + 0x38);
        }
      }
      else if (cVar2 == '\x01') {
        FUN_004a1280(in_ECX);
      }
      else if (cVar2 == '\a') {
        iVar5 = *(int *)(iVar4 + 0x2c);
        if (iVar5 != 0) {
          iVar3 = *(int *)(iVar5 + 4);
          if (iVar3 != 0) {
            FUN_0074bf20(iVar5,0);
            FUN_007f05a0(iVar3);
          }
          FUN_00749dc0(iVar5);
          *(undefined4 *)(iVar4 + 0x2c) = 0;
        }
      }
      else if (cVar2 == '\x06') {
        FUN_005334f0(&uStack_c,iVar4);
        uStack_14 = uStack_c;
        uStack_10 = uStack_8;
        iVar4 = FUN_0043f4b0(&uStack_14,0x3fc00000,0xffffffff);
        if (iVar4 != -1) {
          if ((*(byte *)(iVar4 + DAT_0096a7d8[1]) & 0x80) == 0) {
            iVar5 = iVar4 * 0x3c + *DAT_0096a7d8;
          }
          else {
            iVar5 = 0;
          }
          if ((*(ushort *)(iVar5 + 0x30) & 0x2000) == 0) {
            thunk_FUN_01560ed0(iVar4);
          }
          else {
            *(ushort *)(iVar5 + 0x30) = *(ushort *)(iVar5 + 0x30) | 0x8000;
          }
        }
      }
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < (int)(uint)bVar1);
  }
  return;
}


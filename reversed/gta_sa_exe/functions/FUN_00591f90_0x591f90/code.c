/*
 * Decompiled function
 * Entry address: 0x591f90
 * Signature: undefined FUN_00591f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00591bd0 @ 0x591bd0 | (global)
 * CALLEE: FUN_00456f20 @ 0x456f20 | (global)
 * CALLEE: thunk_FUN_0156df10 @ 0x457380 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_00591f90(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (179999 < (uint)(DAT_00b7cb84 - DAT_00bb3dc4)) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      if (0 < iVar5) {
        return;
      }
      _rand();
      iVar2 = FUN_00821b40();
      _rand();
      iVar3 = FUN_00821b40();
      if ((((iVar2 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2)) &&
           (iVar3 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3))) && (-1 < iVar2)) &&
         ((-1 < iVar3 &&
          (((cVar1 = *(char *)(iVar2 * 0x1e + iVar3 + 0x68 + in_ECX), cVar1 == '\0' ||
            (cVar1 == '\x03')) || (cVar1 == '\x04')))))) {
        FUN_00591bd0((float)iVar2,(float)iVar3,&uStack_c);
        _rand();
        iVar2 = FUN_00821b40();
        if (iVar2 < 0x4b) {
          _rand();
          iVar2 = FUN_00821b40(0,0,0);
          FUN_00456f20(uStack_c,uStack_8,fStack_4,DAT_008cd59c,8,10 - iVar2);
        }
        else {
          fStack_4 = fStack_4 + 0.5;
          _rand();
          iVar2 = FUN_00821b40();
          if (iVar2 < 0x28) {
            iVar2 = 5;
          }
          else if (iVar2 < 0x50) {
            iVar2 = 0x16;
          }
          else {
            iVar2 = ((0x59 < iVar2) - 1 & 0xffffffeb) + 0x19;
          }
          _rand();
          iVar3 = FUN_00821b40(0,0);
          thunk_FUN_0156df10(uStack_c,uStack_8,fStack_4,iVar2,3,3 - iVar3);
        }
        iVar5 = iVar5 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 100);
  }
  return;
}


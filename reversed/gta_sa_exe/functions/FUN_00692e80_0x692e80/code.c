/*
 * Decompiled function
 * Entry address: 0x692e80
 * Signature: undefined FUN_00692e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00690cc0 @ 0x690cc0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00692e80(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  iVar3 = FUN_00690cc0(*(undefined4 *)(in_ECX + 0x14));
  iVar4 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),iVar3);
  iVar5 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xa0);
  if (iVar5 == 0) {
    if (*(char *)(in_ECX + 0x10) == '\0') {
      if (iVar4 == 0) {
        FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,iVar3,0x40800000);
        uVar1 = DAT_00b7cb84;
        *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x18);
        *(undefined4 *)(in_ECX + 8) = uVar1;
        *(undefined1 *)(in_ECX + 0x10) = 1;
        return 0;
      }
    }
    else if (iVar4 != 0) {
      cVar2 = thunk_FUN_0156d5d0();
      if (cVar2 == '\0') {
        return 0;
      }
      *(undefined4 *)(iVar4 + 0x1c) = 0xc0800000;
      return 1;
    }
  }
  else {
    if (iVar3 == 0xa0) {
      _rand();
      iVar3 = FUN_00821b40();
      if (iVar3 < 0x28) {
        iVar3 = _rand();
        *(float *)(iVar4 + 0x24) = (float)iVar3 * 3.051851e-05 * 2.5 + 0.5;
      }
      return 0;
    }
    if (iVar4 != 0) {
      *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) | 4;
      *(undefined4 *)(iVar4 + 0x1c) = 0xc0800000;
    }
  }
  return 1;
}


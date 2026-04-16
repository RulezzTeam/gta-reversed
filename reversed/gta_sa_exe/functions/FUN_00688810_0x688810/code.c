/*
 * Decompiled function
 * Entry address: 0x688810
 * Signature: undefined FUN_00688810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_00687f30 @ 0x687f30 | (global)
 * CALLEE: FUN_00687530 @ 0x687530 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00687c20 @ 0x687c20 | (global)
 * CALLEE: FUN_006883d0 @ 0x6883d0 | (global)
 * CALLEE: FUN_006859a0 @ 0x6859a0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

uint FUN_00688810(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_00609560();
  if (iVar3 == 0) {
    *(uint *)(in_ECX + 0xc) = DAT_00b7cb4c;
    return 0;
  }
  bVar1 = 3 < *(int *)(param_1 + 0x534);
  if (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) == 9) {
    iVar3 = FUN_00600f30();
    if (iVar3 != 0) {
      iVar3 = FUN_00600f30();
      if (*(char *)(iVar3 + 0x25) == '\x04') {
        bVar1 = true;
      }
    }
  }
  FUN_005dec00(1);
  if ((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0) {
    iVar3 = FUN_00600f30();
    if ((iVar3 == 0) || (bVar1)) {
      iVar3 = FUN_00600f70();
      if (iVar3 != 0) {
        iVar3 = FUN_00600f70();
        if (*(int *)(iVar3 + 0x30) != 0) {
          iVar3 = FUN_00600f70();
          if ((*(uint *)(*(int *)(iVar3 + 0x30) + 0x18) >> 1 & 1) == 0) {
            FUN_00687c20(param_1);
            goto LAB_006888fb;
          }
        }
      }
      FUN_006883d0(param_1,0);
    }
    else {
      FUN_00687530(param_1);
    }
  }
  else {
    FUN_00687f30(param_1);
  }
LAB_006888fb:
  FUN_006859a0(param_1);
  uVar2 = DAT_00b7cb4c;
  *(uint *)(in_ECX + 0xc) = DAT_00b7cb4c;
  return uVar2 & 0xffffff00;
}


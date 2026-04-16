/*
 * Decompiled function
 * Entry address: 0x4479a0
 * Signature: undefined thunk_FUN_0156b1c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint thunk_FUN_0156b1c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = FUN_006d2370();
  if (((char)uVar1 == '\0') && (*(int *)(param_1 + 0x594) != 10)) {
    uVar2 = (uint)*(short *)(param_1 + 0x22);
    uVar1 = uVar2;
    if (uVar2 < 0x1b0) {
      if ((uVar2 == 0x1af) || (uVar1 = 0, uVar2 == 0x197)) goto LAB_0156b202;
      uVar2 = uVar2 - 0x1a0;
      bVar3 = uVar2 == 0;
    }
    else {
      if (uVar2 == 0x1b5) goto LAB_0156b202;
      bVar3 = uVar2 == 0xfffffffe;
    }
    uVar1 = uVar2;
    if (!bVar3) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
LAB_0156b202:
  return uVar1 & 0xffffff00;
}


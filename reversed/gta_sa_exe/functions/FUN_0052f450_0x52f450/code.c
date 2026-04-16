/*
 * Decompiled function
 * Entry address: 0x52f450
 * Signature: undefined FUN_0052f450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined * FUN_0052f450(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(param_1 * 0x20 + 0xb88 + in_ECX);
  if (iVar1 == 0) {
    return (undefined *)0x0;
  }
  uVar2 = FUN_006a0050("FEC_JBO",iVar1,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                       &DAT_00b7147c);
  FUN_0069de90(uVar2);
  return &DAT_00b7147c;
}


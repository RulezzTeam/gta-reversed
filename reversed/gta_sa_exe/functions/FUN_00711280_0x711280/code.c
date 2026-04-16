/*
 * Decompiled function
 * Entry address: 0x711280
 * Signature: undefined FUN_00711280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00401abc @ 0x401abc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined4 FUN_00711280(undefined4 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if ((param_2 != 0) && (param_2 < 3)) {
    iVar1 = FUN_00535300();
    iVar1 = *(int *)(iVar1 + 0x2c);
    if ((iVar1 != 0) &&
       (((*(byte *)(iVar1 + 7) & 4) != 0 && (iVar1 = *(int *)(iVar1 + 0x20), 0 < iVar1)))) {
      *(short *)(in_ECX + 1) = (short)iVar1;
      in_ECX[2] = iVar1 * 0xf;
      *in_ECX = param_1;
      *(byte *)((int)in_ECX + 6) = param_2;
      uVar2 = FUN_00401abc(0);
      return uVar2;
    }
  }
  return 0;
}


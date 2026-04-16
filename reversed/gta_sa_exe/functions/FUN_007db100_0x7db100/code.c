/*
 * Decompiled function
 * Entry address: 0x7db100
 * Signature: undefined FUN_007db100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007db100(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_4;
  
  iVar2 = param_1;
  uStack_4 = 0;
  FUN_007d2be0(param_1,&uStack_4,4);
  FUN_007d2be0(iVar2,&DAT_008830f4,4);
  FUN_007d2e10(iVar2);
  FUN_007d2e30(iVar2,&DAT_008830f4,4);
  uVar1 = *(undefined4 *)(iVar2 + 0x110);
  param_1 = CONCAT13((char)uVar1,
                     CONCAT12((char)((uint)uVar1 >> 8),
                              CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18))));
  FUN_007d2be0(iVar2,&param_1,4);
  *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 0x10;
  return;
}


/*
 * Decompiled function
 * Entry address: 0xcb73e0
 * Signature: undefined FUN_00cb73e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x10000055, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined8 FUN_00cb73e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_EDX;
  byte in_AF;
  byte in_TF;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = param_2;
  uStack_28 = param_1;
  iVar1 = (*(code *)PTR_FUN_01422ea0)();
  return CONCAT44(in_EDX,iVar1 + ((int)(((uint)(in_TF & 1) * 0x100 |
                                         (uint)((int)&stack0xffffffe0 < 0) * 0x80 |
                                         (uint)(&stack0x00000000 == (undefined1 *)0x20) * 0x40 |
                                         (uint)(in_AF & 1) * 0x10 |
                                         (uint)((POPCOUNT((uint)&stack0xffffffe0 & 0xff) & 1U) == 0)
                                         * 4 | (uint)((undefined1 *)0xfffffff7 < &uStack_28)) <<
                                       0x17) >> 0x1f) * -0x28);
}


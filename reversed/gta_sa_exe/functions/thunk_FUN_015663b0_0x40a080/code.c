/*
 * Decompiled function
 * Entry address: 0x40a080
 * Signature: undefined thunk_FUN_015663b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_015663b0(int param_1,uint param_2,int param_3,byte param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = param_1 * 0x14;
  if (((*(int *)(&DAT_008e4ccc + iVar1) != 0) &&
      ((&DAT_008e4904)[(uint)(byte)(&DAT_008e4cc7)[iVar1] * 0xc] + *(int *)(&DAT_008e4cc8 + iVar1)
       == (param_2 | (uint)param_4 << 0x18))) && (*(int *)(&DAT_008e4ccc + iVar1) == param_3)) {
    LOCK();
    UNLOCK();
    return;
  }
  FUN_004089a0(param_1);
  *(uint *)(&DAT_008e4cc8 + iVar1) = param_2 & 0xffffff;
  *(int *)(&DAT_008e4ccc + iVar1) = param_3;
  (&DAT_008e4cc7)[iVar1] = param_4;
  FUN_004087e0(param_1,param_5);
  return;
}


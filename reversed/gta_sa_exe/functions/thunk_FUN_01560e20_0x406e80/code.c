/*
 * Decompiled function
 * Entry address: 0x406e80
 * Signature: undefined thunk_FUN_01560e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined2 thunk_FUN_01560e20(int param_1,int param_2,int param_3)

{
  return *(undefined2 *)
          (&DAT_00c0f358 +
          (*(int *)(&DAT_008d2540 + param_3 * 4 + param_1 * 0xc) * 0x15 + param_2) * 2);
}


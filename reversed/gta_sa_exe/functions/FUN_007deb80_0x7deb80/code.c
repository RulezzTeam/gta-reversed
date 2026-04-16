/*
 * Decompiled function
 * Entry address: 0x7deb80
 * Signature: undefined FUN_007deb80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

void FUN_007deb80(void *param_1,code *param_2,undefined4 param_3)

{
  undefined1 auStack_1f4 [488];
  undefined4 uStack_c;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (param_2 != (code *)0x0) {
    uStack_c = param_3;
    (*param_2)(auStack_1f4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  _free(param_1);
}


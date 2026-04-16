/*
 * Decompiled function
 * Entry address: 0x44d0f0
 * Signature: undefined thunk_FUN_01563fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void thunk_FUN_01563fb0(int param_1)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 0x804 + param_1 * 4);
  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(pvVar1);
  }
  pvVar1 = *(void **)(in_ECX + 0x924 + param_1 * 4);
  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(pvVar1);
  }
  pvVar1 = *(void **)(in_ECX + 0xa44 + param_1 * 4);
  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(pvVar1);
  }
  pvVar1 = *(void **)(in_ECX + 0xda4 + param_1 * 4);
  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(pvVar1);
  }
  pvVar1 = *(void **)(in_ECX + 0xb64 + param_1 * 4);
  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(pvVar1);
  }
  pvVar1 = *(void **)(in_ECX + 0xc84 + param_1 * 4);
  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(pvVar1);
  }
  *(undefined4 *)(in_ECX + 0x804 + param_1 * 4) = 0;
  *(undefined4 *)(in_ECX + 0x924 + param_1 * 4) = 0;
  *(undefined4 *)(in_ECX + 0xa44 + param_1 * 4) = 0;
  *(undefined4 *)(in_ECX + 0xda4 + param_1 * 4) = 0;
  *(undefined4 *)(in_ECX + 0xb64 + param_1 * 4) = 0;
  *(undefined4 *)(in_ECX + 0xc84 + param_1 * 4) = 0;
  return;
}


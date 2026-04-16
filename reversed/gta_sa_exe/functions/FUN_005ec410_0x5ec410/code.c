/*
 * Decompiled function
 * Entry address: 0x5ec410
 * Signature: undefined FUN_005ec410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_005ec410(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083dab1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_0086c538;
  uStack_4 = 2;
  if (in_ECX[2] != 0) {
    FUN_00571a00(in_ECX + 2);
  }
  if ((void *)in_ECX[0xc] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[0xc]);
  }
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  if ((void *)in_ECX[8] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[8]);
  }
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  if ((void *)in_ECX[4] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[4]);
  }
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  ExceptionList = pvStack_c;
  return;
}


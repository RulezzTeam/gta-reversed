/*
 * Decompiled function
 * Entry address: 0x147271c
 * Signature: undefined FUN_0147271c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<> @ 0x145b57c | (global)
 * CALLEE: FID_conflict:length_error @ 0x145ae7c | (global)
 * CALLEE: __CxxThrowException@8 @ 0x1469094 | (global)
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

void FUN_0147271c(void)

{
  undefined1 auStack_54 [28];
  undefined1 auStack_38 [40];
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041cb98;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  basic_string<>(&DAT_0041ddf0);
  uStack_8 = 0;
  FID_conflict_length_error(auStack_54);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(auStack_38,&LAB_004221c8);
}


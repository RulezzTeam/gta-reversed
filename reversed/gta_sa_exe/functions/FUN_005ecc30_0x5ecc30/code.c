/*
 * Decompiled function
 * Entry address: 0x5ecc30
 * Signature: undefined FUN_005ecc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3f60 @ 0x4f3f60 | (global)
 * CALLEE: FUN_004f4090 @ 0x4f4090 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x822d5d | (global)
 * TYPE: undefined * *[10] | undefined * *[10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void FUN_005ecc30(void)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 auStack_50 [4];
  undefined1 uStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined **appuStack_34 [10];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083db28;
  pvStack_c = ExceptionList;
  uStack_38 = 0xf;
  uStack_3c = 0;
  uStack_4c = 0;
  pcVar1 = "vector<T> too long";
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  ExceptionList = &pvStack_c;
  FUN_004f3f60(&DAT_00860ab0,pcVar2 + -0x860ab0);
  uStack_4 = 0;
  FUN_004f4090(auStack_50);
  appuStack_34[0] = &PTR_FUN_00887d68;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(appuStack_34,&DAT_00893634);
}


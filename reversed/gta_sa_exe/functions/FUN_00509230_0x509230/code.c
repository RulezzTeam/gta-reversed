/*
 * Decompiled function
 * Entry address: 0x509230
 * Signature: undefined FUN_00509230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00508930 @ 0x508930 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00509230(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *_Memory;
  uint uVar4;
  char *in_stack_00000014;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  puStack_10 = &LAB_0083c698;
  pvStack_14 = ExceptionList;
  uStack_c = 0;
  pcVar2 = in_stack_00000014;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = (int)pcVar2 - (int)(in_stack_00000014 + 1);
  ExceptionList = &pvStack_14;
  _Memory = operator_new(uVar3 + 8);
  _Memory[1] = uVar3;
  *_Memory = 0;
  pcVar2 = (char *)(_Memory + 2);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar2 = *(undefined4 *)in_stack_00000014;
    in_stack_00000014 = in_stack_00000014 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar2 = *in_stack_00000014;
    in_stack_00000014 = in_stack_00000014 + 1;
    pcVar2 = pcVar2 + 1;
  }
  FUN_00508930(_Memory,uVar3 + 8);
                    /* WARNING: Subroutine does not return */
  _free(_Memory);
}


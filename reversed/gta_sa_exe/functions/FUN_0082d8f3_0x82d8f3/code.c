/*
 * Decompiled function
 * Entry address: 0x82d8f3
 * Signature: undefined FUN_0082d8f3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00833494 @ 0x833494 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4 FUN_0082d8f3(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  
  if (DAT_00c9d430 == 0) {
    FUN_00833494();
  }
  iVar5 = 0;
  pcVar4 = DAT_00c9ac50;
  if (DAT_00c9ac50 != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + sVar2 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen(pcVar4);
    }
    puVar1 = _malloc(iVar5 * 4 + 4);
    pcVar4 = DAT_00c9ac50;
    DAT_00c9ac28 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      do {
        if (*pcVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
          _free(DAT_00c9ac50);
        }
        sVar2 = _strlen(pcVar4);
        if (*pcVar4 != '=') {
          pvVar3 = _malloc(sVar2 + 1);
          *puVar1 = pvVar3;
          if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            _free(DAT_00c9ac28);
          }
          FUN_00826590(pvVar3,pcVar4);
          puVar1 = puVar1 + 1;
        }
        pcVar4 = pcVar4 + sVar2 + 1;
      } while( true );
    }
  }
  return 0xffffffff;
}


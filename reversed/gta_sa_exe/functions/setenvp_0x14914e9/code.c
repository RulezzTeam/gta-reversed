/*
 * Decompiled function
 * Entry address: 0x14914e9
 * Signature: int __setenvp(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___initmbctable @ 0x1492ceb | (global)
 * CALLEE: _strlen @ 0x148f01c | (global)
 * CALLEE: _malloc @ 0x148eb36 | (global)
 * CALLEE: FUN_0148e90c @ 0x148e90c | (global)
 * CALLEE: _free @ 0x148eb48 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setenvp(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  
  if (_DAT_10015f70 == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  pcVar4 = _DAT_10014970;
  if (_DAT_10014970 != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + sVar2 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen(pcVar4);
    }
    puVar1 = _malloc(iVar5 * 4 + 4);
    pcVar4 = _DAT_10014970;
    _DAT_100149b8 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      do {
        if (*pcVar4 == '\0') {
          _free(_DAT_10014970);
          _DAT_10014970 = (char *)0x0;
          *puVar1 = 0;
          _DAT_10015f64 = 1;
          return 0;
        }
        sVar2 = _strlen(pcVar4);
        if (*pcVar4 != '=') {
          pvVar3 = _malloc(sVar2 + 1);
          *puVar1 = pvVar3;
          if (pvVar3 == (void *)0x0) {
            _free(_DAT_100149b8);
            _DAT_100149b8 = (undefined4 *)0x0;
            return -1;
          }
          FUN_0148e90c(pvVar3,pcVar4);
          puVar1 = puVar1 + 1;
        }
        pcVar4 = pcVar4 + sVar2 + 1;
      } while( true );
    }
  }
  return -1;
}


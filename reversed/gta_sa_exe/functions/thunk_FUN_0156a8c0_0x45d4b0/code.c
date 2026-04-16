/*
 * Decompiled function
 * Entry address: 0x45d4b0
 * Signature: undefined thunk_FUN_0156a8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_0045c850 @ 0x45c850 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void thunk_FUN_0156a8c0(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  iVar4 = 0;
  pcVar5 = &DAT_0097fb88;
  do {
    if ((&DAT_0097fb7c)[iVar4] != '\0') {
      iVar6 = 0;
      cVar2 = *pcVar5;
      pcVar1 = pcVar5;
      while (cVar2 != '\0') {
        cVar2 = *pcVar1;
        if (cVar2 == '\x01') {
          iVar3 = (int)*(short *)(pcVar5 + iVar6 + 0x1a);
LAB_0156a90c:
          FUN_004087e0(iVar3,0);
        }
        else {
          if (cVar2 == '\x02') {
            iVar3 = (int)*(short *)(pcVar5 + iVar6 + 0x1a);
            goto LAB_0156a90c;
          }
          if (cVar2 == '\x03') {
            iVar3 = (int)*(short *)(pcVar5 + iVar6 + 2);
            goto LAB_0156a90c;
          }
        }
        iVar3 = FUN_0045c850(*pcVar1);
        iVar6 = iVar6 + iVar3;
        pcVar1 = pcVar5 + iVar6;
        cVar2 = pcVar5[iVar6];
      }
    }
    pcVar5 = pcVar5 + 100000;
    iVar4 = iVar4 + 1;
    if (0xa43087 < (int)pcVar5) {
      thunk_FUN_0040ea15(0);
      return;
    }
  } while( true );
}


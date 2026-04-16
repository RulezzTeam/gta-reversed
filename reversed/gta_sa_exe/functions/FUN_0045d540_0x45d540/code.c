/*
 * Decompiled function
 * Entry address: 0x45d540
 * Signature: undefined FUN_0045d540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156ed70 @ 0x45cea0 | (global)
 * CALLEE: FUN_0045c850 @ 0x45c850 | (global)
 * CALLEE: thunk_FUN_00403cf3 @ 0x45ca70 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 */

int FUN_0045d540(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_10;
  int iStack_c;
  char *pcStack_8;
  
  iVar9 = 0;
  iStack_10 = 0;
  piVar8 = DAT_00b74490;
  do {
    uVar4 = (uint)DAT_0097fb6c + iStack_10 & 0x80000007;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
    }
    if ((&DAT_0097fb7c)[uVar4] != '\0') {
      iVar5 = uVar4 * 100000;
      pcVar6 = &DAT_0097fb88 + iVar5;
      iVar10 = 0;
      cVar2 = *pcVar6;
      pcVar1 = pcVar6;
      while (cVar2 != '\0') {
        if (*pcVar1 == '\x03') {
          if (iVar9 == 0) {
            iVar9 = thunk_FUN_0156ed70(pcVar1,1,iVar5 + 0x97fb90 + iVar10);
          }
        }
        else if ((*pcVar1 == '\x04') && (iVar9 != 0)) {
          iVar3 = (&DAT_0097f838)[(byte)(&DAT_0097fb89)[iVar10 + iVar5]];
          if ((*(byte *)(iVar3 + piVar8[1]) & 0x80) == 0) {
            iVar7 = iVar3 * 0x7c4 + *piVar8;
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 == iVar9) {
            if (*(char *)(iVar3 + piVar8[1]) < '\0') {
              iVar5 = 0;
            }
            else {
              iVar5 = iVar3 * 0x7c4 + *piVar8;
            }
            iStack_c = iVar10;
            pcStack_8 = pcVar6;
            thunk_FUN_00403cf3(iVar5,0x3f800000,&iStack_c);
            return iVar9;
          }
        }
        uVar11 = FUN_0045c850(*pcVar1);
        piVar8 = (int *)((ulonglong)uVar11 >> 0x20);
        iVar10 = iVar10 + (int)uVar11;
        pcVar1 = pcVar6 + iVar10;
        cVar2 = pcVar6[iVar10];
      }
    }
    iStack_10 = iStack_10 + 1;
    if (7 < iStack_10) {
      return 0;
    }
  } while( true );
}


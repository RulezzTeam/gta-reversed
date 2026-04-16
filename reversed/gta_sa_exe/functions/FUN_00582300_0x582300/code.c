/*
 * Decompiled function
 * Entry address: 0x582300
 * Signature: undefined FUN_00582300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005820e0 @ 0x5820e0 | (global)
 * CALLEE: FUN_00581990 @ 0x581990 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

byte FUN_00582300(char param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,byte param_6,undefined1 param_7,char param_8,undefined1 param_9)

{
  char cVar1;
  byte bVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iStack_4;
  
  bVar2 = DAT_00ba82e3;
  pvVar3 = operator_new(0x418);
  uVar9 = (uint)bVar2;
  (&DAT_00ba82d8)[uVar9] = pvVar3;
  (&DAT_00ba82e0)[uVar9] = 1;
  *(char *)((int)pvVar3 + 0x40) = param_1;
  if (param_1 == '\0') {
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x3f6) = 0;
    if (3 < param_6) {
      param_6 = 4;
    }
    *(byte *)((&DAT_00ba82d8)[uVar9] + 0x3f7) = param_6;
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x415) = 0;
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x3f8) = param_7;
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x3f9) = 1;
    *(undefined4 *)((&DAT_00ba82d8)[uVar9] + 0x40c) = param_3;
    *(undefined4 *)((&DAT_00ba82d8)[uVar9] + 0x410) = param_4;
    *(bool *)((&DAT_00ba82d8)[uVar9] + 0x414) = param_8 != '\0';
    if (param_2 == (char *)0x0) {
      *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x3cc) = 0;
    }
    else {
      pcVar4 = (char *)((&DAT_00ba82d8)[uVar9] + 0x3cc);
      do {
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x416) = 0x9d;
    FUN_00581990(bVar2,1,1,1,1,1,1,1,1,1,1,1,1);
    iVar7 = 0;
    iVar5 = 0;
    _param_1 = 0;
    iVar8 = 0x3fc;
    iStack_4 = 4;
    do {
      *(undefined4 *)((&DAT_00ba82d8)[uVar9] + iVar8) = param_5;
      *(undefined1 *)(iVar7 + 0x3ee + (&DAT_00ba82d8)[uVar9]) = param_9;
      *(undefined1 *)(iVar7 + 0x3f2 + (&DAT_00ba82d8)[uVar9]) = 0xff;
      *(undefined1 *)(_param_1 + 0x3a4 + (&DAT_00ba82d8)[uVar9]) = 0;
      iVar6 = 0;
      iVar10 = 0xc;
      do {
        *(undefined1 *)(iVar5 + 0x41 + (&DAT_00ba82d8)[uVar9]) = 0;
        *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x3e2 + iVar6) = 0;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 10;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      _param_1 = _param_1 + 10;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 4;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
    DAT_00ba82e3 = DAT_00ba82e3 + 1;
    return bVar2;
  }
  if (param_1 == '\x01') {
    *(undefined4 *)((&DAT_00ba82d8)[uVar9] + 0x3fc) = param_5;
    *(bool *)((&DAT_00ba82d8)[uVar9] + 0x414) = param_8 != '\0';
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x3f8) = param_7;
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x3f9) = 1;
    if (7 < param_6) {
      param_6 = 8;
    }
    *(byte *)((&DAT_00ba82d8)[uVar9] + 0x3f7) = param_6;
    *(undefined4 *)((&DAT_00ba82d8)[uVar9] + 0x40c) = param_3;
    *(undefined4 *)((&DAT_00ba82d8)[uVar9] + 0x410) = param_4;
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x416) = 0x9d;
    *(undefined1 *)((&DAT_00ba82d8)[uVar9] + 0x415) = 0;
    cVar1 = *(char *)((&DAT_00ba82d8)[uVar9] + 0x3f7);
    *(char *)((&DAT_00ba82d8)[uVar9] + 0x3f6) = cVar1 * cVar1;
    FUN_005820e0(bVar2);
  }
  DAT_00ba82e3 = DAT_00ba82e3 + 1;
  return bVar2;
}


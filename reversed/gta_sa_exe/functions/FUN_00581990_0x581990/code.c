/*
 * Decompiled function
 * Entry address: 0x581990
 * Signature: undefined FUN_00581990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00581990(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                 undefined1 param_9,undefined1 param_10,undefined1 param_11,undefined1 param_12,
                 undefined1 param_13)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3d6) = param_2;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3d7) = param_3;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3d8) = param_4;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3d9) = param_5;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3da) = param_6;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3db) = param_7;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3dc) = param_8;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3dd) = param_9;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3de) = param_10;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3df) = param_11;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3e0) = param_12;
  *(undefined1 *)((&DAT_00ba82d8)[uVar3] + 0x3e1) = param_13;
  while( true ) {
    iVar1 = (&DAT_00ba82d8)[uVar3];
    iVar2 = (int)*(char *)(iVar1 + 0x415);
    if (((*(char *)(iVar2 + 0x3d6 + iVar1) != '\0') &&
        (*(char *)(iVar1 + 0x41 + iVar2 * 10) != '\0')) ||
       ((int)(uint)*(byte *)(iVar1 + 0x3f6) <= iVar2)) break;
    *(char *)(iVar1 + 0x415) = *(char *)(iVar1 + 0x415) + '\x01';
  }
  iVar1 = (&DAT_00ba82d8)[uVar3];
  if ((int)(uint)*(byte *)(iVar1 + 0x3f6) <= (int)*(char *)(iVar1 + 0x415)) {
    *(undefined1 *)(iVar1 + 0x415) = 0;
    while( true ) {
      iVar1 = (&DAT_00ba82d8)[uVar3];
      iVar2 = (int)*(char *)(iVar1 + 0x415);
      if (((*(char *)(iVar2 + 0x3d6 + iVar1) != '\0') &&
          (*(char *)(iVar1 + 0x41 + iVar2 * 10) != '\0')) ||
         ((int)(uint)*(byte *)(iVar1 + 0x3f6) <= iVar2)) break;
      *(char *)(iVar1 + 0x415) = *(char *)(iVar1 + 0x415) + '\x01';
    }
  }
  iVar1 = (&DAT_00ba82d8)[uVar3];
  if ((int)(uint)*(byte *)(iVar1 + 0x3f6) <= (int)*(char *)(iVar1 + 0x415)) {
    *(undefined1 *)(iVar1 + 0x415) = 0;
  }
  return;
}


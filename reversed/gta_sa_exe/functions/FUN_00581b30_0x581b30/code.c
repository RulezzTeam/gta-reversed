/*
 * Decompiled function
 * Entry address: 0x581b30
 * Signature: undefined FUN_00581b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

void FUN_00581b30(byte param_1,byte param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  *(undefined1 *)(param_2 + 0x3d6 + (&DAT_00ba82d8)[uVar3]) = param_3;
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


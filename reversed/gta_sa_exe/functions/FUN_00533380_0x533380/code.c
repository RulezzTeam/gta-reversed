/*
 * Decompiled function
 * Entry address: 0x533380
 * Signature: undefined FUN_00533380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

undefined4 * FUN_00533380(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  bVar1 = *(byte *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0xd);
  iVar3 = 0;
  if (bVar1 != 0) {
    do {
      iVar2 = FUN_004c4c70(iVar3);
      if ((*(char *)(iVar2 + 0xc) == '\b') && (*(int *)(iVar2 + 0x10) == param_2)) {
        if (*(int *)(in_ECX + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
        }
        FUN_0059c890(param_1,*(undefined4 *)(in_ECX + 0x14),iVar2);
        return param_1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)bVar1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}


/*
 * Decompiled function
 * Entry address: 0x721140
 * Signature: undefined FUN_00721140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_00721140(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar1 = &DAT_00c802e8;
  do {
    if (*pcVar1 == '\0') {
      if (iVar3 != -1) {
        iVar2 = iVar3 * 0x30;
        (&DAT_00c802ec)[iVar3 * 0xc] = param_1;
        (&DAT_00c802f4)[iVar3 * 0xc] = param_3 + 3.0;
        (&DAT_00c802f0)[iVar3 * 0xc] = param_2;
        (&DAT_00c802f8)[iVar3 * 0xc] = param_4;
        (&DAT_00c802fc)[iVar3 * 0xc] = param_9;
        (&DAT_00c80300)[iVar3 * 0xc] = param_10;
        (&DAT_00c80304)[iVar3 * 0xc] = param_11;
        *(undefined4 *)(&DAT_00c80308 + iVar2) = param_5;
        *(undefined4 *)(&DAT_00c8030c + iVar2) = param_6;
        *(undefined4 *)(&DAT_00c80310 + iVar2) = param_7;
        *(undefined4 *)(&DAT_00c80314 + iVar2) = param_8;
        (&DAT_00c802e8)[iVar2] = 1;
      }
      return;
    }
    pcVar1 = pcVar1 + 0x30;
    iVar3 = iVar3 + 1;
  } while ((int)pcVar1 < 0xc803d8);
  return;
}


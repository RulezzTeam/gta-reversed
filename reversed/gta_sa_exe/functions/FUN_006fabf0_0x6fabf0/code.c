/*
 * Decompiled function
 * Entry address: 0x6fabf0
 * Signature: undefined FUN_006fabf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006fabf0(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x31) == '\0') {
    *(undefined1 *)(in_ECX + 0x2f) = 0;
  }
  if (((*(byte *)(in_ECX + 0x36) & 0x10) != 0) && (*(int *)(in_ECX + 0x38) == 0)) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    DAT_00c3e038 = DAT_00c3e038 + -1;
    return;
  }
  if ((((*(byte *)(in_ECX + 0x34) & 1) == 0) ||
      (((DAT_00c3e030 == '\0' || (*(int *)(in_ECX + 0xc) != 2)) &&
       (cVar2 = FUN_0056a490(), cVar2 != '\0')))) && ((*(byte *)(in_ECX + 0x34) & 2) == 0)) {
    if ((*(byte *)(in_ECX + 0x36) & 2) != 0) {
      if (DAT_00b6f03c == 0) {
        puVar4 = &DAT_00b6f02c;
      }
      else {
        puVar4 = (undefined4 *)(DAT_00b6f03c + 0x30);
      }
      if (*(float *)(in_ECX + 8) < (float)puVar4[2]) goto LAB_006fad98;
    }
    bVar1 = *(byte *)(in_ECX + 0x2f);
    if ((*(byte *)(in_ECX + 0x30) < bVar1) || (bVar1 < *(byte *)(in_ECX + 0x30))) {
      uVar3 = FUN_00821b40();
      *(undefined1 *)(in_ECX + 0x30) = uVar3;
      if (DAT_00c3e034 != 0) {
        *(byte *)(in_ECX + 0x30) = bVar1;
      }
    }
    if ((*(int *)(in_ECX + 0xc) == 2) &&
       (DAT_008d4b5c = DAT_008d4b5c - DAT_00b7cb5c * 0.06, DAT_008d4b5c < 0.6)) {
      DAT_008d4b5c = 0.6;
    }
  }
  else {
LAB_006fad98:
    uVar3 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x30) = uVar3;
  }
  if ((*(char *)(in_ECX + 0x30) == '\0') && (*(char *)(in_ECX + 0x35) == '\0')) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    DAT_00c3e038 = DAT_00c3e038 + -1;
  }
  *(undefined1 *)(in_ECX + 0x35) = 0;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  return;
}


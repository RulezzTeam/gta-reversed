/*
 * Decompiled function
 * Entry address: 0x5d30c0
 * Signature: undefined FUN_005d30c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_005d30c0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *in_ECX;
  char *pcVar3;
  
  *(undefined1 *)(param_1 + 0x13) = *in_ECX;
  *(undefined1 *)((int)param_1 + 0x4d) = in_ECX[1];
  *(undefined1 *)((int)param_1 + 0x4e) = in_ECX[2];
  *param_1 = *(undefined4 *)(in_ECX + 4);
  param_1[1] = *(undefined4 *)(in_ECX + 8);
  param_1[2] = *(undefined4 *)(in_ECX + 0xc);
  param_1[3] = *(undefined4 *)(in_ECX + 0x10);
  param_1[4] = *(undefined4 *)(in_ECX + 0x14);
  param_1[5] = *(undefined4 *)(in_ECX + 0x18);
  param_1[6] = *(undefined4 *)(in_ECX + 0x1c);
  param_1[7] = *(undefined4 *)(in_ECX + 0x20);
  param_1[8] = *(undefined4 *)(in_ECX + 0x24);
  param_1[9] = *(undefined4 *)(in_ECX + 0x28);
  param_1[10] = *(undefined4 *)(in_ECX + 0x2c);
  param_1[0xb] = *(undefined4 *)(in_ECX + 0x30);
  param_1[0xc] = *(undefined4 *)(in_ECX + 0x34);
  param_1[0xd] = *(undefined4 *)(in_ECX + 0x38);
  param_1[0xe] = *(undefined4 *)(in_ECX + 0x3c);
  pcVar3 = in_ECX + 0x44;
  param_1[0xf] = *(undefined4 *)(in_ECX + 0x40);
  param_1[0x10] = 0;
  iVar2 = 0x44 - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)param_1 + iVar2] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)((int)param_1 + 0x4f) = in_ECX[0x4c];
  return;
}


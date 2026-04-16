/*
 * Decompiled function
 * Entry address: 0x6d6a40
 * Signature: undefined FUN_006d6a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532ae0 @ 0x532ae0 | (global)
 * CALLEE: FUN_006d10e0 @ 0x6d10e0 | (global)
 * CALLEE: FUN_004c89b0 @ 0x4c89b0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

void FUN_006d6a40(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int in_ECX;
  
  FUN_00532ae0(param_1);
  FUN_006d10e0((&DAT_00a9b0c8)[param_1]);
  *(undefined1 *)(in_ECX + 0x438) = DAT_00b4e478;
  *(undefined1 *)(in_ECX + 0x439) = DAT_00b4e479;
  uVar1 = FUN_004c89b0(param_1);
  *(undefined1 *)(in_ECX + 0x488) = uVar1;
  switch(*(undefined2 *)(in_ECX + 0x22)) {
  case 0x1b9:
  case 0x1d0:
  case 0x1d1:
  case 0x1f5:
  case 0x234:
    bVar2 = *(byte *)(in_ECX + 0x42c) | 0x80;
    break;
  default:
    bVar2 = *(byte *)(in_ECX + 0x42c) & 0x7f;
  }
  *(byte *)(in_ECX + 0x42c) = bVar2;
  switch(*(undefined2 *)(in_ECX + 0x22)) {
  case 0x1dc:
  case 0x201:
    *(undefined1 *)(in_ECX + 0x513) = 1;
    return;
  case 0x1ff:
    *(undefined1 *)(in_ECX + 0x513) = 2;
    return;
  case 0x208:
  case 0x240:
    *(undefined1 *)(in_ECX + 0x513) = 3;
  }
  return;
}


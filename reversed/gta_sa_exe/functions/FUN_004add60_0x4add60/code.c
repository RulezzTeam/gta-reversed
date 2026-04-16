/*
 * Decompiled function
 * Entry address: 0x4add60
 * Signature: undefined FUN_004add60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_004add60(undefined1 *param_1)

{
  int in_ECX;
  
  *param_1 = 0;
  switch(*(undefined4 *)(in_ECX + 0x1c)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x2e:
    if (*(char *)(in_ECX + 0x41) != '\0') {
      *param_1 = 1;
      return;
    }
    break;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x26:
  case 0x34:
    if ((*(char *)(in_ECX + 0x41) != '\0') && (*(int *)(in_ECX + 0x20) == 9)) {
      *param_1 = 1;
    }
  }
  return;
}


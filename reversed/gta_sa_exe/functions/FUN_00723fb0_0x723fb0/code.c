/*
 * Decompiled function
 * Entry address: 0x723fb0
 * Signature: undefined FUN_00723fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: int | int
 */

void FUN_00723fb0(void)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = DAT_00b7cb84;
  puVar2 = &DAT_00c7c768;
  do {
    if (((char)puVar2[-2] != '\0') && (*puVar2 <= iVar1 - puVar2[-1])) {
      *(undefined1 *)(puVar2 + -2) = 0;
    }
    if (((char)puVar2[9] != '\0') && (puVar2[0xb] <= iVar1 - puVar2[10])) {
      *(undefined1 *)(puVar2 + 9) = 0;
    }
    if (((char)puVar2[0x14] != '\0') && (puVar2[0x16] <= iVar1 - puVar2[0x15])) {
      *(undefined1 *)(puVar2 + 0x14) = 0;
    }
    if (((char)puVar2[0x1f] != '\0') && (puVar2[0x21] <= iVar1 - puVar2[0x20])) {
      *(undefined1 *)(puVar2 + 0x1f) = 0;
    }
    if (((char)puVar2[0x2a] != '\0') && (puVar2[0x2c] <= iVar1 - puVar2[0x2b])) {
      *(undefined1 *)(puVar2 + 0x2a) = 0;
    }
    if (((char)puVar2[0x35] != '\0') && (puVar2[0x37] <= iVar1 - puVar2[0x36])) {
      *(undefined1 *)(puVar2 + 0x35) = 0;
    }
    if (((char)puVar2[0x40] != '\0') && (puVar2[0x42] <= iVar1 - puVar2[0x41])) {
      *(undefined1 *)(puVar2 + 0x40) = 0;
    }
    if (((char)puVar2[0x4b] != '\0') && (puVar2[0x4d] <= iVar1 - puVar2[0x4c])) {
      *(undefined1 *)(puVar2 + 0x4b) = 0;
    }
    puVar2 = puVar2 + 0x58;
  } while ((int)puVar2 < 0xc7ca28);
  return;
}


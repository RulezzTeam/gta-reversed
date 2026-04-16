/*
 * Decompiled function
 * Entry address: 0x6e0968
 * Signature: undefined FUN_006e0968(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_006e0968(void)

{
  byte bVar1;
  int in_ECX;
  int unaff_ESI;
  
  if ((&DAT_00b73569)[in_ECX] == '\0') {
    if (((&DAT_00b73569)[(in_ECX + 4) % 5] != '\0') && ((&DAT_00b73569)[(in_ECX + 1) % 5] == '\0'))
    {
      bVar1 = *(byte *)(unaff_ESI + 0x42d);
      *(undefined4 *)(unaff_ESI + 0x514) = 0;
      if ((char)bVar1 < '\0') {
        *(byte *)(unaff_ESI + 0x42d) = bVar1 & 0x7f;
        return;
      }
      *(byte *)(unaff_ESI + 0x42d) = bVar1 | 0x80;
      return;
    }
  }
  else if (((&DAT_00b73569)[(in_ECX + 4) % 5] != '\0') &&
          ((&DAT_00b73569)[(in_ECX + 3) % 5] != '\0')) {
    *(undefined4 *)(unaff_ESI + 0x514) = 1;
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x514) = 0;
  return;
}


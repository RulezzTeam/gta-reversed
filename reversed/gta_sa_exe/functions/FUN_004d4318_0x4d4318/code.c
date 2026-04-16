/*
 * Decompiled function
 * Entry address: 0x4d4318
 * Signature: undefined FUN_004d4318(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_004d4318(void)

{
  int *in_EAX;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    do {
      if (*in_EAX == unaff_ESI) {
        return;
      }
      in_EAX = in_EAX + 6;
      in_ECX = in_ECX + 1;
    } while (in_ECX < in_EDX);
  }
  return;
}


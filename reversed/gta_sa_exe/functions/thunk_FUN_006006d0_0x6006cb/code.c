/*
 * Decompiled function
 * Entry address: 0x6006cb
 * Signature: undefined thunk_FUN_006006d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void thunk_FUN_006006d0(void)

{
  undefined1 *in_EAX;
  int in_ECX;
  undefined1 *in_EDX;
  undefined1 *unaff_EBP;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  
  do {
    *(undefined4 *)(in_EAX + -0x18) = *(undefined4 *)(in_EDX + -0x1a);
    *in_EAX = in_EAX[unaff_EDI];
    in_EAX[1] = in_EDX[-1];
    in_EAX[2] = *in_EDX;
    in_EAX[3] = in_EDX[1];
    *unaff_ESI = unaff_ESI[unaff_EDI];
    unaff_ESI[1] = *unaff_EBP;
    in_EAX = in_EAX + 4;
    in_EDX = in_EDX + 4;
    unaff_ESI = unaff_ESI + 2;
    unaff_EBP = unaff_EBP + 2;
    in_ECX = in_ECX + -1;
  } while (in_ECX != 0);
  return;
}


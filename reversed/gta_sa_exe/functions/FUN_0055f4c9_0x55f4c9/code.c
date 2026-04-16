/*
 * Decompiled function
 * Entry address: 0x55f4c9
 * Signature: undefined FUN_0055f4c9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float * | float
 */

void FUN_0055f4c9(void)

{
  byte bVar1;
  float *in_EAX;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  int unaff_EDI;
  
  *in_EAX = (float)unaff_EDI;
  in_EAX[1] = (float)(byte)(&DAT_00b7c310)[in_ECX];
  in_EAX[2] = (float)(byte)(&DAT_00b7c258)[in_ECX];
  in_EAX[3] = (float)(byte)(&DAT_00b7c1a0)[in_ECX];
  in_EAX[4] = (float)(byte)(&DAT_00b7c0e8)[in_ECX];
  in_EAX[5] = (float)(byte)(&DAT_00b7c030)[in_ECX];
  *(ushort *)(in_EAX + 9) = (ushort)(byte)(&DAT_00b7bf78)[in_ECX];
  *(ushort *)((int)in_EAX + 0x26) = (ushort)(byte)(&DAT_00b7bec0)[in_ECX];
  *(ushort *)(in_EAX + 10) = (ushort)(byte)(&DAT_00b7be08)[in_ECX];
  *(ushort *)((int)in_EAX + 0x2a) = (ushort)(byte)(&DAT_00b7bd50)[in_ECX];
  *(ushort *)(in_EAX + 0xb) = (ushort)(byte)(&DAT_00b7bc98)[in_ECX];
  *(ushort *)((int)in_EAX + 0x2e) = (ushort)(byte)(&DAT_00b7bbe0)[in_ECX];
  *(ushort *)(in_EAX + 0xc) = (ushort)(byte)(&DAT_00b7bb28)[in_ECX];
  *(ushort *)((int)in_EAX + 0x32) = (ushort)(byte)(&DAT_00b7ba70)[in_ECX];
  *(ushort *)(in_EAX + 0xd) = (ushort)(byte)(&DAT_00b7b9b8)[in_ECX];
  *(ushort *)((int)in_EAX + 0x36) = (ushort)(byte)(&DAT_00b7b900)[in_ECX];
  *(ushort *)(in_EAX + 0xe) = (ushort)(byte)(&DAT_00b7b848)[in_ECX];
  *(ushort *)((int)in_EAX + 0x3a) = (ushort)(byte)(&DAT_00b7b790)[in_ECX];
  in_EAX[0xf] = (float)(int)(char)(&DAT_00b7b6d8)[in_ECX];
  in_EAX[0x10] = (float)(int)(char)(&DAT_00b7b620)[in_ECX];
  in_EAX[0x11] = (float)(int)(char)(&DAT_00b7b568)[in_ECX];
  *(ushort *)(in_EAX + 0x12) = (ushort)(byte)(&DAT_00b7b4b0)[in_ECX];
  *(ushort *)((int)in_EAX + 0x4a) = (ushort)(byte)(&DAT_00b7b3f8)[in_ECX];
  *(ushort *)(in_EAX + 0x13) = (ushort)(byte)(&DAT_00b7b340)[in_ECX];
  in_EAX[0x14] = (float)(int)*(short *)(&DAT_00b7b1d0 + in_ECX * 2);
  in_EAX[0x15] = (float)(int)*(short *)(&DAT_00b7b060 + in_ECX * 2);
  in_EAX[0x16] = (float)(byte)(&DAT_00b7afa8)[in_ECX];
  *(ushort *)(in_EAX + 0x17) = (ushort)(byte)(&DAT_00b7aef0)[in_ECX];
  *(ushort *)((int)in_EAX + 0x5e) = (ushort)(byte)(&DAT_00b7ae38)[in_ECX];
  *(ushort *)(in_EAX + 0x18) = (ushort)(byte)(&DAT_00b7ad80)[in_ECX];
  *(ushort *)((int)in_EAX + 0x62) = (ushort)(byte)(&DAT_00b7acc8)[in_ECX];
  *(ushort *)(in_EAX + 0x19) = (ushort)(byte)(&DAT_00b7ac10)[in_ECX];
  *(ushort *)((int)in_EAX + 0x66) = (ushort)(byte)(&DAT_00b7ab58)[unaff_ESI + in_EDX];
  in_EAX[0x1a] = (float)(byte)(&DAT_00b7aaa0)[unaff_ESI + in_EDX];
  in_EAX[0x1b] = (float)(byte)(&DAT_00b7a9e8)[unaff_ESI + in_EDX];
  in_EAX[0x1c] = (float)(byte)(&DAT_00b7a930)[unaff_ESI + in_EDX];
  in_EAX[0x1d] = (float)(byte)(&DAT_00b7a878)[unaff_ESI + in_EDX];
  in_EAX[0x1e] = (float)(byte)(&DAT_00b7a7c0)[unaff_ESI + in_EDX];
  in_EAX[0x1f] = (float)(byte)(&DAT_00b7a708)[unaff_ESI + in_EDX];
  in_EAX[0x20] = (float)(byte)(&DAT_00b7a650)[unaff_ESI + in_EDX];
  in_EAX[0x21] = (float)(byte)(&DAT_00b7a598)[unaff_ESI + in_EDX];
  in_EAX[0x22] = (float)(byte)(&DAT_00b7a4e0)[unaff_ESI + in_EDX];
  in_EAX[0x23] = (float)(byte)(&DAT_00b7a428)[unaff_ESI + in_EDX];
  in_EAX[0x24] = (float)(byte)(&DAT_00b7a370)[unaff_ESI + in_EDX];
  in_EAX[0x25] = (float)(byte)(&DAT_00b7a2b8)[unaff_ESI + in_EDX];
  in_EAX[0x26] = (float)(byte)(&DAT_00b7a200)[unaff_ESI + in_EDX];
  in_EAX[0x27] = (float)(uint)(byte)(&DAT_00b7a148)[unaff_ESI + in_EDX];
  *(ushort *)(in_EAX + 0x28) = (ushort)(byte)(&DAT_00b7a090)[unaff_ESI + in_EDX];
  bVar1 = (&DAT_00b79fd8)[unaff_ESI + in_EDX];
  in_EAX[0x2a] = 1.0;
  in_EAX[0x29] = (float)bVar1 * 0.01;
  return;
}


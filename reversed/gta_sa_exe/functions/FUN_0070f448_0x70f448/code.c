/*
 * Decompiled function
 * Entry address: 0x70f448
 * Signature: undefined FUN_0070f448(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0070e1c0 @ 0x70e1c0 | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: byte * | byte
 */

void FUN_0070f448(void)

{
  short sVar1;
  int iVar2;
  int in_EAX;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  byte *in_stack_00000024;
  undefined1 uStack00000028;
  undefined1 uStack00000029;
  undefined1 uStack0000002a;
  undefined1 uStack0000002b;
  undefined1 in_stack_0000002c;
  
  iVar2 = DAT_00c6a158;
  DAT_00c6a15c = 1;
  fStack0000000c = in_stack_00000018 - in_stack_00000020;
  fStack00000008 = in_stack_00000014 + in_stack_0000001c;
  fStack00000004 = in_stack_00000018 + in_stack_00000020;
  uStack00000028 = (undefined1)((uint)*in_stack_00000024 * in_EAX >> 8);
  uStack00000029 = (undefined1)((uint)in_stack_00000024[1] * in_EAX >> 8);
  uStack0000002a = (undefined1)((uint)in_stack_00000024[2] * in_EAX >> 8);
  uStack0000002b = in_stack_0000002c;
  FUN_0070e1c0(&DAT_00c5f958 + DAT_00c6a158 * 0x1c,&stack0x00000000,&stack0x00000028,
               &stack0x00000028,&stack0x00000028,&stack0x00000028);
  sVar1 = (short)iVar2 * 4;
  (&DAT_00c4b95a)[iVar2 * 6] = sVar1 + 1;
  (&DAT_00c4b95e)[iVar2 * 6] = sVar1 + 3;
  DAT_00c6a158 = iVar2 + 1;
  (&DAT_00c4b958)[iVar2 * 6] = sVar1;
  (&DAT_00c4b95c)[iVar2 * 6] = sVar1 + 2;
  (&DAT_00c4b960)[iVar2 * 6] = sVar1;
  (&DAT_00c4b962)[iVar2 * 6] = sVar1 + 2;
  if (0x17f < iVar2 + 1) {
    FUN_0070cf20();
    return;
  }
  return;
}


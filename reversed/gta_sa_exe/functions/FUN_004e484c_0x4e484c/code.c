/*
 * Decompiled function
 * Entry address: 0x4e484c
 * Signature: undefined FUN_004e484c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8ed0 @ 0x4d8ed0 | (global)
 * TYPE: int | int
 */

void FUN_004e484c(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  
  if (((&DAT_00b61c38)[(short)in_EAX * 0xe] == 0) || ((&DAT_00b61c38)[(short)in_EAX * 0xe] == 4)) {
    FUN_004d8ed0(*(undefined2 *)(unaff_ESI + 0xa6),*(undefined2 *)(unaff_ESI + 0xa4),in_EAX + 0x14);
    (&DAT_00b61c38)[*(short *)(unaff_ESI + 0xa8) * 0xe] = 1;
    (&DAT_00b61c46)[*(short *)(unaff_ESI + 0xa8) * 0xe] = *(undefined2 *)(unaff_ESI + 0xa6);
    (&DAT_00b61c44)[*(short *)(unaff_ESI + 0xa8) * 0xe] = *(undefined2 *)(unaff_ESI + 0xa4);
    iVar1 = DAT_00b7cb84;
    (&DAT_00b61c3c)[*(short *)(unaff_ESI + 0xa8) * 7] = unaff_ESI;
    (&DAT_00b61c48)[*(short *)(unaff_ESI + 0xa8) * 7] = iVar1 + param_2;
    (&DAT_00b61c4e)[*(short *)(unaff_ESI + 0xa8) * 0xe] = *(undefined2 *)(unaff_ESI + 0x92);
    (&DAT_00b61c4c)[*(short *)(unaff_ESI + 0xa8) * 0xe] = *(undefined2 *)(unaff_ESI + 0xb0);
    (&DAT_00b61c50)[*(short *)(unaff_ESI + 0xa8) * 0x1c] = *(undefined1 *)(unaff_ESI + 0x9c);
  }
  return;
}


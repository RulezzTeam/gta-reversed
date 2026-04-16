/*
 * Decompiled function
 * Entry address: 0x407480
 * Signature: undefined thunk_FUN_015674c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 * TYPE: int | int
 */

void thunk_FUN_015674c0(short *param_1)

{
  short *in_ECX;
  int iVar1;
  short sVar2;
  
  iVar1 = (int)in_ECX - DAT_009654b4;
  sVar2 = ((short)(iVar1 / 0x14) + (short)(iVar1 >> 0x1f)) -
          (short)((longlong)iVar1 * 0x66666667 >> 0x3f);
  iVar1 = (int)param_1 - DAT_009654b4;
  *in_ECX = *param_1;
  in_ECX[1] = ((short)(iVar1 / 0x14) + (short)(iVar1 >> 0x1f)) -
              (short)((longlong)iVar1 * 0x66666667 >> 0x3f);
  *param_1 = sVar2;
  *(short *)(DAT_009654b4 + 2 + *in_ECX * 0x14) = sVar2;
  return;
}


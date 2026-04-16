/*
 * Decompiled function
 * Entry address: 0x6f5f80
 * Signature: undefined FUN_006f5f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: short * | short
 * TYPE: float | float
 * TYPE: int | int
 */

undefined1 FUN_006f5f80(void)

{
  char cVar1;
  short *in_ECX;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [37];
  undefined1 uStack_7;
  
  if (*(char *)((int)in_ECX + 9) != '\0') {
    return (char)in_ECX[4];
  }
  iStack_3c = (int)in_ECX[2];
  fStack_38 = (float)(int)*in_ECX * 0.125;
  fStack_34 = (float)(int)in_ECX[1] * 0.125;
  fStack_30 = (float)iStack_3c * 0.125 + 1.0;
  cVar1 = FUN_005674e0(&fStack_38,0xc47a0000,auStack_2c,&iStack_3c,1,0,0,0,0,0,0);
  if (cVar1 != '\0') {
    *(undefined1 *)(in_ECX + 4) = uStack_7;
    *(undefined1 *)((int)in_ECX + 9) = 1;
    return uStack_7;
  }
  return 0x48;
}


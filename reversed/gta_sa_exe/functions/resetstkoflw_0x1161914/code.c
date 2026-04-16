/*
 * Decompiled function
 * Entry address: 0x1161914
 * Signature: int __resetstkoflw(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155761a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557712, 4) | (global)
 * CALLEE: ? @ (ram, 0x155775e, 4) | (global)
 * CALLEE: ? @ (ram, 0x15575e6, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* Library Function - Single Match
    __resetstkoflw
   
   Library: Visual Studio 2003 Release */

int __cdecl __resetstkoflw(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_60;
  undefined1 auStack_50 [4];
  int iStack_4c;
  uint uStack_2c;
  int iStack_28;
  int iStack_20;
  uint uStack_1c;
  byte bStack_17;
  undefined1 auStack_10 [4];
  int iStack_c;
  uint uStack_8;
  
  uStack_60 = 0x1161925;
  iVar1 = (*DAT_0155761a)(&uStack_60,&uStack_2c,0x1c);
  if (iVar1 != 0) {
    (*DAT_01557712)(auStack_50);
    uVar3 = (~(iStack_4c - 1U) & (uint)&uStack_60) - iStack_4c;
    uVar2 = ((-(uint)(DAT_014227f4 != 1) & 0xfffffff1) + 0x11) * iStack_4c + iStack_28;
    iStack_c = iStack_4c;
    if (uVar2 <= uVar3) {
      uStack_8 = uVar3;
      if (DAT_014227f4 != 1) {
        uStack_8 = iStack_28;
        do {
          iVar1 = (*DAT_0155761a)(uStack_8,&uStack_2c,0x1c);
          if (iVar1 == 0) {
            return 0;
          }
          uStack_8 = uStack_8 + iStack_20;
        } while ((uStack_1c & 0x1000) == 0);
        uStack_8 = uStack_2c;
        if ((bStack_17 & 1) != 0) {
          return 1;
        }
        if (uVar3 < uStack_2c) {
          return 0;
        }
        if (uStack_2c < uVar2) {
          uStack_8 = uVar2;
        }
        (*DAT_0155775e)(uStack_8,iStack_c,0x1000,4);
      }
      iVar1 = (*DAT_015575e6)(uStack_8,iStack_c,(-(uint)(DAT_014227f4 != 1) & 0x103) + 1,auStack_10)
      ;
      return iVar1;
    }
  }
  return 0;
}


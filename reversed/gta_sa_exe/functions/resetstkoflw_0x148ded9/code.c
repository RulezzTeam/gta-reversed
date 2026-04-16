/*
 * Decompiled function
 * Entry address: 0x148ded9
 * Signature: int __resetstkoflw(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011118, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011114, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011110, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001110c, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  
  uStack_60 = 0x148deea;
  iVar1 = (*_DAT_10011118)(&uStack_60,&uStack_2c,0x1c);
  if (iVar1 != 0) {
    (*_DAT_10011114)(auStack_50);
    uVar3 = (~(iStack_4c - 1U) & (uint)&uStack_60) - iStack_4c;
    uVar2 = ((-(uint)(_DAT_10014998 != 1) & 0xfffffff1) + 0x11) * iStack_4c + iStack_28;
    iStack_c = iStack_4c;
    if (uVar2 <= uVar3) {
      uStack_8 = uVar3;
      if (_DAT_10014998 != 1) {
        uStack_8 = iStack_28;
        do {
          iVar1 = (*_DAT_10011118)(uStack_8,&uStack_2c,0x1c);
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
        (*_DAT_10011110)(uStack_8,iStack_c,0x1000,4);
      }
      iVar1 = (*_DAT_1001110c)(uStack_8,iStack_c,(-(uint)(_DAT_10014998 != 1) & 0x103) + 1,
                               auStack_10);
      return iVar1;
    }
  }
  return 0;
}


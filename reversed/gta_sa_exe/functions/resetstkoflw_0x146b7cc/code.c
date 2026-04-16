/*
 * Decompiled function
 * Entry address: 0x146b7cc
 * Signature: int __resetstkoflw(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x1272c, 4) | (global)
 * CALLEE: ? @ (const, 0xe8565700, 4) | (global)
 * CALLEE: ? @ (const, 0x6a006a14, 4) | (global)
 * CALLEE: ? @ (const, 0x868a0c24, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0146b888) */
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
  
  uStack_60 = 0x146b7dd;
  iVar1 = (*(code *)0x1272c)(&uStack_60,&uStack_2c,0x1c);
  if (iVar1 != 0) {
    (*(code *)0xe8565700)(auStack_50);
    uVar3 = (~(iStack_4c - 1U) & (uint)&uStack_60) - iStack_4c;
    uVar2 = iStack_4c * 2 + iStack_28;
    iStack_c = iStack_4c;
    if (uVar2 <= uVar3) {
      uStack_8 = iStack_28;
      do {
        iVar1 = (*(code *)0x1272c)(uStack_8,&uStack_2c,0x1c);
        if (iVar1 == 0) {
          return 0;
        }
        uStack_8 = uStack_8 + iStack_20;
      } while ((uStack_1c & 0x1000) == 0);
      uStack_8 = uStack_2c;
      if ((bStack_17 & 1) != 0) {
        return 1;
      }
      if (uStack_2c <= uVar3) {
        if (uStack_2c < uVar2) {
          uStack_8 = uVar2;
        }
        (*(code *)0x6a006a14)(uStack_8,iStack_c,0x1000,4);
        iVar1 = (*(code *)0x868a0c24)(uStack_8,iStack_c,0x104,auStack_10);
        return iVar1;
      }
    }
  }
  return 0;
}


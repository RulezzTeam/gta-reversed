/*
 * Decompiled function
 * Entry address: 0x14a1ccc
 * Signature: undefined FUN_014a1ccc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x5138244c, 4) | (global)
 * CALLEE: FUN_014a1dfc @ 0x14a1dfc | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x14b0174 | (global)
 * CALLEE: ? @ (const, 0x84249cd9, 4) | (global)
 * CALLEE: ? @ (const, 0x5140244c, 4) | (global)
 * CALLEE: ? @ (const, 0x8d510085, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_014a1ccc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_204 [512];
  
  iVar1 = (*(code *)0x5138244c)(0,auStack_204,0x200);
  if (iVar1 == 0) {
    uVar2 = FUN_014a1dfc(0x41c3c0,0x200);
    FID_conflict__wprintf(&DAT_00416230,&DAT_0041620c,uVar2);
  }
  else {
    iVar1 = (*(code *)0x84249cd9)(0,0,0xf003f);
    if (iVar1 == 0) {
      uVar2 = FUN_014a1dfc(0x41c3c0,0x200);
      FID_conflict__wprintf((char *)0x4162cc,uVar2);
    }
    else {
      iVar3 = (*(code *)0x5140244c)
                        (iVar1,0x416270,&DAT_0041624c,0xf01ff,0x10,2,1,auStack_204,0,0,&DAT_0041624b
                         ,0,0);
      if (iVar3 == 0) {
        uVar2 = FUN_014a1dfc(0x41c3c0,0x200);
        FID_conflict__wprintf((char *)0x4162b0,uVar2);
      }
      else {
        FID_conflict__wprintf((char *)0x4162a0,0x41627c);
        (*(code *)0x8d510085)(iVar3);
      }
      (*(code *)0x8d510085)(iVar1);
    }
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x14a1e8c
 * Signature: undefined FUN_014a1e8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x84249cd9, 4) | (global)
 * CALLEE: ? @ (const, 0x249cd900, 4) | (global)
 * CALLEE: ? @ (const, 0x858b880d, 4) | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x14b0174 | (global)
 * CALLEE: ? @ (const, 0x5cd96c24, 4) | (global)
 * CALLEE: ? @ (const, 0xd8182444, 4) | (global)
 * CALLEE: ? @ (const, 0xdb000000, 4) | (global)
 * CALLEE: FUN_014a1dfc @ 0x14a1dfc | (global)
 * CALLEE: ? @ (const, 0x8d510085, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x014a1f21) */
/* WARNING: Removing unreachable block (ram,0x014a1f48) */

void FUN_014a1e8c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (*(code *)0x84249cd9)(0,0,0xf003f);
  if (iVar1 == 0) {
    uVar4 = FUN_014a1dfc(0x41c3c0,0x200);
    FID_conflict__wprintf((char *)0x416408,uVar4);
  }
  else {
    iVar2 = (*(code *)0x249cd900)(iVar1,0x4162e8,0xf01ff);
    if (iVar2 == 0) {
      uVar4 = FUN_014a1dfc(0x41c3c0,0x200);
      FID_conflict__wprintf((char *)0x4163ec,uVar4);
    }
    else {
      iVar3 = (*(code *)0x858b880d)(iVar2,1,0x41c3a0);
      if (iVar3 != 0) {
        FID_conflict__wprintf(&DAT_00416318,0x4162f4);
        (*(code *)0x5cd96c24)(1000);
        (*(code *)0xd8182444)(iVar2,0x41c3a0);
        FID_conflict__wprintf((char *)0x416384,0x416360);
      }
      iVar3 = (*(code *)0xdb000000)(iVar2);
      if (iVar3 == 0) {
        uVar4 = FUN_014a1dfc(0x41c3c0,0x200);
        FID_conflict__wprintf((char *)0x4163d0,uVar4);
      }
      else {
        FID_conflict__wprintf((char *)0x4163c0,0x41639c);
      }
      (*(code *)0x8d510085)(iVar2);
    }
    (*(code *)0x8d510085)(iVar1);
  }
  return;
}


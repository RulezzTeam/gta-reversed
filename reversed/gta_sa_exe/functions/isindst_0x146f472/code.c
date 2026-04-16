/*
 * Decompiled function
 * Entry address: 0x146f472
 * Signature: int __isindst(tm * _Time)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: cvtdate @ 0x146f2ba | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: tm * | tm
 */

/* WARNING: Removing unreachable block (ram,0x0146f5a0) */
/* WARNING: Removing unreachable block (ram,0x0146f5a4) */
/* WARNING: Removing unreachable block (ram,0x0146f5a8) */
/* WARNING: Removing unreachable block (ram,0x0146f5ac) */
/* WARNING: Removing unreachable block (ram,0x0146f4d6) */
/* WARNING: Removing unreachable block (ram,0x0146f52f) */
/* WARNING: Removing unreachable block (ram,0x0146f47d) */
/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 2003 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = _Time->tm_year;
  uVar4 = 1;
  if (DAT_00427974 == 0) {
    cvtdate(1,1,iVar1,1,0,0,0,0,0);
    cvtdate(0,1,iVar1,5,0,0,0,0,0);
  }
  else {
    cvtdate(1,0,iVar1,0,0,0xa68e,0x6600,0x868b,0x394);
    cvtdate(0,0,iVar1,0,0,0x2e0,0xfa94,0x96,0xbf0f);
  }
  iVar1 = _Time->tm_yday;
  if ((-0x7bffe463 < iVar1) && (iVar1 < 0x4608e8c)) {
    if ((iVar1 < -0x7bffe461) || (0x4608e8a < iVar1)) {
      iVar3 = ((_Time->tm_hour * 0x3c + _Time->tm_min) * 0x3c + _Time->tm_sec) * 1000;
      if (iVar1 == 0x4608e8b) {
        bVar2 = -0x367b0001 < iVar3;
      }
      else {
        bVar2 = iVar3 < -0x74f28b40;
      }
      uVar4 = (uint)bVar2;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


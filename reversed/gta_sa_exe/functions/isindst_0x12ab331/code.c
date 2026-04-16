/*
 * Decompiled function
 * Entry address: 0x12ab331
 * Signature: int __isindst(tm * _Time)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: cvtdate @ 0x12ab179 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: tm * | tm
 */

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 2003 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (DAT_01535c84 == 0) {
    return 0;
  }
  iVar1 = _Time->tm_year;
  if ((iVar1 != DAT_01535c64) || (iVar1 != DAT_01535c70)) {
    if (DAT_01422de4 == 0) {
      cvtdate(1,1,iVar1,1,0,0,0,0,0);
      cvtdate(0,1,iVar1,5,0,0,0,0,0);
    }
    else {
      if (DAT_01422dd0 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_01422dd6;
      }
      else {
        uVar5 = DAT_01422dd4;
        uVar4 = DAT_01422dd6;
        uVar6 = 0;
      }
      cvtdate(1,DAT_01422dd0 == 0,iVar1,uVar4,uVar5,uVar6,DAT_01422dda,DAT_01422ddc,DAT_01422dde);
      if (DAT_01422d7c != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_01422d82;
      }
      else {
        uVar5 = DAT_01422d80;
        uVar4 = DAT_01422d82;
        uVar6 = 0;
      }
      cvtdate(0,DAT_01422d7c == 0,iVar1,uVar4,uVar5,uVar6,DAT_01422d86,DAT_01422d88,DAT_01422d8a);
    }
  }
  iVar1 = _Time->tm_yday;
  if (DAT_01535c68 < DAT_01535c74) {
    if ((iVar1 < DAT_01535c68) || (DAT_01535c74 < iVar1)) {
      return 0;
    }
    if ((DAT_01535c68 < iVar1) && (iVar1 < DAT_01535c74)) {
      return 1;
    }
  }
  else {
    if (iVar1 < DAT_01535c74) {
      return 1;
    }
    if (DAT_01535c68 < iVar1) {
      return 1;
    }
    if ((DAT_01535c74 < iVar1) && (iVar1 < DAT_01535c68)) {
      return 0;
    }
  }
  iVar3 = ((_Time->tm_hour * 0x3c + _Time->tm_min) * 0x3c + _Time->tm_sec) * 1000;
  if (iVar1 == DAT_01535c68) {
    bVar2 = DAT_01535c6c <= iVar3;
  }
  else {
    bVar2 = iVar3 < DAT_01535c78;
  }
  return (uint)bVar2;
}


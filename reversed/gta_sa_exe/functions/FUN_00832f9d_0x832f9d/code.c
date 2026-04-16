/*
 * Decompiled function
 * Entry address: 0x832f9d
 * Signature: undefined FUN_00832f9d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858058 | (global)
 * CALLEE: FUN_00830fb8 @ 0x830fb8 | (global)
 * CALLEE: FUN_0082bb1e @ 0x82bb1e | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: byte * | byte
 * TYPE: /winnls.h/_cpinfo
pack()
Structure _cpinfo {
   0   UINT   4   MaxCharSize   ""
   4   BYTE[2]   2   | /winnls.h/_cpinfo
pack()
Structure _cpinfo {
   0   UINT   4   MaxCharSize   ""
   4   BYTE[2]   2   DefaultChar   ""
   6   BYTE[12]   12   LeadByte   ""
}
Length: 20 Alignment: 4
 * TYPE: undefined4[64] | undefined4[64
 * TYPE: undefined4 * | undefined4
 * TYPE: BYTE * | BYTE
 * TYPE: char | char
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00832f9d(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  undefined4 *puVar9;
  uint unaff_retaddr;
  ushort auStack_51c [256];
  undefined1 auStack_31c [256];
  undefined1 auStack_21c [256];
  undefined4 auStack_11c [64];
  _cpinfo _Stack_1c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  BVar2 = GetCPInfo(CodePage_00c9c1a4,&_Stack_1c);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      *(char *)((int)auStack_11c + uVar3) = (char)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    auStack_11c[0]._0_1_ = 0x20;
    if (_Stack_1c.LeadByte[0] != 0) {
      pBVar8 = _Stack_1c.LeadByte + 1;
      do {
        uVar3 = (uint)_Stack_1c.LeadByte[0];
        if (uVar3 <= *pBVar8) {
          uVar6 = (*pBVar8 - uVar3) + 1;
          puVar9 = (undefined4 *)((int)auStack_11c + uVar3);
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar9 = 0x20202020;
            puVar9 = puVar9 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar9 = 0x20;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        _Stack_1c.LeadByte[0] = pBVar8[1];
        pBVar8 = pBVar8 + 2;
      } while (_Stack_1c.LeadByte[0] != 0);
    }
    FUN_00830fb8(1,auStack_11c,0x100,auStack_51c,CodePage_00c9c1a4,DAT_00c9c080,0);
    FUN_0082bb1e(DAT_00c9c080,0x100,auStack_11c,0x100,auStack_21c,0x100,CodePage_00c9c1a4,0);
    FUN_0082bb1e(DAT_00c9c080,0x200,auStack_11c,0x100,auStack_31c,0x100,CodePage_00c9c1a4,0);
    uVar3 = 0;
    do {
      if ((auStack_51c[uVar3] & 1) == 0) {
        if ((auStack_51c[uVar3] & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_00c9c0a0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar4 = auStack_31c[uVar3];
          goto LAB_008330b2;
        }
        (&DAT_00c9c1c0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_00c9c0a0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar4 = auStack_21c[uVar3];
LAB_008330b2:
        (&DAT_00c9c1c0)[uVar3] = uVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_00c9c0a0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar5 = (char)uVar3 + -0x20;
          goto LAB_008330f5;
        }
        (&DAT_00c9c1c0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_00c9c0a0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar5 = (char)uVar3 + ' ';
LAB_008330f5:
        (&DAT_00c9c1c0)[uVar3] = cVar5;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}


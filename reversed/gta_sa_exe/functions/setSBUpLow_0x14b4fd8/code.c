/*
 * Decompiled function
 * Entry address: 0x14b4fd8
 * Signature: undefined setSBUpLow(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x90909000, 4) | (global)
 * CALLEE: ___crtGetStringTypeA @ 0x14b5b4c | (global)
 * CALLEE: ___crtLCMapStringA @ 0x14b4664 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4[64] | undefined4[64
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct
 * TYPE: typedef BOOL int | typedef BOOL int
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _setSBUpLow
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBUpLow(void)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  _locale_t _BError;
  BOOL _BError_00;
  ushort auStack_51c [256];
  undefined1 auStack_31c [256];
  undefined1 auStack_21c [256];
  undefined4 auStack_11c [64];
  undefined1 auStack_1c [6];
  byte bStack_16;
  byte abStack_15 [13];
  undefined4 uStack_8;
  
  uStack_8 = 0x8504c483;
  iVar1 = (*(code *)0x90909000)(DAT_0041c964,auStack_1c);
  if (iVar1 == 1) {
    uVar2 = 0;
    do {
      *(char *)((int)auStack_11c + uVar2) = (char)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    auStack_11c[0]._0_1_ = 0x20;
    if (bStack_16 != 0) {
      pbVar7 = abStack_15;
      do {
        uVar2 = (uint)bStack_16;
        if (uVar2 <= *pbVar7) {
          uVar5 = (*pbVar7 - uVar2) + 1;
          puVar8 = (undefined4 *)((int)auStack_11c + uVar2);
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar8 = 0x20202020;
            puVar8 = puVar8 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar8 = 0x20;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        bStack_16 = pbVar7[1];
        pbVar7 = pbVar7 + 2;
      } while (bStack_16 != 0);
    }
    _BError_00 = 1;
    ___crtGetStringTypeA
              ((_locale_t)0x1,(DWORD)auStack_11c,(LPCSTR)0x100,(int)auStack_51c,DAT_0041c964,
               (int)DAT_0041c858,0);
    _BError = DAT_0041c858;
    ___crtLCMapStringA(DAT_0041c858,(LPCWSTR)0x100,(DWORD)auStack_11c,(LPCSTR)0x100,(int)auStack_21c
                       ,(LPSTR)0x100,(int)DAT_0041c964,0,_BError_00);
    ___crtLCMapStringA(DAT_0041c858,(LPCWSTR)0x200,(DWORD)auStack_11c,(LPCSTR)0x100,(int)auStack_31c
                       ,(LPSTR)0x100,(int)DAT_0041c964,0,(BOOL)_BError);
    uVar2 = 0;
    do {
      if ((auStack_51c[uVar2] & 1) == 0) {
        if ((auStack_51c[uVar2] & 2) != 0) {
          pbVar7 = (byte *)((int)&DAT_0041c860 + uVar2 + 1);
          *pbVar7 = *pbVar7 | 0x20;
          uVar3 = auStack_31c[uVar2];
          goto LAB_014b50ea;
        }
        (&DAT_0041c980)[uVar2] = 0;
      }
      else {
        pbVar7 = (byte *)((int)&DAT_0041c860 + uVar2 + 1);
        *pbVar7 = *pbVar7 | 0x10;
        uVar3 = auStack_21c[uVar2];
LAB_014b50ea:
        (&DAT_0041c980)[uVar2] = uVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  else {
    uVar2 = 0;
    do {
      if ((uVar2 < 0x41) || (0x5a < uVar2)) {
        if ((0x60 < uVar2) && (uVar2 < 0x7b)) {
          pbVar7 = (byte *)((int)&DAT_0041c860 + uVar2 + 1);
          *pbVar7 = *pbVar7 | 0x20;
          cVar4 = (char)uVar2 + -0x20;
          goto LAB_014b512d;
        }
        (&DAT_0041c980)[uVar2] = 0;
      }
      else {
        pbVar7 = (byte *)((int)&DAT_0041c860 + uVar2 + 1);
        *pbVar7 = *pbVar7 | 0x10;
        cVar4 = (char)uVar2 + ' ';
LAB_014b512d:
        (&DAT_0041c980)[uVar2] = cVar4;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  return;
}


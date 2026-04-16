/*
 * Decompiled function
 * Entry address: 0x832ba5
 * Signature: INTRNCVT_STATUS __ld12told(_LDBL12 * _Ifp, _LDOUBLE * _Ld)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __RoundMan @ 0x8328f4 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: _LDBL12 * | _LDBL12
 * TYPE: _LDOUBLE * | _LDOUBLE
 * TYPE: int | int
 * TYPE: typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272
 * TYPE: ushort | ushort
 */

/* Library Function - Single Match
    __ld12told
   
   Library: Visual Studio 2003 Release */

INTRNCVT_STATUS __cdecl __ld12told(_LDBL12 *_Ifp,_LDOUBLE *_Ld)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  INTRNCVT_STATUS IStack_8;
  
  IStack_8 = INTRNCVT_OK;
  uVar1 = *(ushort *)(_Ifp->ld12 + 10);
  uStack_14 = *(undefined4 *)(_Ifp->ld12 + 6);
  uStack_10 = *(undefined4 *)(_Ifp->ld12 + 2);
  iStack_c = (uint)*(ushort *)_Ifp->ld12 << 0x10;
  uVar3 = uVar1 & 0x7fff;
  iVar2 = __RoundMan(&uStack_14,0x40);
  if (iVar2 != 0) {
    uStack_14 = 0x80000000;
    uVar3 = uVar3 + 1;
  }
  if (uVar3 == 0x7fff) {
    IStack_8 = INTRNCVT_OVERFLOW;
  }
  *(undefined4 *)(_Ld->ld + 4) = uStack_14;
  *(ushort *)(_Ld->ld + 8) = uVar1 & 0x8000 | uVar3;
  *(undefined4 *)_Ld->ld = uStack_10;
  return IStack_8;
}


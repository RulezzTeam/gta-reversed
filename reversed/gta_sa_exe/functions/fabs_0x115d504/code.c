/*
 * Decompiled function
 * Entry address: 0x115d504
 * Signature: double _fabs(double _X)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ctrlfp @ 0x116234f | (global)
 * CALLEE: __sptype @ 0x1162221 | (global)
 * CALLEE: __except1 @ 0x116213f | (global)
 * CALLEE: __handle_qnan1 @ 0x11620ed | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _fabs
   
   Library: Visual Studio 2003 Release */

double __cdecl _fabs(double _X)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  uVar1 = __ctrlfp(0x133f,0xffff);
  if ((_X._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar2 = __sptype(_X);
    if (iVar2 == 1) {
      __ctrlfp(uVar1,0xffff);
      fVar3 = (float10)_X;
    }
    else if (iVar2 == 2) {
      __ctrlfp(uVar1,0xffff);
      fVar3 = -(float10)_X;
    }
    else if (iVar2 == 3) {
      fVar3 = (float10)__handle_qnan1();
    }
    else {
      fVar3 = (float10)__except1(8,0x15,_X,_X + _DAT_01543280,uVar1);
    }
  }
  else {
    __ctrlfp(uVar1,0xffff);
    fVar3 = (float10)ABS(_X);
  }
  return (double)fVar3;
}


/*
 * Decompiled function
 * Entry address: 0x7465b0
 * Signature: undefined FUN_007465b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858248 | (global)
 * CALLEE: ? @ 0x858124 | (global)
 * CALLEE: ? @ 0x8582c8 | (global)
 * CALLEE: FUN_0069ff20 @ 0x69ff20 | (global)
 * CALLEE: FUN_006a01a0 @ 0x6a01a0 | (global)
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 * TYPE: uint | uint
 * TYPE: typedef HKL HKL__ * | typedef HKL HKL__
 */

void FUN_007465b0(void)

{
  LCID LVar1;
  LCID LVar2;
  HKL pHVar3;
  uint uVar4;
  
  LVar1 = GetSystemDefaultLCID();
  LVar2 = GetUserDefaultLCID();
  uVar4 = LVar2 & 0x3ff;
  pHVar3 = GetKeyboardLayout(0);
  GetSystemDefaultLCID();
  LVar2 = GetUserDefaultLCID();
  GetKeyboardLayout(0);
  if ((((uVar4 != 7) && (uVar4 != 0xc)) && (uVar4 != 10)) && (uVar4 != 0x10)) {
    uVar4 = (((LVar2 & 0xffff) >> 10 != 3) - 1 & 0xffffff94) + 9;
  }
  switch((uint)pHVar3 & 0x3ff) {
  case 7:
    DAT_00ba67c8 = 2;
    break;
  default:
    DAT_00ba67c8 = 0;
    break;
  case 10:
    DAT_00ba67c8 = 4;
    break;
  case 0xc:
    DAT_00ba67c8 = 1;
    break;
  case 0x10:
    DAT_00ba67c8 = 3;
  }
  DAT_00ba67cc = (uVar4 != 10) - 1U & 4;
  DAT_00ba67c4 = LVar1 & 0x3ff;
  FUN_0069ff20(0);
  FUN_006a01a0(0);
  return;
}


/*
 * Decompiled function
 * Entry address: 0x4033f5
 * Signature: undefined FUN_004033f5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc9e573, 4) | (global)
 * CALLEE: GetModuleHandleA @ 0x81e406 | KERNEL32.DLL
 * CALLEE: LoadLibraryA @ 0x81e412 | KERNEL32.DLL
 * CALLEE: thunk_FUN_0156bbfb @ 0x401fbb | (global)
 * CALLEE: ? @ (ram, 0xc9e61b, 4) | (global)
 * CALLEE: GetProcAddress @ 0x81e40c | KERNEL32.DLL
 * CALLEE: ? @ (ram, 0xc9e5cf, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e1e2, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e3c7, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e93e, 4) | (global)
 * CALLEE: FUN_004024c0 @ 0x4024c0 | (global)
 * CALLEE: FUN_00403b03 @ 0x403b03 | (global)
 * CALLEE: ? @ (ram, 0xc9e9c7, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e58f, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef FARPROC FARPROC * | typedef FARPROC FARPROC
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 */

undefined8 FUN_004033f5(void)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined1 uVar5;
  
  if (DAT_00c9e9ae != 0xffffffff) {
    DAT_00c9e9a2 = (*DAT_00c9e573)();
  }
  uVar5 = DAT_00c9e9ae != 0xffffffff;
  if (DAT_00c9e9ae == 0xffffffff) {
    DAT_00c9e408 = GetModuleHandleA(s_KERNEL32_DLL_00c9e3e3);
    pHVar1 = GetModuleHandleA(s_USER32_DLL_00c9e3f0);
    if (pHVar1 == (HMODULE)0x0) {
      pHVar1 = LoadLibraryA(s_USER32_DLL_00c9e3f0);
    }
    DAT_00c9e40c = pHVar1;
    pHVar1 = GetModuleHandleA(s_ADVAPI32_DLL_00c9e3fb);
    if (pHVar1 == (HMODULE)0x0) {
      pHVar1 = LoadLibraryA(s_ADVAPI32_DLL_00c9e3fb);
    }
    DAT_00c9e410 = pHVar1;
    thunk_FUN_0156bbfb();
    DAT_00c9e9a2 = (*DAT_00c9e573)();
    DAT_00c9e1fb = 0x94;
    (*DAT_00c9e61b)(&DAT_00c9e1fb);
    DAT_00c9e9ae = DAT_00c9e20b;
    uVar5 = DAT_00c9e20b < 2;
    if ((DAT_00c9e20b != 2) && (uVar5 = DAT_00c9e20b == 0, DAT_00c9e20b != 1)) {
      pFVar2 = GetProcAddress(DAT_00c9e408,s_UTRegister_00c9e3cb);
      if (pFVar2 == (FARPROC)0x0) {
        DAT_00c9e9ae = 0xc;
      }
      else {
        DAT_00c9e3c7 = pFVar2;
        DAT_00c9e3c3 = GetProcAddress(DAT_00c9e408,s_UTUnRegister_00c9e3d6);
        iVar3 = (*DAT_00c9e5cf)(s_HASPUT16_DLL_00c9e41c,&DAT_00c9e333,0x4000);
        if (iVar3 == -1) {
          DAT_00c9e9ae = 0xd;
        }
        else {
          DAT_00c9e9ae = 0xb;
          DAT_00c9e418 = (*DAT_00c9e1e2)(0);
          (*DAT_00c9e3c7)(DAT_00c9e418,s_HASPUT16_DLL_00c9e41c,2,3,&DAT_00c9e93e,0,0);
          (*DAT_00c9e93e)(&DAT_00c9e5c4,2,0);
          if (DAT_00c9e5c4 != 0) {
            DAT_00c9e9ae = 10;
          }
        }
      }
      uVar5 = false;
      DAT_00c9e8e2 = DAT_00c9e9ae;
      DAT_00c9e9ae = 10;
    }
    FUN_004024c0();
  }
  FUN_00403b03();
  uVar4 = extraout_ECX;
  if (!(bool)uVar5) {
    (*DAT_00c9e9c7)();
    uVar4 = extraout_ECX_00;
  }
  (*DAT_00c9e58f)(DAT_00c9e9a2);
  return CONCAT44(unaff_EBX,uVar4);
}


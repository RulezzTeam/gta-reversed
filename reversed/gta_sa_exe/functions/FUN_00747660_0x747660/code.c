/*
 * Decompiled function
 * Entry address: 0x747660
 * Signature: undefined FUN_00747660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582ac | (global)
 * CALLEE: ? @ 0x8580f4 | (global)
 * CALLEE: ? @ 0x858350 | (global)
 * CALLEE: ? @ 0x85834c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007466d0 @ 0x7466d0 | (global)
 * CALLEE: ? @ 0x8582d8 | (global)
 * TYPE: int | int
 * TYPE: typedef HRESULT long | typedef HRESULT long
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 * GLOBAL: 0xc920d4 | ppv_00c920d4 | read | type:— | value:../../data/globals/ppv_00c920d4/code.c | xrefs:../../data/globals/ppv_00c920d4/references.md
 * GLOBAL: 0xc920d8 | DAT_00c920d8 | read | type:— | value:../../data/globals/DAT_00c920d8/code.c | xrefs:../../data/globals/DAT_00c920d8/references.md
 * GLOBAL: 0xc920dc | DAT_00c920dc | read | type:— | value:../../data/globals/DAT_00c920dc/code.c | xrefs:../../data/globals/DAT_00c920dc/references.md
 * GLOBAL: 0xc920e0 | DAT_00c920e0 | read | type:— | value:../../data/globals/DAT_00c920e0/code.c | xrefs:../../data/globals/DAT_00c920e0/references.md
 */

void FUN_00747660(undefined4 param_1,LPCSTR param_2)

{
  HRESULT HVar1;
  int iVar2;
  WCHAR aWStack_200 [256];
  
  UpdateWindow((HWND)*DAT_00c17054);
  MultiByteToWideChar(0,0,param_2,-1,aWStack_200,0xff);
  HVar1 = CoInitialize((LPVOID)0x0);
  if (-1 < HVar1) {
    HVar1 = CoCreateInstance((IID *)&rclsid_00873ee8,(LPUNKNOWN)0x0,3,(IID *)&riid_0088700c,
                             &ppv_00c920d4);
    if (-1 < HVar1) {
      iVar2 = (**(code **)((int)*ppv_00c920d4 + 0x34))(ppv_00c920d4,aWStack_200,0);
      if (-1 < iVar2) {
        iVar2 = (**(code **)*ppv_00c920d4)(ppv_00c920d4,&DAT_00874708,&DAT_00c920d8);
        if (-1 < iVar2) {
          iVar2 = (**(code **)*ppv_00c920d4)(ppv_00c920d4,&DAT_008746e8,&DAT_00c920dc);
          if (-1 < iVar2) {
            iVar2 = (**(code **)*ppv_00c920d4)(ppv_00c920d4,&DAT_008870dc,&DAT_00c920e4);
            if (-1 < iVar2) {
              iVar2 = (**(code **)*ppv_00c920d4)(ppv_00c920d4,&DAT_008746b8,&DAT_00c920e0);
              if (-1 < iVar2) {
                iVar2 = (**(code **)(*DAT_00c920e0 + 0x74))(DAT_00c920e0,*DAT_00c17054);
                if (-1 < iVar2) {
                  iVar2 = (**(code **)(*DAT_00c920e0 + 0x24))(DAT_00c920e0,0x46000000);
                  if (-1 < iVar2) {
                    iVar2 = (**(code **)(*DAT_00c920dc + 0x34))(DAT_00c920dc,*DAT_00c17054,0x40d,0);
                    if (-1 < iVar2) {
                      FUN_007466d0();
                      iVar2 = (**(code **)(*DAT_00c920d8 + 0x1c))(DAT_00c920d8);
                      if (-1 < iVar2) {
                        SetFocus((HWND)*DAT_00c17054);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


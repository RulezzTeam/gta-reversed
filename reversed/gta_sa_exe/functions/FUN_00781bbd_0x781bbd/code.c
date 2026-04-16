/*
 * Decompiled function
 * Entry address: 0x781bbd
 * Signature: undefined FUN_00781bbd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781b9e @ 0x781b9e | (global)
 * CALLEE: ? @ (register, 0x1c, 4) | (global)
 * CALLEE: ? @ 0x858168 | (global)
 * CALLEE: ? @ 0x858164 | (global)
 * CALLEE: ? @ 0x858160 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 * TYPE: typedef HGLOBAL HANDLE | typedef HGLOBAL HANDLE
 * TYPE: undefined * | undefined
 * TYPE: int * | int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef HRSRC HRSRC__ * | typedef HRSRC HRSRC__
 * TYPE: undefined4 | undefined4
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 */

undefined4 FUN_00781bbd(HMODULE param_1,undefined4 param_2,int param_3,int param_4)

{
  HRSRC hResInfo;
  DWORD DVar1;
  HGLOBAL hResData;
  LPVOID pvVar2;
  int *in_ECX;
  code *pcVar3;
  
  if (*in_ECX != 0) {
    FUN_00781b9e();
  }
  pcVar3 = FindResourceW_exref;
  if (param_4 == 0) {
    pcVar3 = FindResourceA_exref;
  }
  if (((param_3 != 0) && (hResInfo = (HRSRC)(*pcVar3)(param_1,param_2,2), hResInfo != (HRSRC)0x0))
     || (hResInfo = (HRSRC)(*pcVar3)(param_1,param_2,10), hResInfo != (HRSRC)0x0)) {
    DVar1 = SizeofResource(param_1,hResInfo);
    in_ECX[2] = DVar1;
    if (DVar1 != 0) {
      hResData = LoadResource(param_1,hResInfo);
      *in_ECX = (int)hResData;
      if (hResData != (HGLOBAL)0x0) {
        pvVar2 = LockResource(hResData);
        in_ECX[1] = (int)pvVar2;
        if (pvVar2 != (LPVOID)0x0) {
          return 0;
        }
      }
    }
  }
  GetLastError();
  return 0x88760b59;
}


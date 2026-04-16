/*
 * Decompiled function
 * Entry address: 0x8180b0
 * Qualified namespace: WS2_32.DLL
 * Class / struct (namespace): WS2_32.DLL
 * Signature: SOCKET socket(int af, int type, int protocol)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858344 | (global)
 * TYPE: int | int
 * TYPE: typedef SOCKET UINT_PTR | typedef SOCKET UINT_PTR
 */

SOCKET socket(int af,int type,int protocol)

{
  SOCKET SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x008180b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = socket(af,type,protocol);
  return SVar1;
}


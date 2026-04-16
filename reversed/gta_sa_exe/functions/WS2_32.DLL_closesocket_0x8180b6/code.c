/*
 * Decompiled function
 * Entry address: 0x8180b6
 * Qualified namespace: WS2_32.DLL
 * Class / struct (namespace): WS2_32.DLL
 * Signature: int closesocket(SOCKET s)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858328 | (global)
 * TYPE: typedef SOCKET UINT_PTR | typedef SOCKET UINT_PTR
 * TYPE: int | int
 */

int closesocket(SOCKET s)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x008180b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = closesocket(s);
  return iVar1;
}


/*
 * Decompiled function
 * Entry address: 0x81809e
 * Qualified namespace: WS2_32.DLL
 * Class / struct (namespace): WS2_32.DLL
 * Signature: int connect(SOCKET s, sockaddr * name, int namelen)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858334 | (global)
 * TYPE: typedef SOCKET UINT_PTR | typedef SOCKET UINT_PTR
 * TYPE: sockaddr * | sockaddr
 * TYPE: int | int
 */

int connect(SOCKET s,sockaddr *name,int namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0081809e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = connect(s,name,namelen);
  return iVar1;
}


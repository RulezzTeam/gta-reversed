/*
 * Decompiled function
 * Entry address: 0x8180c2
 * Qualified namespace: WS2_32.DLL
 * Class / struct (namespace): WS2_32.DLL
 * Signature: int recv(SOCKET s, char * buf, int len, int flags)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858320 | (global)
 * TYPE: typedef SOCKET UINT_PTR | typedef SOCKET UINT_PTR
 * TYPE: char * | char
 * TYPE: int | int
 */

int recv(SOCKET s,char *buf,int len,int flags)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x008180c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = recv(s,buf,len,flags);
  return iVar1;
}


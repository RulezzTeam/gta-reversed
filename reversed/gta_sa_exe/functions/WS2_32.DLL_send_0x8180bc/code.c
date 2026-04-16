/*
 * Decompiled function
 * Entry address: 0x8180bc
 * Qualified namespace: WS2_32.DLL
 * Class / struct (namespace): WS2_32.DLL
 * Signature: int send(SOCKET s, char * buf, int len, int flags)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858324 | (global)
 * TYPE: typedef SOCKET UINT_PTR | typedef SOCKET UINT_PTR
 * TYPE: char * | char
 * TYPE: int | int
 */

int send(SOCKET s,char *buf,int len,int flags)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x008180bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = send(s,buf,len,flags);
  return iVar1;
}


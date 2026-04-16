/*
 * Decompiled function
 * Entry address: 0x8180aa
 * Qualified namespace: WS2_32.DLL
 * Class / struct (namespace): WS2_32.DLL
 * Signature: u_short htons(u_short hostshort)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85832c | (global)
 * TYPE: typedef u_short ushort | typedef u_short ushort
 */

u_short htons(u_short hostshort)

{
  u_short uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x008180aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = htons(hostshort);
  return uVar1;
}


/*
 * Decompiled function
 * Entry address: 0x76fa94
 * Signature: undefined FUN_0076fa94(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076fa58 @ 0x76fa58 | (global)
 * CALLEE: ? @ 0x858154 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: int | int
 */

undefined4 * FUN_0076fa94(LPCSTR param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  iVar1 = FUN_0076fa58(param_1);
  puVar2 = *(undefined4 **)(in_ECX + iVar1 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = lstrcmpiA((LPCSTR)*puVar2,param_1);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[8];
  }
  return puVar2;
}


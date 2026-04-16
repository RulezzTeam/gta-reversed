/*
 * Decompiled function
 * Entry address: 0x1486e0c
 * Signature: undefined FUN_01486e0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: Close @ 0x1486ebc | ATL::CRegKey
 * TYPE: CRegKey * | CRegKey
 */

void FUN_01486e0c(void)

{
  CRegKey *in_ECX;
  
  ATL::CRegKey::Close(in_ECX);
  return;
}


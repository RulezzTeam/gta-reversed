/*
 * Decompiled function
 * Entry address: 0x1487d0c
 * Qualified namespace: ATL
 * Class / struct (namespace): ATL
 * Signature: void AtlCallTermFunc(_ATL_MODULE70 * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _AtlRaiseException @ 0x1487d7c | ATL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: _ATL_MODULE70 * | _ATL_MODULE70
 * TYPE: undefined4 * | undefined4
 */

/* Library Function - Single Match
    void __stdcall ATL::AtlCallTermFunc(struct ATL::_ATL_MODULE70 *)
   
   Library: Visual Studio 2003 Debug */

void ATL::AtlCallTermFunc(_ATL_MODULE70 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puStack_c;
  
  if (param_1 == (_ATL_MODULE70 *)0x0) {
    _AtlRaiseException(0xc0000005,1);
  }
  puStack_c = *(undefined4 **)(param_1 + 8);
  while (puStack_c != (undefined4 *)0x0) {
    (*(code *)*puStack_c)(puStack_c[1]);
    puVar1 = (undefined4 *)puStack_c[2];
    _free(puStack_c);
    puStack_c = puVar1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


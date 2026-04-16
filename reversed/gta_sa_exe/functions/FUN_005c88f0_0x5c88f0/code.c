/*
 * Decompiled function
 * Entry address: 0x5c88f0
 * Signature: undefined FUN_005c88f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _fwrite @ 0x823674 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _fflush @ 0x823e86 | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

void FUN_005c88f0(int *param_1)

{
  int iVar1;
  size_t sVar2;
  size_t _Count;
  
  iVar1 = param_1[6];
  _Count = 0x1000 - *(int *)(iVar1 + 4);
  if (_Count != 0) {
    sVar2 = _fwrite(*(void **)(iVar1 + 0x18),1,_Count,*(FILE **)(iVar1 + 0x14));
    if (sVar2 != _Count) {
      *(undefined4 *)(*param_1 + 0x14) = 0x25;
      (**(code **)*param_1)(param_1);
    }
  }
  _fflush(*(FILE **)(iVar1 + 0x14));
  if ((*(byte *)(*(int *)(iVar1 + 0x14) + 0xc) & 0x20) != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x25;
    (**(code **)*param_1)(param_1);
  }
  return;
}


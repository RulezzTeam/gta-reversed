/*
 * Decompiled function
 * Entry address: 0x7debd0
 * Signature: undefined FUN_007debd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

void * FUN_007debd0(int param_1,size_t param_2)

{
  void *pvVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(code **)(param_1 + 0x1ec) == (code *)0x0) {
      pvVar1 = _malloc(param_2);
      if (pvVar1 == (void *)0x0) {
        FUN_007d34f0(param_1,s_Out_of_Memory_008e0234);
        return (void *)0x0;
      }
    }
    else {
      pvVar1 = (void *)(**(code **)(param_1 + 0x1ec))(param_1);
      if (pvVar1 == (void *)0x0) {
        FUN_007d34f0(param_1,s_Out_of_Memory__008e0244);
      }
    }
    return pvVar1;
  }
  return (void *)0x0;
}


/*
 * Decompiled function
 * Entry address: 0x148caec
 * Signature: undefined FUN_0148caec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x148e8ac | (global)
 * CALLEE: FUN_0148cbdc @ 0x148cbdc | (global)
 * CALLEE: FUN_0148e1bc @ 0x148e1bc | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0148caec(undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  uVar3 = *(uint *)((int)param_2 + 0x10) >> 3 & 0x3f;
  puVar2 = (undefined1 *)((int)param_2 + uVar3 + 0x18);
  *puVar2 = 0x80;
  puVar2 = puVar2 + 1;
  iVar1 = -uVar3;
  uVar3 = iVar1 + 0x3f;
  if (uVar3 < 8) {
    _memset(puVar2,0,uVar3);
    FUN_0148cbdc(param_2,(int)param_2 + 0x18);
    _memset((void *)((int)param_2 + 0x18),0,0x38);
  }
  else {
    _memset(puVar2,0,iVar1 + 0x37);
  }
  *(undefined4 *)((int)param_2 + 0x50) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x14);
  FUN_0148cbdc(param_2,(int)param_2 + 0x18);
  FUN_0148e1bc(param_1,param_2,0x10);
  _memset(param_2,0,4);
  return;
}


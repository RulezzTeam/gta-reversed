/*
 * Decompiled function
 * Entry address: 0x59a030
 * Signature: undefined FUN_0059a030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00599ef0 @ 0x599ef0 | (global)
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0059a030(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  bool bVar4;
  int iStack_4;
  
  cVar1 = *(char *)(*(int *)(in_ECX + 0x14) + 5);
  if (cVar1 == -1) {
    return;
  }
  FUN_00591700(cVar1 + -1,0,2,1,7,0);
  iVar3 = (int)*(char *)(*(int *)(in_ECX + 0x14) + 5);
  iVar2 = iVar3 + -2;
  if ((int)(((uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) - iVar3) + -2) < 6) {
    iStack_4 = in_ECX;
    if (iVar2 < 6) goto LAB_0059a0a3;
    bVar4 = true;
  }
  else if (iVar2 < 6) {
    bVar4 = false;
  }
  else {
    iVar2 = _rand();
    bVar4 = iVar2 < 0x3fff;
  }
  iStack_4 = FUN_00599ef0(bVar4);
LAB_0059a0a3:
  FUN_00591e40(9,(float)iStack_4,0x40000000,0,0);
  FUN_00591e40(10,(float)iStack_4,0,2,0);
  return;
}


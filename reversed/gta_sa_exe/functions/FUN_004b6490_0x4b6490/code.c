/*
 * Decompiled function
 * Entry address: 0x4b6490
 * Signature: undefined FUN_004b6490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_004b6490(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  
  uVar3 = (**(code **)(*in_ECX + 0x40))();
  puVar4 = (undefined4 *)FUN_004b5570();
  if (puVar4 != (undefined4 *)0x0) {
    iVar2 = in_ECX[5];
    iVar1 = in_ECX[3];
    puVar4[4] = uVar3;
    puVar4[3] = iVar1;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_0085b378;
    *(char *)(puVar4 + 5) = (char)iVar2;
    return puVar4;
  }
  return (undefined4 *)0x0;
}


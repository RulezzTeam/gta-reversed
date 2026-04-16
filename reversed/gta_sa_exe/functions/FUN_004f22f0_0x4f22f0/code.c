/*
 * Decompiled function
 * Entry address: 0x4f22f0
 * Signature: undefined FUN_004f22f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858350 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d7a70 @ 0x4d7a70 | (global)
 * CALLEE: FUN_004f1c70 @ 0x4f1c70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 *[5] | undefined2 *[5
 * TYPE: undefined2 * * | undefined2
 * TYPE: int | int
 */

bool FUN_004f22f0(void)

{
  int in_ECX;
  int iVar1;
  undefined2 **ppuVar2;
  undefined2 *apuStack_24 [5];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  CoInitialize((LPVOID)0x0);
  ppuVar2 = apuStack_24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar2 = (undefined2 *)0x0;
    ppuVar2 = ppuVar2 + 1;
  }
  uStack_c = 0;
  uStack_4 = 0;
  apuStack_24[4] = (undefined2 *)(in_ECX + 0x47);
  uStack_10 = 0;
  *apuStack_24[4] = 1;
  apuStack_24[0] = (undefined2 *)0x24;
  apuStack_24[2] = (undefined2 *)0xc0000;
  apuStack_24[3] = (undefined2 *)0x0;
  uStack_8 = 0;
  apuStack_24[1] = (undefined2 *)0x182a8;
  *(undefined2 *)(in_ECX + 0x57) = 0;
  *(undefined2 *)(in_ECX + 0x49) = 2;
  *(undefined2 *)(in_ECX + 0x55) = 0x10;
  *(undefined4 *)(in_ECX + 0x4b) = 48000;
  *(undefined4 *)(in_ECX + 0x4f) = 0x2ee00;
  *(undefined2 *)(in_ECX + 0x53) = 4;
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))
                    (*(int **)(in_ECX + 4),apuStack_24,in_ECX + 8,0);
  if (-1 < iVar1) {
    *(undefined1 *)(in_ECX + 0x60) = 1;
    FUN_004d7a70(*(undefined2 *)(in_ECX + 0x4b));
    *(int *)(in_ECX + 0x68) = in_ECX + 0x6c;
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
  FUN_004f1c70();
  return -1 < iVar1;
}


/*
 * Decompiled function
 * Entry address: 0x4ac4a0
 * Signature: undefined FUN_004ac4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 FUN_004ac4a0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int unaff_retaddr;
  int *piVar4;
  int iStack_8;
  
  if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
    cVar2 = (**(code **)(*in_ECX + 0x34))(param_1);
    if ((cVar2 != '\0') && ((char)in_ECX[3] != '\0')) {
      iVar1 = *(int *)(param_1 + 0x58c);
      if ((*(int *)(iVar1 + 0x460) != 0) && (*(int *)(iVar1 + 0x460) != param_1)) {
        puVar3 = (undefined4 *)(**(code **)(*in_ECX + 0x10))();
        *(undefined2 *)((int)puVar3 + 0xe) = 200;
        *(undefined1 *)(puVar3 + 3) = 0;
        FUN_004ab420(puVar3,0);
        (**(code **)*puVar3)(1);
        param_1 = unaff_retaddr;
      }
      iStack_8 = 0;
      if (*(char *)(iVar1 + 0x488) != '\0') {
        piVar4 = (int *)(iVar1 + 0x464);
        do {
          if ((*piVar4 != 0) && (*piVar4 != param_1)) {
            puVar3 = (undefined4 *)(**(code **)(*in_ECX + 0x10))();
            *(undefined2 *)((int)puVar3 + 0xe) = 200;
            *(undefined1 *)(puVar3 + 3) = 0;
            FUN_004ab420(puVar3,0);
            (**(code **)*puVar3)(1);
            param_1 = unaff_retaddr;
          }
          iStack_8 = iStack_8 + 1;
          piVar4 = piVar4 + 1;
        } while (iStack_8 < (int)(uint)*(byte *)(iVar1 + 0x488));
      }
    }
  }
  return 1;
}


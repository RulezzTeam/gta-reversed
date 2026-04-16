/*
 * Decompiled function
 * Entry address: 0x4ec190
 * Signature: undefined FUN_004ec190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ebfe0 @ 0x4ebfe0 | (global)
 * CALLEE: FUN_004d9cc0 @ 0x4d9cc0 | (global)
 * CALLEE: FUN_004d8ed0 @ 0x4d8ed0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_004ec190(uint param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  if (((byte)param_1 < 4) && (cVar3 = FUN_004ebfe0(param_1), cVar3 != '\0')) {
    iVar5 = in_ECX + (param_1 & 0xff) * 0x20;
    piVar1 = (int *)(iVar5 + 0xac);
    puVar2 = (undefined2 *)(iVar5 + 0xa8);
    cVar3 = FUN_004d9cc0(&param_2,puVar2,piVar1,param_1 & 0xff);
    if (cVar3 != '\0') {
      iVar4 = CONCAT22((short)((uint)*piVar1 >> 0x10),(ushort)(byte)param_1);
      if (*piVar1 < 0) {
        FUN_004d88a0(*puVar2,iVar4 + 0x1a);
      }
      else {
        FUN_004d8ed0(*puVar2,*(undefined2 *)piVar1,iVar4 + 0x1a);
      }
      *(undefined4 *)(iVar5 + 0xa4) = param_2;
      *(undefined4 *)(iVar5 + 0x9c) = 0;
      *(undefined4 *)(iVar5 + 0x90) = 0xc47a0000;
      *(undefined4 *)(iVar5 + 0x94) = 0xc47a0000;
      *(undefined4 *)(iVar5 + 0x98) = 0xc47a0000;
    }
  }
  return;
}


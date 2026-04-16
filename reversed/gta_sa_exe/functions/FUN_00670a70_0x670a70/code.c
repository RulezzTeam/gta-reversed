/*
 * Decompiled function
 * Entry address: 0x670a70
 * Signature: undefined FUN_00670a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066d550 @ 0x66d550 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00670a70(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  while( true ) {
    iVar2 = **(int **)(in_ECX + 0x1c);
    uVar3 = 200;
    if (iVar2 == 0) {
      return 0x516;
    }
    iVar1 = *(short *)(in_ECX + 0x12) + 1;
    if (iVar1 < iVar2) break;
    if (iVar1 == iVar2) {
      return 0x387;
    }
    if (*(short *)(in_ECX + 0x12) != iVar2) {
      return 200;
    }
    *(short *)(in_ECX + 0xe) = *(short *)(in_ECX + 0xe) + 1;
    switch(*(undefined2 *)(in_ECX + 0xc)) {
    case 0:
      return 0x516;
    case 1:
      if (*(short *)(in_ECX + 0xe) != 1) {
        return 0x516;
      }
    case 2:
      FUN_0066d550(unaff_EDI,unaff_EBX,unaff_ESI);
    case 3:
      *(undefined2 *)(in_ECX + 0x12) = 0;
      break;
    default:
      goto switchD_00670abe_default;
    }
  }
  uVar3 = 900;
switchD_00670abe_default:
  return uVar3;
}


/*
 * Decompiled function
 * Entry address: 0x68bf30
 * Signature: undefined FUN_0068bf30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: byte * | byte
 */

void FUN_0068bf30(void)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00846d88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00870a00;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  piVar1 = in_ECX + 4;
  if (in_ECX[4] != 0) {
    *(undefined4 *)(in_ECX[4] + 0x54c) = DAT_00b7cb84;
    *(uint *)(*piVar1 + 0x470) = *(uint *)(*piVar1 + 0x470) & 0xffffffbf;
    *(undefined4 *)(*piVar1 + 0x790) = 0x3f800000;
    if (*(int *)(*piVar1 + 0x58c) != 0) {
      *(undefined2 *)(*(int *)(*piVar1 + 0x58c) + 0x4a6) = 0;
      pbVar2 = (byte *)(*(int *)(*piVar1 + 0x58c) + 0x42c);
      *pbVar2 = *pbVar2 & 0xbf;
      iVar3 = *(int *)(*piVar1 + 0x58c);
      if (*(int *)(iVar3 + 0x460) == *piVar1) {
        *(undefined1 *)(iVar3 + 0x3b9) = 2;
        *(undefined1 *)(*(int *)(*piVar1 + 0x58c) + 0x3ba) = 1;
        *(undefined1 *)(*(int *)(*piVar1 + 0x58c) + 0x3d0) = 10;
        if ((*(byte *)(*(int *)(*piVar1 + 0x58c) + 0x36) & 0xf8) != 0x10) {
          FUN_0042f5a0(*(int *)(*piVar1 + 0x58c));
        }
        pbVar2 = (byte *)(*(int *)(*piVar1 + 0x58c) + 0x42d);
        *pbVar2 = *pbVar2 & 0x7f;
      }
    }
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}


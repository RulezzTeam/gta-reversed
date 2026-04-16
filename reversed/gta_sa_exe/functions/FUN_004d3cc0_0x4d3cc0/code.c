/*
 * Decompiled function
 * Entry address: 0x4d3cc0
 * Signature: undefined FUN_004d3cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d6720 @ 0x4d6720 | (global)
 * CALLEE: FUN_004ce6e0 @ 0x4ce6e0 | (global)
 * CALLEE: FUN_004ce090 @ 0x4ce090 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 */

void FUN_004d3cc0(void)

{
  int iVar1;
  char *_Str1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_8;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = 0;
  if (0 < DAT_00b4ea28) {
    puVar2 = &DAT_008aa5cc;
    do {
      iVar4 = 0;
      if (0 < DAT_00b4ea30) {
        _Str1 = &DAT_00b5d4a0;
        do {
          iVar1 = __stricmp(_Str1,(char *)(puVar2 + -5));
          if (iVar1 == 0) {
            if (((iVar4 * 0x20 != -0xb5d4a0) && ((&DAT_00b5d4b0)[iVar4 * 0x20] != '\0')) &&
               (*(int *)(iVar3 + 4 + DAT_00b4ea34) == 0)) {
              iStack_8 = 0;
              if (puVar2[-1] != -1) {
                iStack_8 = (**(code **)(*(int *)(&DAT_00a9b0c8)[puVar2[-1]] + 0x2c))();
                FUN_004d6720(iStack_8);
              }
              *(int *)(iVar3 + 0x10 + DAT_00b4ea34) = iStack_4;
              *(undefined4 *)(iVar3 + 0xc + DAT_00b4ea34) = *(undefined4 *)puVar2[2];
              FUN_004ce6e0(puVar2 + -5,iStack_8,puVar2[1],*puVar2);
              uVar5 = 0;
              if (*(int *)(iVar3 + 8 + DAT_00b4ea34) != 0) {
                do {
                  iVar4 = puVar2[2];
                  iVar1 = FUN_004ce090(*(undefined4 *)(iVar4 + uVar5 * 8));
                  *(ushort *)(iVar1 + 10) =
                       *(ushort *)(iVar1 + 10) | *(ushort *)(iVar4 + uVar5 * 8 + 4);
                  uVar5 = uVar5 + 1;
                } while (uVar5 < *(uint *)(iVar3 + 8 + DAT_00b4ea34));
              }
              if (iStack_8 != 0) {
                iVar4 = FUN_00734820(iStack_8);
                if ((iVar4 != 0) &&
                   (iVar4 = FUN_007c7550(*(undefined4 *)(iVar4 + 0x18)), iVar4 != 0)) {
                  FUN_00749b70(iStack_8,&LAB_00734b90,0);
                }
                FUN_0074a310(iStack_8);
              }
            }
            break;
          }
          iVar4 = iVar4 + 1;
          _Str1 = _Str1 + 0x20;
        } while (iVar4 < DAT_00b4ea30);
      }
      iStack_4 = iStack_4 + 1;
      puVar2 = puVar2 + 0xc;
      iVar3 = iVar3 + 0x14;
    } while (iStack_4 < DAT_00b4ea28);
  }
  return;
}


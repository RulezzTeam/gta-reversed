/*
 * Decompiled function
 * Entry address: 0x4591d0
 * Signature: undefined FUN_004591d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: thunk_FUN_01568940 @ 0x459180 | (global)
 * CALLEE: FUN_004555a0 @ 0x4555a0 | (global)
 * CALLEE: thunk_FUN_0156df10 @ 0x457380 | (global)
 * CALLEE: FUN_005e6320 @ 0x5e6320 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_004591d0(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  undefined4 uVar8;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (((*(uint *)(in_ECX + 0x46c) & 0x100) == 0) && ((*(uint *)(in_ECX + 0x474) & 0x200) == 0)) {
    piVar7 = (int *)(in_ECX + 0x5a0);
    iStack_10 = 0xd;
    do {
      if (((*piVar7 != 0) && (*piVar7 != 0x28)) &&
         ((piVar7[3] != 0 || (cVar4 = FUN_0073b1c0(), cVar4 != '\0')))) {
        thunk_FUN_01568940(&uStack_c,&uStack_8,&fStack_4);
        uVar3 = uStack_8;
        uVar2 = uStack_c;
        fVar1 = fStack_4 + 0.3;
        uVar5 = (uint)(*(ushort *)(&DAT_008a5f50 + *piVar7 * 2) >> 1);
        if (piVar7[3] < (int)(uint)(*(ushort *)(&DAT_008a5f50 + *piVar7 * 2) >> 1)) {
          uVar5 = piVar7[3];
        }
        fStack_4 = fVar1;
        cVar4 = FUN_004555a0(uStack_c,uStack_8,fVar1,*piVar7,4,uVar5,0);
        if (cVar4 == '\0') {
          uVar5 = piVar7[3];
          if ((*(uint *)(in_ECX + 0x478) & 0x80000) == 0) {
            uVar6 = (uint)(*(ushort *)(&DAT_008a5f50 + *piVar7 * 2) >> 1);
            if ((int)uVar5 < (int)uVar6) {
              uVar6 = uVar5;
            }
            uVar8 = 4;
          }
          else {
            uVar6 = (uint)(*(ushort *)(&DAT_008a5f50 + *piVar7 * 2) >> 1);
            if ((int)uVar5 < (int)uVar6) {
              uVar6 = uVar5;
            }
            uVar8 = 0x16;
          }
          thunk_FUN_0156df10(uVar2,uVar3,fVar1,*piVar7,uVar8,uVar6,0,0);
        }
      }
      piVar7 = piVar7 + 7;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
    FUN_005e6320();
  }
  return;
}


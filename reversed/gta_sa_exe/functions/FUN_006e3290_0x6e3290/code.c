/*
 * Decompiled function
 * Entry address: 0x6e3290
 * Signature: undefined FUN_006e3290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d30e0 @ 0x6d30e0 | (global)
 * CALLEE: FUN_004c74d0 @ 0x4c74d0 | (global)
 * CALLEE: FUN_006d3a50 @ 0x6d3a50 | (global)
 * CALLEE: FUN_006d3830 @ 0x6d3830 | (global)
 * CALLEE: FUN_006d3650 @ 0x6d3650 | (global)
 * CALLEE: FUN_006dfa20 @ 0x6dfa20 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: short | short
 */

int FUN_006e3290(uint param_1)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  short *psVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  
  uVar6 = param_1;
  iVar5 = (&DAT_00a9b0c8)[param_1];
  param_1 = -1;
  cVar2 = FUN_006d30e0(uVar6,(*(ushort *)(iVar5 + 0x12) & 0x7c00) >> 10,&param_1);
  if (cVar2 == '\0') {
    sVar3 = FUN_004c74d0(uVar6);
    iVar7 = (int)sVar3;
    uVar1 = *(ushort *)(iVar5 + 0x12);
    uVar8 = uVar1 >> 10 & 0x1f;
    if ((uVar1 & 0x100) == 0) {
      param_1 = FUN_006d3650(uVar8);
      FUN_006dfa20(uVar6,uVar8);
    }
    else {
      param_1 = FUN_006d3a50(uVar8);
      FUN_006d3830(uVar6,uVar8);
      if (uVar8 == 2) {
        *(undefined4 *)(in_ECX + 0x458) =
             *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x40);
        FUN_006d3830(uVar6,5);
        FUN_006d3830(uVar6,4);
        FUN_006d3830(uVar6,7);
        if (*(int *)(in_ECX + 0x594) == 0) {
          if (uVar6 == DAT_008cd758) {
            *(uint *)(in_ECX + 0x38c) = *(uint *)(in_ECX + 0x38c) | 0x100000;
          }
          else if ((*(uint *)(*(int *)(in_ECX + 900) + 0xd0) & 0x100000) == 0) {
            *(uint *)(in_ECX + 0x38c) = *(uint *)(in_ECX + 0x38c) & 0xffefffff;
          }
        }
      }
    }
    if (iVar7 != -1) {
      if ((*(ushort *)((&DAT_00a9b0c8)[iVar7] + 0x12) & 0x100) == 0) {
        FUN_006dfa20(iVar7,*(ushort *)((&DAT_00a9b0c8)[iVar7] + 0x12) >> 10 & 0x1f);
      }
      else {
        FUN_006d3830();
      }
    }
  }
  psVar4 = (short *)(in_ECX + 0x43a);
  iVar5 = 0xf;
  do {
    if ((int)*psVar4 == param_1) {
      *psVar4 = -1;
LAB_006e33eb:
      *psVar4 = (short)uVar6;
      uVar6 = 0xffffffff;
    }
    else if (*psVar4 == -1) goto LAB_006e33eb;
    psVar4 = psVar4 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return param_1;
    }
  } while( true );
}


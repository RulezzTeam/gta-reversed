/*
 * Decompiled function
 * Entry address: 0x408e20
 * Signature: undefined FUN_00408e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: short * | short
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e4c58 | DAT_008e4c58 | read | type:— | value:../../data/globals/DAT_008e4c58/code.c | xrefs:../../data/globals/DAT_008e4c58/references.md
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

int FUN_00408e20(uint param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  uint uVar4;
  undefined4 unaff_EBP;
  short *psVar5;
  undefined4 unaff_ESI;
  short *psVar6;
  undefined4 unaff_EDI;
  uint uStack_c;
  int iStack_8;
  int iStack_4;
  
  do {
    uStack_c = 0xffffffff;
    uVar4 = 0xffffffff;
    iStack_4 = -1;
    iStack_8 = -1;
    if (*DAT_008e4c58 == -1) {
      psVar6 = (short *)0x0;
    }
    else {
      psVar6 = (short *)(DAT_009654b4 + *DAT_008e4c58 * 0x14);
    }
    iVar3 = -1;
    if (psVar6 != DAT_008e4c54) {
      do {
        iVar3 = (int)(psVar6 + -0x472660) / 0x14;
        if (*psVar6 == -1) {
          psVar5 = (short *)0x0;
        }
        else {
          psVar5 = (short *)(DAT_009654b4 + *psVar6 * 0x14);
        }
        if (((param_2 == '\0') || (DAT_008e4ba0 == 0)) || ((*(byte *)(psVar6 + 3) & 0x10) != 0)) {
          if (iVar3 < 20000) {
            iVar1 = (int)*(short *)((int)(&DAT_00a9b0c8)[iVar3] + 10);
            if (((&DAT_00946750)[iVar1 * 0x14] != '\x01') &&
               ((&DAT_00946750)[iVar1 * 0x14] != '\x03')) {
              FUN_004087e0(iVar1 + 20000,(&DAT_008e4cc6)[iVar3 * 0x14],unaff_EDI,unaff_EBP,unaff_ESI
                           ,unaff_EBX);
              goto LAB_00409003;
            }
            iVar1 = (**(code **)(*(int *)(&DAT_00a9b0c8)[iVar3] + 0x38))();
            if (iVar1 != -1) {
              if (((&DAT_008e4cd0)[(iVar1 + 0x63e7) * 0x14] != '\x01') &&
                 ((&DAT_008e4cd0)[(iVar1 + 0x63e7) * 0x14] != '\x03')) {
                FUN_004087e0(iVar1 + 0x63e7,8,unaff_EDI,unaff_EBP,unaff_ESI,unaff_EBX);
                goto LAB_00409003;
              }
            }
          }
          else if (iVar3 < 25000) {
            if (*(char *)(iVar3 + -20000 + DAT_00c8800c[1]) < '\0') {
              iVar1 = 0;
            }
            else {
              iVar1 = *DAT_00c8800c + (iVar3 * 3 + -60000) * 4;
            }
            if (*(short *)(iVar1 + 6) != -1) {
              iVar1 = *(short *)(iVar1 + 6) + 20000;
              if (((&DAT_008e4cd0)[iVar1 * 0x14] != '\x01') &&
                 ((&DAT_008e4cd0)[iVar1 * 0x14] != '\x03')) {
                FUN_004087e0(iVar1,8,unaff_EDI,unaff_EBP,unaff_ESI,unaff_EBX);
                goto LAB_00409003;
              }
            }
          }
          else if (((0x63e6 < iVar3) && (iVar3 < 0x649b)) &&
                  ((DAT_00b5f852 != '\0' || (DAT_008e4d5c != '\x01')))) goto LAB_00409003;
          uVar2 = (&DAT_008e4904)[(uint)(byte)(&DAT_008e4cc7)[iVar3 * 0x14] * 0xc] +
                  *(int *)(&DAT_008e4cc8 + iVar3 * 0x14);
          if (uVar2 < uVar4) {
            uVar4 = uVar2;
            iStack_4 = iVar3;
          }
          if ((uVar2 < uStack_c) && (param_1 <= uVar2)) {
            uStack_c = uVar2;
            iStack_8 = iVar3;
          }
        }
LAB_00409003:
        psVar6 = psVar5;
      } while (psVar5 != DAT_008e4c54);
      iVar3 = iStack_4;
      if (iStack_8 != -1) {
        return iStack_8;
      }
    }
    if (iVar3 != -1) {
      return iVar3;
    }
    if (DAT_008e4ba0 == 0) {
      return -1;
    }
    DAT_008e4ba0 = 0;
    param_2 = '\0';
  } while( true );
}


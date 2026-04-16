/*
 * Decompiled function
 * Entry address: 0x7f7540
 * Signature: undefined FUN_007f7540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

void FUN_007f7540(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (DAT_00c97c48 == 0) {
    DAT_00c97c48 = (**(code **)(DAT_00c97b24 + 0x134))((DAT_00c9bee0 * 5 + 5) * 4,&DAT_01040411);
  }
  else {
    DAT_00c97c48 = (**(code **)(DAT_00c97b24 + 0x13c))(DAT_00c97c48,(DAT_00c9bee0 * 5 + 5) * 4);
  }
  (**(code **)(*DAT_00c97c20 + 0x20))(DAT_00c97c20,DAT_00c97c24,DAT_00c97c48);
  switch(*(undefined4 *)(DAT_00c97c48 + 0xc)) {
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x23:
    *(undefined4 *)(DAT_00c97c48 + 0x10) = 0;
    DAT_00c97c40 = 1;
    break;
  default:
    DAT_00c97c40 = 0;
  }
  puVar5 = &DAT_00884788;
  do {
    iVar2 = (**(code **)(*DAT_00c97c20 + 0x18))(DAT_00c97c20,DAT_00c97c24,*puVar5);
    iVar6 = 0;
    if (0 < iVar2) {
      do {
        (**(code **)(*DAT_00c97c20 + 0x1c))
                  (DAT_00c97c20,DAT_00c97c24,*puVar5,iVar6,DAT_00c97c48 + DAT_00c97c40 * 0x14);
        iVar3 = 1;
        if (1 < DAT_00c97c40) {
          iVar1 = DAT_00c97c48 + DAT_00c97c40 * 0x14;
          piVar4 = (int *)(DAT_00c97c48 + 0x20);
          do {
            if (((*(int *)(DAT_00c97c48 + DAT_00c97c40 * 0x14) == piVar4[-3]) &&
                (*(int *)(iVar1 + 4) == piVar4[-2])) && (*(int *)(iVar1 + 0xc) == *piVar4)) {
              if (iVar3 < DAT_00c97c40) {
                if (*(uint *)(DAT_00c97c48 + 8 + iVar3 * 0x14) < *(uint *)(iVar1 + 8)) {
                  *(uint *)(DAT_00c97c48 + 8 + iVar3 * 0x14) = *(uint *)(iVar1 + 8);
                }
                goto LAB_007f76ab;
              }
              break;
            }
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 5;
          } while (iVar3 < DAT_00c97c40);
        }
        *(undefined4 *)(DAT_00c97c48 + 0x10 + DAT_00c97c40 * 0x14) = 1;
        DAT_00c97c40 = DAT_00c97c40 + 1;
LAB_007f76ab:
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    puVar5 = puVar5 + 1;
    if (0x884793 < (int)puVar5) {
      if (DAT_00c97c40 < DAT_00c9bee0 + 1) {
        DAT_00c97c48 = (**(code **)(DAT_00c97b24 + 0x13c))
                                 (DAT_00c97c48,DAT_00c97c40 * 0x14,&DAT_01040411);
      }
      return;
    }
  } while( true );
}


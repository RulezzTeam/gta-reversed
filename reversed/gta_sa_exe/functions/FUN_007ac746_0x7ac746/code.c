/*
 * Decompiled function
 * Entry address: 0x7ac746
 * Signature: undefined FUN_007ac746(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: ? @ (const, 0x2d, 4) | (global)
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * CALLEE: ? @ (const, 0x2c, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Removing unreachable block (ram,0x007ac7d4) */
/* WARNING: Removing unreachable block (ram,0x007ac7c2) */
/* WARNING: Removing unreachable block (ram,0x007ac796) */
/* WARNING: Removing unreachable block (ram,0x007ac77a) */
/* WARNING: Removing unreachable block (ram,0x007ac76f) */

undefined8 FUN_007ac746(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  char acStack_2c [16];
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  uStack_10 = 0;
  builtin_strncpy(acStack_2c,"AuthenticAMD",0xd);
  cpuid_basic_info(0);
  uStack_8 = 1;
  piVar7 = (int *)cpuid_basic_info(0);
  uStack_18 = piVar7[2];
  iStack_1c = piVar7[1];
  iStack_14 = piVar7[3];
  if (*piVar7 != 0) {
    puVar2 = (undefined4 *)cpuid_Version_info(1);
    uStack_c = *puVar2;
    uStack_8 = -(uint)((puVar2[2] & 0x800000) != 0) & 0x20 | 3 |
               -(uint)((puVar2[2] & 0x2000000) != 0) & 0x40;
    puVar3 = (uint *)cpuid(0x80000000);
    uStack_18 = puVar3[2];
    if (0x80000000 < *puVar3) {
      iVar5 = cpuid(0x80000001);
      uStack_18 = *(uint *)(iVar5 + 8);
      uStack_8 = uStack_8 | 4 | -(uint)((uStack_18 & 0x80000000) != 0) & 0x80;
      iVar5 = 0xc;
      pcVar6 = acStack_2c;
      piVar7 = &iStack_1c;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        iVar4 = *piVar7;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        piVar7 = (int *)((int)piVar7 + 1);
      } while (cVar1 == (char)iVar4);
      uStack_8 = uStack_8 | -(uint)((uStack_18 & 0x40000000) != 0) & 0x100 |
                 -(uint)((uStack_18 & 0x400000) != 0) & 0x200;
    }
  }
  return CONCAT44(uStack_18,uStack_8);
}


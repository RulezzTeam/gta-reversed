/*
 * Decompiled function
 * Entry address: 0x11627c1
 * Signature: undefined ___sse2_available_init(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2d, 4) | (global)
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * CALLEE: FUN_0116278c @ 0x116278c | (global)
 * CALLEE: _strncmp @ 0x115ce10 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01162805) */
/* WARNING: Removing unreachable block (ram,0x011627f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sse2_available_init
   
   Library: Visual Studio 2003 Release */

undefined4 ___sse2_available_init(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  uStack_20 = 0;
  iStack_1c = 0;
  uStack_18 = uStack_18 & 0xffffff00;
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
          | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar2 = uVar4 ^ 0x200000;
  if (((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x200) != 0) * 0x200 |
       (uint)((uVar2 & 0x100) != 0) * 0x100 | (uint)((uVar2 & 0x40) != 0) * 0x40 |
       (uint)((uVar2 & 0x10) != 0) * 0x10 | (uint)((uVar2 & 4) != 0) * 4 |
       (uint)((uVar2 & 0x200000) != 0) * 0x200000 | (uint)((uVar2 & 0x40000) != 0) * 0x40000) !=
      uVar4) {
    iVar3 = cpuid_basic_info(0);
    uStack_18 = *(uint *)(iVar3 + 4);
    uStack_14 = *(undefined4 *)(iVar3 + 8);
    uStack_10 = *(undefined4 *)(iVar3 + 0xc);
    piVar1 = (int *)cpuid_Version_info(1);
    iStack_1c = *piVar1;
    uStack_20 = piVar1[2];
  }
  _DAT_01424544 = 0;
  DAT_01424540 = 0;
  if (((uStack_20 & 0x4000000) != 0) && (iVar3 = FUN_0116278c(), iVar3 != 0)) {
    _DAT_01424544 = 1;
    iVar3 = _strncmp(s_AuthenticAMD_01546644,(char *)&uStack_18,0xc);
    if ((iVar3 != 0) ||
       (uVar2 = iStack_1c >> 8 & 0xf,
       (~-(uint)(uVar2 != 0xf) & iStack_1c >> 0x14 & 0xffU) + uVar2 != 0xf)) {
      DAT_01424540 = 1;
    }
  }
  return 0;
}


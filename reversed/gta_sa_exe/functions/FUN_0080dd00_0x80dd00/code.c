/*
 * Decompiled function
 * Entry address: 0x80dd00
 * Signature: undefined FUN_0080dd00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2c, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0080dd61) */
/* WARNING: Removing unreachable block (ram,0x0080dd3e) */

bool FUN_0080dd00(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_BX;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  undefined2 uStack_14;
  
  uVar3 = CONCAT22(unaff_BX,(ushort)(in_NT & 1) * 0x4000 | (ushort)(in_IF & 1) * 0x200 |
                            (ushort)(in_TF & 1) * 0x100 | 0x40 | (ushort)(in_AF & 1) * 0x10) | 4;
  uVar4 = uVar3 ^ 0x200000;
  uStack_14 = (undefined2)(uVar4 >> 0x10);
  if ((CONCAT22(uStack_14,
                (ushort)((uVar4 & 0x4000) != 0) * 0x4000 | (ushort)((uVar4 & 0x200) != 0) * 0x200 |
                (ushort)((uVar4 & 0x100) != 0) * 0x100 | (ushort)((uVar4 & 0x40) != 0) * 0x40 |
                (ushort)((uVar4 & 0x10) != 0) * 0x10 | (ushort)((uVar4 & 4) != 0) * 4) != uVar3) &&
     (puVar1 = (uint *)cpuid(0x80000000), 0x80000000 < *puVar1)) {
    iVar2 = cpuid(0x80000001);
    return (*(uint *)(iVar2 + 8) & 0x80000000) != 0;
  }
  return false;
}


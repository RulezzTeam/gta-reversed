# Function: `DrawAll`

> **Qualified Name:** `CTouchInterface::DrawAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46fb00` |
| **Signature** | `void DrawAll(bool bAfterFade)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x46fb00` .. `0x46fc03` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1284
DWARF DIE: 2ff456
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46fb00
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DrawAll(bool bAfterFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DrawAll @ 0x32d480 | CTapEffect
 * CALLEE: DrawAll @ 0x3206d0 | CHoldEffect
 * CALLEE: DrawTitleSafeArea @ 0x3274f0 | CWidget
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: long * | long
 */

/* TouchInterface.cpp:1284
   DWARF DIE: 2ff456
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::DrawAll(bool bAfterFade)

{
  bool bVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (((CWeapon::ms_bTakePhoto) || (gMobileMenu.screenStack.numEntries != 0)) ||
     (gMobileMenu.pendingScreen != (MenuScreen *)0x0)) {
    return;
  }
  lVar4 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int ndx@[???] */
    if (*(long *)((long)m_pWidgets + lVar4) != 0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: bool bReplaces@[???] */
      CHID::currentInstanceIndex = 0;
      bVar1 = CHID::Replaces(*(HIDMapping *)(*(long *)((long)m_pWidgets + lVar4) + 8));
      if (bVar1) {
LAB_0046fb88:
        plVar2 = *(long **)((long)m_pWidgets + lVar4);
        uVar3 = *(uint *)((long)plVar2 + 0x8c);
        if ((uVar3 >> 10 & 1) == 0) goto LAB_0046fbc4;
      }
      else {
        CHID::currentInstanceIndex = 1;
        bVar1 = CHID::Replaces(*(HIDMapping *)(*(long *)((long)m_pWidgets + lVar4) + 8));
        CHID::currentInstanceIndex = 0;
        if (bVar1) goto LAB_0046fb88;
        plVar2 = *(long **)((long)m_pWidgets + lVar4);
        uVar3 = *(uint *)((long)plVar2 + 0x8c);
      }
                    /* Begin: lexical_block_1_0_5
                       Unresolved local var: bool bDrawLate@[???] */
      if ((((uint)bAfterFade ^ (uVar3 & 0x10) >> 4) & 1) == 0) {
        (**(code **)(*plVar2 + 0x28))();
        plVar2 = *(long **)((long)m_pWidgets + lVar4);
      }
      *(undefined1 *)((long)plVar2 + 0x5a) = *(undefined1 *)((long)plVar2 + 0x59);
    }
LAB_0046fbc4:
    lVar4 = lVar4 + 8;
    if (lVar4 == 0x5f0) {
      if (!bAfterFade) {
        CTapEffect::DrawAll();
        CHoldEffect::DrawAll();
      }
      CWidget::DrawTitleSafeArea();
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46fb24` | **CBRANCH** | `` | `(ram, 0x46fbf0, 1), (ram, 0xe2b029, 1)` | Conditional branch based on boolean condition |
| 1 | `0x46fb34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x46fb34` | **CBRANCH** | `` | `(ram, 0x46fbf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x46fb3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x46fb3c` | **CBRANCH** | `` | `(ram, 0x46fbf0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x46fb50` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x46fb58` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (register, 0x40a0, 8)` | Integer addition |
| 7 | `0x46fb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x46fb58` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x46fb58` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x46fb58` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x46fb58` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x46fb58` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x46fb58` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x46fb58` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 15 | `0x46fb58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 16 | `0x46fb5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x46fb5c` | **CBRANCH** | `` | `(ram, 0x46fbc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x46fb5c` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x46fb60` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x46fb64` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 21 | `0x46fb64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x46fb64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 23 | `0x46fb68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (unique, 0x48f00, 4)` | Direct function call |
| 24 | `0x46fb68` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x46fb68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46fb68` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46fb68` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46fb6c` | **CBRANCH** | `` | `(ram, 0x46fb88, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x46fb70` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (register, 0x40a0, 8)` | Integer addition |
| 30 | `0x46fb70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x46fb70` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x46fb70` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 33 | `0x46fb70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 34 | `0x46fb74` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 35 | `0x46fb78` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x46fb78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x46fb78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 38 | `0x46fb7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (unique, 0x48f00, 4)` | Direct function call |
| 39 | `0x46fb7c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46fb7c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46fb7c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46fb7c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46fb80` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x46fb84` | **CBRANCH** | `` | `(ram, 0x46fb98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x46fb88` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (register, 0x40a0, 8)` | Integer addition |
| 46 | `0x46fb88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x46fb88` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x46fb88` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x46fb88` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x46fb88` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x46fb88` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x46fb88` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 53 | `0x46fb88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 54 | `0x46fb8c` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x8c, 8)` | Integer addition |
| 55 | `0x46fb8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x46fb8c` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x46fb8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 58 | `0x46fb90` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x46fb90` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x46fb90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x46fb90` | **CBRANCH** | `` | `(ram, 0x46fba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x46fb98` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (register, 0x40a0, 8)` | Integer addition |
| 63 | `0x46fb98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x46fb98` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x46fb98` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 66 | `0x46fb98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 67 | `0x46fb9c` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x8c, 8)` | Integer addition |
| 68 | `0x46fb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x46fb9c` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x46fb9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 71 | `0x46fba0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Bitwise AND |
| 72 | `0x46fba0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x46fba0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x46fba0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x46fba0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x46fba0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x46fba0` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x46fba4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x46fba4` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4098, 4), (unique, 0x7f00, 4)` | Bitwise exclusive OR |
| 80 | `0x46fba8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x3fe00, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x46fba8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x46fba8` | **CBRANCH** | `` | `(ram, 0x46fbbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x46fbac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 84 | `0x46fbb0` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 85 | `0x46fbb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x46fbb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 87 | `0x46fbb4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x46fbb4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x46fbb4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x46fbb4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x46fbb4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x46fbb8` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (register, 0x40a0, 8)` | Integer addition |
| 93 | `0x46fbb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x46fbb8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x46fbb8` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 96 | `0x46fbb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 97 | `0x46fbbc` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x59, 8)` | Integer addition |
| 98 | `0x46fbbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x46fbbc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x46fbbc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x46fbbc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x46fbbc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x46fbbc` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x46fbbc` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 105 | `0x46fbbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 106 | `0x46fbc0` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x5a, 8)` | Integer addition |
| 107 | `0x46fbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 108 | `0x46fbc0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x46fbc0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x46fbc0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x46fbc0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x46fbc0` | **CAST** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x46fbc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 114 | `0x46fbc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 115 | `0x46fbc4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x46fbc4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x46fbc4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x46fbc4` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x46fbc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5f0, 8)` | Integer equality comparison (==) |
| 120 | `0x46fbcc` | **CBRANCH** | `` | `(ram, 0x46fb58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x46fbd0` | **CBRANCH** | `` | `(ram, 0x46fbdc, 1), (unique, 0x1000004c, 1)` | Conditional branch based on boolean condition |
| 122 | `0x46fbd0` | **BOOL_NEGATE** | `(unique, 0x1000004c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 123 | `0x46fbd4` | **CALL** | `` | `(ram, 0x32d480, 8)` | Direct function call |
| 124 | `0x46fbd4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46fbd4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x46fbd4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x46fbd4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x46fbd8` | **CALL** | `` | `(ram, 0x3206d0, 8)` | Direct function call |
| 129 | `0x46fbd8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x46fbd8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x46fbd8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x46fbd8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x46fbdc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x46fbdc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x46fbdc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x46fbdc` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x46fbec` | **CALL** | `` | `(ram, 0x3274f0, 8)` | Direct function call |
| 138 | `0x46fbec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x46fbec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x46fbec` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 141 | `0x46fbec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x46fbec` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 143 | `0x46fbec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x46fbec` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 145 | `0x46fbec` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x46fbec` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 147 | `0x46fc00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x46fc00` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 149 | `0x46fc00` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 150 | `0x46fc00` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 151 | `0x46fc00` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_XOR | Bitwise exclusive OR |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 71 | 76 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 88 | 96 | 8 |
| bAfterFade | (register, 0x4000, 1) | ? | — | 496 | 592 | 96 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 103 | 492 | 389 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 196 | 492 | 296 |
| uVar3 | (register, 0x4040, 4) | ? | — | 162 | 492 | 330 |
| plVar2 | (register, 0x4000, 8) | ? | — | 440 | 677 | 237 |
| plVar2 | (register, 0x4000, 8) | ? | — | 173 | 442 | 269 |
| plVar2 | (register, 0x4000, 8) | ? | — | 183 | 440 | 257 |
| plVar2 | (register, 0x4000, 8) | ? | — | 101 | 666 | 565 |
| plVar2 | (register, 0x4000, 8) | ? | — | 194 | 670 | 476 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 114 | 480 | 366 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 60 | 480 | 420 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 55 | 480 | 425 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAfterFade | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | 0x46fba0 | INT_AND@0x46fba0 |
| plVar2 | (register, 0x4000, 8) | 0x46fbbc | CAST@0x46fbbc, CAST@0x46fbc0 |
| plVar2 | (register, 0x4000, 8) | 0x46fba0 | LOAD@0x46fbac, MULTIEQUAL@0x46fbbc |
| lVar4 | (register, 0x40a0, 8) | 0x46fb58 | INT_ADD@0x46fb58, INT_ADD@0x46fb70, INT_ADD@0x46fb88, INT_ADD@0x46fb98, INT_ADD@0x46fbb... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46fb00 | — |
| block_1 | BlockNode | B1 | 0x46fb28 | — |
| block_2 | BlockNode | B2 | 0x46fb38 | — |
| block_3 | BlockNode | B3 | 0x46fbf0 | — |
| block_4 | BlockNode | B4 | 0x46fb40 | — |
| block_5 | BlockNode | B5 | 0x46fb58 | — |
| block_6 | BlockNode | B6 | 0x46fb60 | — |
| block_7 | BlockNode | B7 | 0x46fb70 | — |
| block_8 | BlockNode | B8 | 0x46fb88 | — |
| block_9 | BlockNode | B9 | 0x46fb98 | — |
| block_10 | BlockNode | B10 | 0x46fba0 | — |
| block_11 | BlockNode | B11 | 0x46fbac | — |
| block_12 | BlockNode | B12 | 0x46fbbc | — |
| block_13 | BlockNode | B13 | 0x46fbc4 | — |
| block_14 | BlockNode | B14 | 0x46fbd0 | — |
| block_15 | BlockNode | B15 | 0x46fbd4 | — |
| block_16 | BlockNode | B16 | 0x46fbdc | — |
| stmt_0 | StmtNode | branch | 0x46fb24 | 0 |
| expr_1 | ExprNode | None (ram, 0x46fbf0, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x46fb34 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x46fb34 | 2 |
| expr_5 | ExprNode | None (ram, 0x46fbf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x46fb3c | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x46fb3c | 4 |
| expr_9 | ExprNode | None (ram, 0x46fbf0, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x46fb50 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46fb58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x46fb58 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46fb58 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x46fb58 | 9 |
| expr_19 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46fb58 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46fb58 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46fb58 | 12 |
| expr_25 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x46fb58 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46fb58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46fb58 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46fb5c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x46fb5c | 17 |
| expr_35 | ExprNode | None (ram, 0x46fbc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x46fb5c | 18 |
| expr_37 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x46fb60 | 19 |
| expr_39 | ExprNode | (ram, 0x9be728, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46fb64 | 20 |
| expr_41 | ExprNode | (unique, 0x10000085, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x46fb64 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46fb64 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8) | — | — |
| stmt_46 | StmtNode | call | 0x46fb68 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46fb68 | 24 |
| expr_49 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46fb68 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46fb68 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46fb68 | 27 |
| expr_55 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x46fb6c | 28 |
| expr_57 | ExprNode | None (ram, 0x46fb88, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x46fb70 | 29 |
| expr_59 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x46fb70 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x46fb70 | 31 |
| expr_63 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46fb70 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000055, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x46fb70 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x46fb74 | 34 |
| expr_69 | ExprNode | (ram, 0x9be728, 4) (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46fb78 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x46fb78 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46fb78 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_76 | StmtNode | call | 0x46fb7c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46fb7c | 39 |
| expr_79 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46fb7c | 40 |
| expr_81 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46fb7c | 41 |
| expr_83 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46fb7c | 42 |
| expr_85 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46fb80 | 43 |
| expr_87 | ExprNode | (ram, 0x9be728, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x46fb84 | 44 |
| expr_89 | ExprNode | None (ram, 0x46fb98, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x46fb88 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x46fb88 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x46fb88 | 47 |
| expr_95 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46fb88 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46fb88 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x46fb88 | 50 |
| expr_101 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x46fb88 | 51 |
| expr_103 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x46fb88 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x46fb88 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x46fb8c | 54 |
| expr_109 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x8c, 8) | — | — |
| stmt_110 | StmtNode | load | 0x46fb8c | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x46fb8c | 56 |
| expr_113 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x46fb8c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x46fb90 | 58 |
| expr_117 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46fb90 | 59 |
| expr_119 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x46fb90 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x46fb90 | 61 |
| expr_123 | ExprNode | None (ram, 0x46fba0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x46fb98 | 62 |
| expr_125 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (register, 0x40a0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x46fb98 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x46fb98 | 64 |
| expr_129 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x46fb98 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000065, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x46fb98 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x46fb9c | 67 |
| expr_135 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x8c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x46fb9c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x46fb9c | 69 |
| expr_139 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x46fb9c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x46fba0 | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46fba0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x46fba0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46fba0 | 74 |
| expr_149 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46fba0 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46fba0 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x46fba0 | 77 |
| expr_155 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x46fba4 | 78 |
| expr_157 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46fba4 | 79 |
| expr_159 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4098, 4), (unique, 0x7f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46fba8 | 80 |
| expr_161 | ExprNode | (unique, 0x30a00, 4) (unique, 0x3fe00, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46fba8 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x46fba8 | 82 |
| expr_165 | ExprNode | None (ram, 0x46fbbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | load | 0x46fbac | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x46fbb0 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | load | 0x46fbb0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x46fbb0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_174 | StmtNode | call | 0x46fbb4 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x46fbb4 | 88 |
| expr_177 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xb2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x46fbb4 | 89 |
| expr_179 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x46fbb4 | 90 |
| expr_181 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x46fbb4 | 91 |
| expr_183 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0xb2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x46fbb8 | 92 |
| expr_185 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x46fbb8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x46fbb8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x46fbb8 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x46fbb8 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x46fbbc | 97 |
| expr_195 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x59, 8) | — | — |
| stmt_196 | StmtNode | load | 0x46fbbc | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x46fbbc | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x46fbbc | 100 |
| expr_201 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46fbbc | 101 |
| expr_203 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46fbbc | 102 |
| expr_205 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x46fbbc | 103 |
| expr_207 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x46fbbc | 104 |
| expr_209 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x46fbbc | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000105, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x46fbc0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x5a, 8) | — | — |
| stmt_214 | StmtNode | store | 0x46fbc0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x46fbc0 | 108 |
| expr_217 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xbd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x46fbc0 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xbd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x46fbc0 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x46fbc0 | 111 |
| expr_223 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0xbd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x46fbc0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x46fbc0 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x46fbc4 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x46fbc4 | 115 |
| expr_231 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46fbc4 | 116 |
| expr_233 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x46fbc4 | 117 |
| expr_235 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x46fbc4 | 118 |
| expr_237 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x46fbc8 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5f0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x46fbcc | 120 |
| expr_241 | ExprNode | None (ram, 0x46fb58, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x46fbd0 | 121 |
| expr_243 | ExprNode | None (ram, 0x46fbdc, 1), (unique, 0x1000004c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x46fbd0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000004c, 1) (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | call | 0x46fbd4 | 123 |
| expr_247 | ExprNode | None (ram, 0x32d480, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x46fbd4 | 124 |
| expr_249 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x88, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46fbd4 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x88, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46fbd4 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x88, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x46fbd4 | 127 |
| expr_255 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x88, 4) | — | — |
| stmt_256 | StmtNode | call | 0x46fbd8 | 128 |
| expr_257 | ExprNode | None (ram, 0x3206d0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x46fbd8 | 129 |
| expr_259 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x8a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x46fbd8 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46fbd8 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x46fbd8 | 132 |
| expr_265 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x8a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46fbdc | 133 |
| expr_267 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46fbdc | 134 |
| expr_269 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46fbdc | 135 |
| expr_271 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x46fbdc | 136 |
| expr_273 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_274 | StmtNode | call | 0x46fbec | 137 |
| expr_275 | ExprNode | None (ram, 0x3274f0, 8) | — | — |
| stmt_276 | StmtNode | return | 0x46fbec | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x46fbec | 139 |
| expr_279 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xa0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46fbec | 140 |
| expr_281 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x46fbec | 141 |
| expr_283 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x46fbec | 142 |
| expr_285 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46fbec | 143 |
| expr_287 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46fbec | 144 |
| expr_289 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x46fbec | 145 |
| expr_291 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0xa0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46fbec | 146 |
| expr_293 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |
| stmt_294 | StmtNode | return | 0x46fc00 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x46fc00 | 148 |
| expr_297 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x46fc00 | 149 |
| expr_299 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46fc00 | 150 |
| expr_301 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x46fc00 | 151 |
| expr_303 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46fb24 | if ((ram, 0xe2b029, 1)) goto (ram, 0x46fbf0, 1) |  | (ram, 0x46fbf0, 1), (ram, 0xe2b029, 1) | inferred |
| 1 | 0x46fb34 | (unique, 0x31300, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 2 | 0x46fb34 | if ((unique, 0x31300, 1)) goto (ram, 0x46fbf0, 1) |  | (ram, 0x46fbf0, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x46fb3c | (unique, 0x31400, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x46fb3c | if ((unique, 0x31400, 1)) goto (ram, 0x46fbf0, 1) |  | (ram, 0x46fbf0, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x46fb50 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x46fb58 | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (register, 0x40a0, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (register, 0x40a0, 8) | exact |
| 7 | 0x46fb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x46fb58 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x46fb58 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 10 | 0x46fb58 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 11 | 0x46fb58 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 12 | 0x46fb58 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 13 | 0x46fb58 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 14 | 0x46fb58 | (unique, 0x10000075, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000004d, 8) | inferred |
| 15 | 0x46fb58 | (unique, 0xe300, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8) | inferred |
| 16 | 0x46fb5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x46fb5c | if ((unique, 0x31600, 1)) goto (ram, 0x46fbc4, 1) |  | (ram, 0x46fbc4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x46fb5c | (register, 0x4098, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 4) | (register, 0x4000, 1) | inferred |
| 19 | 0x46fb60 | (ram, 0x9be728, 4) = copy((const, 0x0, 4)) | (ram, 0x9be728, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x46fb64 | (unique, 0x10000085, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000085, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 21 | 0x46fb64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x46fb64 | (unique, 0xc000, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8) | inferred |
| 23 | 0x46fb68 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (unique, 0x48f00, 4) | inferred |
| 24 | 0x46fb68 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x47, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x47, 4) | inferred |
| 25 | 0x46fb68 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x47, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x47, 4) | inferred |
| 26 | 0x46fb68 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x47, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x47, 4) | inferred |
| 27 | 0x46fb68 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x47, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x47, 4) | inferred |
| 28 | 0x46fb6c | if ((register, 0x4000, 1)) goto (ram, 0x46fb88, 1) |  | (ram, 0x46fb88, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x46fb70 | (unique, 0x10000095, 8) = (unique, 0x1000008d, 8) + (register, 0x40a0, 8) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (register, 0x40a0, 8) | exact |
| 30 | 0x46fb70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x46fb70 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 32 | 0x46fb70 | (unique, 0x1000008d, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000055, 8) | inferred |
| 33 | 0x46fb70 | (unique, 0xe300, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8) | inferred |
| 34 | 0x46fb74 | (ram, 0x9be728, 4) = copy((const, 0x1, 4)) | (ram, 0x9be728, 4) | (const, 0x1, 4) | inferred |
| 35 | 0x46fb78 | (unique, 0x1000009d, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 36 | 0x46fb78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x46fb78 | (unique, 0xc000, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8) | inferred |
| 38 | 0x46fb7c | (register, 0x4000, 1) = (ram, 0x32c250, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (unique, 0x48f00, 4) | inferred |
| 39 | 0x46fb7c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x58, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x58, 4) | inferred |
| 40 | 0x46fb7c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x58, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x58, 4) | inferred |
| 41 | 0x46fb7c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x58, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x58, 4) | inferred |
| 42 | 0x46fb7c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x58, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x58, 4) | inferred |
| 43 | 0x46fb80 | (ram, 0x9be728, 4) = copy((const, 0x0, 4)) | (ram, 0x9be728, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x46fb84 | if ((register, 0x4000, 1)) goto (ram, 0x46fb98, 1) |  | (ram, 0x46fb98, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x46fb88 | (unique, 0x100000ad, 8) = (unique, 0x100000a5, 8) + (register, 0x40a0, 8) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (register, 0x40a0, 8) | exact |
| 46 | 0x46fb88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x46fb88 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 48 | 0x46fb88 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 49 | 0x46fb88 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 50 | 0x46fb88 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 51 | 0x46fb88 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 52 | 0x46fb88 | (unique, 0x100000a5, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000005d, 8) | inferred |
| 53 | 0x46fb88 | (unique, 0xe300, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8) | inferred |
| 54 | 0x46fb8c | (unique, 0x100000bd, 8) = (unique, 0x100000b5, 8) + (const, 0x8c, 8) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x8c, 8) | exact |
| 55 | 0x46fb8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x46fb8c | (unique, 0x100000b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x46fb8c | (unique, 0xc000, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8) | inferred |
| 58 | 0x46fb90 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 59 | 0x46fb90 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 60 | 0x46fb90 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x46fb90 | if ((unique, 0x30c00, 1)) goto (ram, 0x46fba0, 1) |  | (ram, 0x46fba0, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x46fb98 | (unique, 0x100000cd, 8) = (unique, 0x100000c5, 8) + (register, 0x40a0, 8) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (register, 0x40a0, 8) | exact |
| 63 | 0x46fb98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x46fb98 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 65 | 0x46fb98 | (unique, 0x100000c5, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000065, 8) | inferred |
| 66 | 0x46fb98 | (unique, 0xe300, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8) | inferred |
| 67 | 0x46fb9c | (unique, 0x100000dd, 8) = (unique, 0x100000d5, 8) + (const, 0x8c, 8) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x8c, 8) | exact |
| 68 | 0x46fb9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x46fb9c | (unique, 0x100000d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x46fb9c | (unique, 0xc000, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8) | inferred |
| 71 | 0x46fba0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 72 | 0x46fba0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x46fba0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x46fba0 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 75 | 0x46fba0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 76 | 0x46fba0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 77 | 0x46fba0 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 78 | 0x46fba4 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 79 | 0x46fba4 | (unique, 0x3fe00, 4) = int_xor((register, 0x4098, 4), (unique, 0x7f00, 4)) | (unique, 0x3fe00, 4) | (register, 0x4098, 4), (unique, 0x7f00, 4) | inferred |
| 80 | 0x46fba8 | (unique, 0x30a00, 4) = int_and((unique, 0x3fe00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x3fe00, 4), (const, 0x1, 4) | inferred |
| 81 | 0x46fba8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x46fba8 | if ((unique, 0x30c00, 1)) goto (ram, 0x46fbbc, 1) |  | (ram, 0x46fbbc, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x46fbac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 84 | 0x46fbb0 | (unique, 0x100000e5, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100000e5, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 85 | 0x46fbb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x46fbb0 | (unique, 0xc200, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8) | inferred |
| 87 | 0x46fbb4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 88 | 0x46fbb4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xb2, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xb2, 4) | inferred |
| 89 | 0x46fbb4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb2, 4) | inferred |
| 90 | 0x46fbb4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb2, 4) | inferred |
| 91 | 0x46fbb4 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xb2, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xb2, 4) | inferred |
| 92 | 0x46fbb8 | (unique, 0x100000f5, 8) = (unique, 0x100000ed, 8) + (register, 0x40a0, 8) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (register, 0x40a0, 8) | exact |
| 93 | 0x46fbb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x46fbb8 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 95 | 0x46fbb8 | (unique, 0x100000ed, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000006d, 8) | inferred |
| 96 | 0x46fbb8 | (unique, 0xe300, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f5, 8) | inferred |
| 97 | 0x46fbbc | (unique, 0x10000105, 8) = (unique, 0x100000fd, 8) + (const, 0x59, 8) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x59, 8) | exact |
| 98 | 0x46fbbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x46fbbc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x46fbbc | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 101 | 0x46fbbc | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 102 | 0x46fbbc | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 103 | 0x46fbbc | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 104 | 0x46fbbc | (unique, 0x100000fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x46fbbc | (unique, 0xbc00, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000105, 8) | inferred |
| 106 | 0x46fbc0 | (unique, 0x10000115, 8) = (unique, 0x1000010d, 8) + (const, 0x5a, 8) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x5a, 8) | exact |
| 107 | 0x46fbc0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 108 | 0x46fbc0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xbd, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xbd, 4) | inferred |
| 109 | 0x46fbc0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbd, 4) | inferred |
| 110 | 0x46fbc0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbd, 4) | inferred |
| 111 | 0x46fbc0 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xbd, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xbd, 4) | inferred |
| 112 | 0x46fbc0 | (unique, 0x1000010d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x46fbc0 | (unique, 0xbc00, 8) = cast((unique, 0x10000115, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8) | inferred |
| 114 | 0x46fbc4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 115 | 0x46fbc4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 116 | 0x46fbc4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 117 | 0x46fbc4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 118 | 0x46fbc4 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 119 | 0x46fbc8 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x5f0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5f0, 8) | inferred |
| 120 | 0x46fbcc | if ((register, 0x108, 1)) goto (ram, 0x46fb58, 1) |  | (ram, 0x46fb58, 1), (register, 0x108, 1) | inferred |
| 121 | 0x46fbd0 | if ((unique, 0x1000004c, 1)) goto (ram, 0x46fbdc, 1) |  | (ram, 0x46fbdc, 1), (unique, 0x1000004c, 1) | inferred |
| 122 | 0x46fbd0 | (unique, 0x1000004c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000004c, 1) | (register, 0x4000, 1) | inferred |
| 123 | 0x46fbd4 | (ram, 0x32d480, 8)() |  | (ram, 0x32d480, 8) | inferred |
| 124 | 0x46fbd4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x88, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x88, 4) | inferred |
| 125 | 0x46fbd4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x88, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x88, 4) | inferred |
| 126 | 0x46fbd4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x88, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x88, 4) | inferred |
| 127 | 0x46fbd4 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x88, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x88, 4) | inferred |
| 128 | 0x46fbd8 | (ram, 0x3206d0, 8)() |  | (ram, 0x3206d0, 8) | inferred |
| 129 | 0x46fbd8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x8a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x8a, 4) | inferred |
| 130 | 0x46fbd8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8a, 4) | inferred |
| 131 | 0x46fbd8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8a, 4) | inferred |
| 132 | 0x46fbd8 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x8a, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x8a, 4) | inferred |
| 133 | 0x46fbdc | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 134 | 0x46fbdc | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 135 | 0x46fbdc | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 136 | 0x46fbdc | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 137 | 0x46fbec | (ram, 0x3274f0, 8)() |  | (ram, 0x3274f0, 8) | inferred |
| 138 | 0x46fbec | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x46fbec | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xa0, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xa0, 4) | inferred |
| 140 | 0x46fbec | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 141 | 0x46fbec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa0, 4) | inferred |
| 142 | 0x46fbec | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 143 | 0x46fbec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa0, 4) | inferred |
| 144 | 0x46fbec | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 145 | 0x46fbec | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xa0, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xa0, 4) | inferred |
| 146 | 0x46fbec | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |
| 147 | 0x46fc00 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x46fc00 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 149 | 0x46fc00 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 150 | 0x46fc00 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 151 | 0x46fc00 | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x46fb00\n0x46fb24"]
    BB1["Block 1\n0x46fb28\n0x46fb34"]
    BB2["Block 2\n0x46fb38\n0x46fb3c"]
    BB3["Block 3\n0x46fbf0\n0x46fc00"]
    BB4["Block 4\n0x46fb40\n0x46fb54"]
    BB5["Block 5\n0x46fb58\n0x46fb5c"]
    BB6["Block 6\n0x46fb60\n0x46fb6c"]
    BB7["Block 7\n0x46fb70\n0x46fb84"]
    BB8["Block 8\n0x46fb88\n0x46fb90"]
    BB9["Block 9\n0x46fb98\n0x46fb9c"]
    BB10["Block 10\n0x46fba0\n0x46fba8"]
    BB11["Block 11\n0x46fbac\n0x46fbb8"]
    BB12["Block 12\n0x46fbbc\n0x46fbc0"]
    BB13["Block 13\n0x46fbc4\n0x46fbcc"]
    BB14["Block 14\n0x46fbd0\n0x46fbd0"]
    BB15["Block 15\n0x46fbd4\n0x46fbd8"]
    BB16["Block 16\n0x46fbdc\n0x46fbec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB5
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46fb00 | 0x46fb24 | 0 | 2 |
| 1 | 0x46fb28 | 0x46fb34 | 1 | 2 |
| 2 | 0x46fb38 | 0x46fb3c | 1 | 2 |
| 3 | 0x46fbf0 | 0x46fc00 | 3 | 0 |
| 4 | 0x46fb40 | 0x46fb54 | 1 | 1 |
| 5 | 0x46fb58 | 0x46fb5c | 2 | 2 |
| 6 | 0x46fb60 | 0x46fb6c | 1 | 2 |
| 7 | 0x46fb70 | 0x46fb84 | 1 | 2 |
| 8 | 0x46fb88 | 0x46fb90 | 2 | 2 |
| 9 | 0x46fb98 | 0x46fb9c | 1 | 1 |
| 10 | 0x46fba0 | 0x46fba8 | 2 | 2 |
| 11 | 0x46fbac | 0x46fbb8 | 1 | 1 |
| 12 | 0x46fbbc | 0x46fbc0 | 2 | 1 |
| 13 | 0x46fbc4 | 0x46fbcc | 3 | 2 |
| 14 | 0x46fbd0 | 0x46fbd0 | 1 | 2 |
| 15 | 0x46fbd4 | 0x46fbd8 | 1 | 1 |
| 16 | 0x46fbdc | 0x46fbec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x46fb00\n0x46fb27"]
    BB1["Block 1\n0x46fb28\n0x46fb37"]
    BB2["Block 2\n0x46fb38\n0x46fb3f"]
    BB3["Block 3\n0x46fb40\n0x46fb57"]
    BB4["Block 4\n0x46fb58\n0x46fb5f"]
    BB5["Block 5\n0x46fb60\n0x46fb6f"]
    BB6["Block 6\n0x46fb70\n0x46fb87"]
    BB7["Block 7\n0x46fb88\n0x46fb93"]
    BB8["Block 8\n0x46fb94\n0x46fb97"]
    BB9["Block 9\n0x46fb98\n0x46fb9f"]
    BB10["Block 10\n0x46fba0\n0x46fbab"]
    BB11["Block 11\n0x46fbac\n0x46fbbb"]
    BB12["Block 12\n0x46fbbc\n0x46fbc3"]
    BB13["Block 13\n0x46fbc4\n0x46fbcf"]
    BB14["Block 14\n0x46fbd0\n0x46fbd3"]
    BB15["Block 15\n0x46fbd4\n0x46fbdb"]
    BB16["Block 16\n0x46fbdc\n0x46fbef"]
    BB17["Block 17\n0x46fbf0\n0x46fc03"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46fb00 | 0x46fb27 | 10 |
| 1 | 0x46fb28 | 0x46fb37 | 4 |
| 2 | 0x46fb38 | 0x46fb3f | 2 |
| 3 | 0x46fb40 | 0x46fb57 | 6 |
| 4 | 0x46fb58 | 0x46fb5f | 2 |
| 5 | 0x46fb60 | 0x46fb6f | 4 |
| 6 | 0x46fb70 | 0x46fb87 | 6 |
| 7 | 0x46fb88 | 0x46fb93 | 3 |
| 8 | 0x46fb94 | 0x46fb97 | 1 |
| 9 | 0x46fb98 | 0x46fb9f | 2 |
| 10 | 0x46fba0 | 0x46fbab | 3 |
| 11 | 0x46fbac | 0x46fbbb | 4 |
| 12 | 0x46fbbc | 0x46fbc3 | 2 |
| 13 | 0x46fbc4 | 0x46fbcf | 3 |
| 14 | 0x46fbd0 | 0x46fbd3 | 1 |
| 15 | 0x46fbd4 | 0x46fbdb | 2 |
| 16 | 0x46fbdc | 0x46fbef | 5 |
| 17 | 0x46fbf0 | 0x46fc03 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAfterFade | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d480, 8) |
| call_arg | callee: (ram, 0x3206d0, 8) |
| call_arg | callee: (ram, 0x3274f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAll["DrawAll"]
    DrawAll_caller["DrawAll"]
    DrawAll_caller --> DrawAll
    Replaces_callee["Replaces"]
    DrawAll -->|"call"| Replaces_callee
    Replaces_callee["Replaces"]
    DrawAll -->|"call"| Replaces_callee
    None_callee[""]
    DrawAll --->|"indirect"| None_callee
    DrawAll_callee["DrawAll"]
    DrawAll -->|"call"| DrawAll_callee
    DrawAll_callee["DrawAll"]
    DrawAll -->|"call"| DrawAll_callee
    DrawTitleSafeArea_callee["DrawTitleSafeArea"]
    DrawAll -->|"call"| DrawTitleSafeArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAll` | `CTouchInterface` | `0x3191e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Replaces` | `CHID` | `0x32c250` | `0x46fb68` | No | Yes | Replaces |
| `Replaces` | `CHID` | `0x32c250` | `0x46fb7c` | No | Yes | Replaces |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46fbb4` | Yes | No |  |
| `DrawAll` | `CTapEffect` | `0x32d480` | `0x46fbd4` | No | Yes | DrawAll |
| `DrawAll` | `CHoldEffect` | `0x3206d0` | `0x46fbd8` | No | Yes | DrawAll |
| `DrawTitleSafeArea` | `CWidget` | `0x3274f0` | `0x46fbec` | No | Yes | DrawTitleSafeArea |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d9a0` | — | — | DATA | No | Yes |
| `0x3191ec` | CTouchInterface::DrawAll | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1d8` | — | — | INDIRECTION | No | Yes |
| `0x8a9c78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTouchInterface::DrawAll | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```


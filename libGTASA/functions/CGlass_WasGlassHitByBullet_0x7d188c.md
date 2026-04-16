# Function: `WasGlassHitByBullet`

> **Qualified Name:** `CGlass::WasGlassHitByBullet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d188c` |
| **Signature** | `void WasGlassHitByBullet(CEntity * pEntity, CVector CoorsOfImpact)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x7d188c` .. `0x7d196f` |

## Function Metadata

**Comment:**

glass.cpp:1599
DWARF DIE: 1238e3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d188c
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void WasGlassHitByBullet(CEntity * pEntity, CVector CoorsOfImpact)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: WindowRespondsToCollision @ 0x7d14f4 | CGlass
 * TYPE: uint | uint
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 */

/* glass.cpp:1599
   DWARF DIE: 1238e3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::WasGlassHitByBullet(CEntity *pEntity,CVector CoorsOfImpact)

{
  uint uVar1;
  
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((byte)pEntity->m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    uVar1 = (*CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->_vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
    if ((((ulong)uVar1 != 0) && ((*(ushort *)((ulong)uVar1 + 0x2c) & 0x7000 | 0x800) == 0x2800)) &&
       (((ulong)pEntity->m_nFlags & 1) != 0)) {
      uVar1 = *(uint *)((long)&pEntity[4].m_pRwObject + 4);
      if ((uVar1 >> 4 & 1) == 0) {
        *(uint *)((long)&pEntity[4].m_pRwObject + 4) = uVar1 | 0x10;
      }
      else {
        uVar1 = rand();
        if ((uVar1 & 3) == 2) {
          WindowRespondsToCollision(pEntity,0.0,(CVector)ZEXT812(0),CoorsOfImpact,false);
          return;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d18a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7d18a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d18b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000e5, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x7d18b4` | **CAST** | `(unique, 0x100000e5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x7d18b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 5 | `0x7d18bc` | **CBRANCH** | `` | `(ram, 0x7d195c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7d18c4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x7d18c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x7d18c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7d18cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x7d18cc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7d18cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7d18d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 13 | `0x7d18d0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d18d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7d18d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7d18d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x7d18d8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x7d18dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x7d18dc` | **CBRANCH** | `` | `(ram, 0x7d195c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7d18e0` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 21 | `0x7d18e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x7d18e0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 23 | `0x7d18e8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 24 | `0x7d18ec` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 25 | `0x7d18f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 26 | `0x7d18f4` | **CBRANCH** | `` | `(ram, 0x7d195c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7d18f8` | **LOAD** | `(unique, 0x100000dd, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x7d18f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7d18fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006f, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7d18fc` | **CBRANCH** | `` | `(ram, 0x7d195c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7d18fc` | **INT_AND** | `(unique, 0x1000006f, 1)` | `(unique, 0x100000ee, 8), (const, 0x1, 8)` | Bitwise AND |
| 32 | `0x7d18fc` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 33 | `0x7d1900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7d1900` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7d1900` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7d1900` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x7d1900` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 38 | `0x7d1900` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 39 | `0x7d1904` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x7d1904` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 41 | `0x7d1904` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x7d1904` | **CBRANCH** | `` | `(ram, 0x7d1914, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7d1908` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 44 | `0x7d190c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 45 | `0x7d190c` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7d190c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d190c` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Integer addition |
| 48 | `0x7d190c` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 49 | `0x7d190c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 50 | `0x7d1910` | **BRANCH** | `` | `(ram, 0x7d195c, 1)` | Unconditional jump to target address |
| 51 | `0x7d1914` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 52 | `0x7d1918` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 53 | `0x7d191c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 54 | `0x7d1920` | **CBRANCH** | `` | `(ram, 0x7d195c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7d1958` | **CALL** | `` | `(ram, 0x7d14f4, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 56 | `0x7d1958` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x7d1958` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 58 | `0x7d1958` | **CAST** | `(unique, 0x10000106, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 59 | `0x7d196c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 96 | 103 | 7 |
| uVar1 | (register, 0x4000, 4) | ? | — | 65 | 311 | 246 |
| uVar1 | (register, 0x4000, 4) | ? | — | 135 | 136 | 1 |
| CoorsOfImpact | (VARIABLE, 0x0, 12) | ? | — | 210 | 210 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 210 | 583 | 373 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorsOfImpact | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d188c | — |
| block_1 | BlockNode | B1 | 0x7d18c0 | — |
| block_2 | BlockNode | B2 | 0x7d18e0 | — |
| block_3 | BlockNode | B3 | 0x7d18f8 | — |
| block_4 | BlockNode | B4 | 0x7d1900 | — |
| block_5 | BlockNode | B5 | 0x7d1914 | — |
| block_6 | BlockNode | B6 | 0x7d1924 | — |
| block_7 | BlockNode | B7 | 0x7d1908 | — |
| block_8 | BlockNode | B8 | 0x7d195c | — |
| stmt_0 | StmtNode | load | 0x7d18a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d18a4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d18b4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000e5, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d18b4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d18b8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7d18bc | 5 |
| expr_11 | ExprNode | None (ram, 0x7d195c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7d18c4 | 6 |
| expr_13 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d18c4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d18c4 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7d18cc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d18cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d18cc | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x7d18d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d18d0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7d18d4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d18d4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7d18d8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d18d8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d18dc | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7d18dc | 19 |
| expr_39 | ExprNode | None (ram, 0x7d195c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d18e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7d18e0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d18e0 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d18e8 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d18ec | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d18f0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x2800, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x7d18f4 | 26 |
| expr_53 | ExprNode | None (ram, 0x7d195c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7d18f8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000dd, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d18f8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d18fc | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006f, 1), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7d18fc | 30 |
| expr_61 | ExprNode | None (ram, 0x7d195c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d18fc | 31 |
| expr_63 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x100000ee, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d18fc | 32 |
| expr_65 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7d1900 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d1900 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d1900 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d1900 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d1900 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d1900 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d1904 | 39 |
| expr_79 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d1904 | 40 |
| expr_81 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d1904 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7d1904 | 42 |
| expr_85 | ExprNode | None (ram, 0x7d1914, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d1908 | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_88 | StmtNode | store | 0x7d190c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d190c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d190c | 46 |
| expr_93 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d190c | 47 |
| expr_95 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d190c | 48 |
| expr_97 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d190c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7d1910 | 50 |
| expr_101 | ExprNode | None (ram, 0x7d195c, 1) | — | — |
| stmt_102 | StmtNode | call | 0x7d1914 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d1918 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d191c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7d1920 | 54 |
| expr_109 | ExprNode | None (ram, 0x7d195c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | call | 0x7d1958 | 55 |
| expr_111 | ExprNode | None (ram, 0x7d14f4, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x1... | — | — |
| stmt_112 | StmtNode | return | 0x7d1958 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d1958 | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x10, 12) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d1958 | 58 |
| expr_117 | ExprNode | (unique, 0x10000106, 12) (VARIABLE, 0x10, 12) | — | — |
| stmt_118 | StmtNode | return | 0x7d196c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d18a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7d18a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x7d18b4 | (unique, 0x24300, 1) = int_and((unique, 0x100000e5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000e5, 1), (const, 0x7, 1) | inferred |
| 3 | 0x7d18b4 | (unique, 0x100000e5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000e5, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x7d18b8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 5 | 0x7d18bc | if ((register, 0x108, 1)) goto (ram, 0x7d195c, 1) |  | (ram, 0x7d195c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7d18c4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x7d18c4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 8 | 0x7d18c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 9 | 0x7d18cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x7d18cc | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x7d18cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7d18d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 13 | 0x7d18d0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7d18d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7d18d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7d18d8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 17 | 0x7d18d8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x7d18dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7d18dc | if ((unique, 0x31600, 1)) goto (ram, 0x7d195c, 1) |  | (ram, 0x7d195c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x7d18e0 | (unique, 0x100000e6, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 21 | 0x7d18e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x7d18e0 | (unique, 0xbe00, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e6, 8) | inferred |
| 23 | 0x7d18e8 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 24 | 0x7d18ec | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 25 | 0x7d18f0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 26 | 0x7d18f4 | if ((register, 0x108, 1)) goto (ram, 0x7d195c, 1) |  | (ram, 0x7d195c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7d18f8 | (unique, 0x100000dd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000dd, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x7d18f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x7d18fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006f, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000006f, 1), (const, 0x0, 8) | inferred |
| 30 | 0x7d18fc | if ((unique, 0x30c00, 1)) goto (ram, 0x7d195c, 1) |  | (ram, 0x7d195c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x7d18fc | (unique, 0x1000006f, 1) = int_and((unique, 0x100000ee, 8), (const, 0x1, 8)) | (unique, 0x1000006f, 1) | (unique, 0x100000ee, 8), (const, 0x1, 8) | inferred |
| 32 | 0x7d18fc | (unique, 0x100000ee, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000dd, 8) | inferred |
| 33 | 0x7d1900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7d1900 | (unique, 0x1000009d, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 35 | 0x7d1900 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x20, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x20, 8) | inferred |
| 36 | 0x7d1900 | (unique, 0x100000fe, 8) = (unique, 0x100000f6, 8) + (const, 0x4, 8) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x4, 8) | exact |
| 37 | 0x7d1900 | (unique, 0x100000f6, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000a5, 8) | inferred |
| 38 | 0x7d1900 | (unique, 0xc000, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8) | inferred |
| 39 | 0x7d1904 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 40 | 0x7d1904 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 41 | 0x7d1904 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x7d1904 | if ((unique, 0x30c00, 1)) goto (ram, 0x7d1914, 1) |  | (ram, 0x7d1914, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x7d1908 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 44 | 0x7d190c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 45 | 0x7d190c | (unique, 0x100000b5, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 46 | 0x7d190c | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x20, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x20, 8) | inferred |
| 47 | 0x7d190c | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x4, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | exact |
| 48 | 0x7d190c | (unique, 0x10000112, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000bd, 8) | inferred |
| 49 | 0x7d190c | (unique, 0xc000, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8) | inferred |
| 50 | 0x7d1910 | branch((ram, 0x7d195c, 1)) |  | (ram, 0x7d195c, 1) | inferred |
| 51 | 0x7d1914 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 52 | 0x7d1918 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 53 | 0x7d191c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 54 | 0x7d1920 | if ((register, 0x108, 1)) goto (ram, 0x7d195c, 1) |  | (ram, 0x7d195c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7d1958 | (ram, 0x7d14f4, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x10000106, 12), (VARIABLE, 0x0, 12), (const, 0x0, 1)) |  | (ram, 0x7d14f4, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 56 | 0x7d1958 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x7d1958 | (VARIABLE, 0x10, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x10, 12) | (const, 0x0, 8) | inferred |
| 58 | 0x7d1958 | (unique, 0x10000106, 12) = cast((VARIABLE, 0x10, 12)) | (unique, 0x10000106, 12) | (VARIABLE, 0x10, 12) | inferred |
| 59 | 0x7d196c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7d188c\n0x7d18bc"]
    BB1["Block 1\n0x7d18c0\n0x7d18dc"]
    BB2["Block 2\n0x7d18e0\n0x7d18f4"]
    BB3["Block 3\n0x7d18f8\n0x7d18fc"]
    BB4["Block 4\n0x7d1900\n0x7d1904"]
    BB5["Block 5\n0x7d1914\n0x7d1920"]
    BB6["Block 6\n0x7d1924\n0x7d1958"]
    BB7["Block 7\n0x7d1908\n0x7d1910"]
    BB8["Block 8\n0x7d195c\n0x7d196c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d188c | 0x7d18bc | 0 | 2 |
| 1 | 0x7d18c0 | 0x7d18dc | 1 | 2 |
| 2 | 0x7d18e0 | 0x7d18f4 | 1 | 2 |
| 3 | 0x7d18f8 | 0x7d18fc | 1 | 2 |
| 4 | 0x7d1900 | 0x7d1904 | 1 | 2 |
| 5 | 0x7d1914 | 0x7d1920 | 1 | 2 |
| 6 | 0x7d1924 | 0x7d1958 | 1 | 0 |
| 7 | 0x7d1908 | 0x7d1910 | 1 | 1 |
| 8 | 0x7d195c | 0x7d196c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7d188c\n0x7d18bf"]
    BB1["Block 1\n0x7d18c0\n0x7d18df"]
    BB2["Block 2\n0x7d18e0\n0x7d18f7"]
    BB3["Block 3\n0x7d18f8\n0x7d18ff"]
    BB4["Block 4\n0x7d1900\n0x7d1907"]
    BB5["Block 5\n0x7d1908\n0x7d1913"]
    BB6["Block 6\n0x7d1914\n0x7d1923"]
    BB7["Block 7\n0x7d1924\n0x7d195b"]
    BB8["Block 8\n0x7d195c\n0x7d196f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d188c | 0x7d18bf | 13 |
| 1 | 0x7d18c0 | 0x7d18df | 8 |
| 2 | 0x7d18e0 | 0x7d18f7 | 6 |
| 3 | 0x7d18f8 | 0x7d18ff | 2 |
| 4 | 0x7d1900 | 0x7d1907 | 2 |
| 5 | 0x7d1908 | 0x7d1913 | 3 |
| 6 | 0x7d1914 | 0x7d1923 | 4 |
| 7 | 0x7d1924 | 0x7d195b | 14 |
| 8 | 0x7d195c | 0x7d196f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorsOfImpact | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x7d14f4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WasGlassHitByBullet["WasGlassHitByBullet"]
    WasGlassHitByBullet_caller["WasGlassHitByBullet"]
    WasGlassHitByBullet_caller --> WasGlassHitByBullet
    None_callee[""]
    WasGlassHitByBullet --->|"indirect"| None_callee
    rand_callee["rand"]
    WasGlassHitByBullet -->|"call"| rand_callee
    WindowRespondsToCollision_callee["WindowRespondsToCollision"]
    WasGlassHitByBullet -->|"call"| WindowRespondsToCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WasGlassHitByBullet` | `CGlass` | `0x324190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7d18d8` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d1914` | No | Yes | rand |
| `WindowRespondsToCollision` | `CGlass` | `0x7d14f4` | `0x7d1958` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943178` | — | — | DATA | No | Yes |
| `0x32419c` | CGlass::WasGlassHitByBullet | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x886598` | — | — | INDIRECTION | No | Yes |
| `0x90a5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGlass::WasGlassHitByBullet | CGlass | WRITE | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```


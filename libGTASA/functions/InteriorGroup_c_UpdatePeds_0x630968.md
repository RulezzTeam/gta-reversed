# Function: `UpdatePeds`

> **Qualified Name:** `InteriorGroup_c::UpdatePeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630968` |
| **Signature** | `void UpdatePeds(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x630968` .. `0x6309eb` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1302
DWARF DIE: b49561
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdatePeds(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x630968
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void UpdatePeds(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPointerValid @ 0x3251d0 | CPed
 * CALLEE: RemovePed @ 0x631968 | InteriorGroup_c
 * CALLEE: UpdateOfficePeds @ 0x631ae0 | InteriorGroup_c
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1302
   DWARF DIE: b49561
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdatePeds(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::UpdatePeds(InteriorGroup_c *this)

{
  bool bVar1;
  CPed *this_00;
  long lVar2;
  
  if ((this->m_pEntryExit != (CEntryExit *)0x0) && (g_interiorMan.m_activePeds != '\0')) {
    lVar2 = 0xf0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
      this_00 = *(CPed **)((long)this->m_pInteriors + lVar2 + -0x20);
      if (this_00 != (CPed *)0x0) {
        bVar1 = CPed::IsPointerValid(this_00);
        if (bVar1) {
          RemovePed(this,*(CPed **)((long)this->m_pInteriors + lVar2 + -0x20));
        }
        *(undefined8 *)((long)this->m_pInteriors + lVar2 + -0x20) = 0;
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x170);
    if (this->m_groupType == '\x02') {
      UpdateOfficePeds(this);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x630978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x630978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63097c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x63097c` | **CBRANCH** | `` | `(ram, 0x6309e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x630990` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd318c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x630990` | **CBRANCH** | `` | `(ram, 0x6309e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x630994` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xf0, 8)` | Direct copy/assignment of a value |
| 7 | `0x630998` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x630998` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x630998` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x630998` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 11 | `0x630998` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x630998` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (unique, 0x10000034, 8)` | Integer addition |
| 13 | `0x630998` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 14 | `0x630998` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 15 | `0x63099c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x63099c` | **CBRANCH** | `` | `(ram, 0x6309b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6309a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3251d0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x6309a0` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6309a4` | **CBRANCH** | `` | `(ram, 0x6309b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6309a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x6309a8` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 22 | `0x6309a8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6309a8` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000004c, 8)` | Integer addition |
| 24 | `0x6309a8` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 25 | `0x6309a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 26 | `0x6309b0` | **CALL** | `` | `(ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x6309b0` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6309b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x6309b4` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6309b4` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6309b4` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 32 | `0x6309b4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6309b4` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (unique, 0x10000064, 8)` | Integer addition |
| 34 | `0x6309b4` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 35 | `0x6309b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 36 | `0x6309b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 37 | `0x6309b8` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6309bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x170, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6309c0` | **CBRANCH** | `` | `(ram, 0x630998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6309c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6309c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6309c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 43 | `0x6309cc` | **CBRANCH** | `` | `(ram, 0x6309e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6309dc` | **CALL** | `` | `(ram, 0x631ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x6309dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x6309dc` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6309dc` | **COPY** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1)` | Direct copy/assignment of a value |
| 48 | `0x6309e0` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6309e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x6309e8` | **COPY** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 71 | 290 | 219 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 71 | 348 | 277 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 38 | 290 | 252 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 47 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| this | (register, 0x4000, 8) | ? | — | 60 | 351 | 291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x630998 | INT_ADD@0x630998, INT_ADD@0x6309a8, INT_ADD@0x6309b4, INT_ADD@0x6309b8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x630968 | — |
| block_1 | BlockNode | B1 | 0x630980 | — |
| block_2 | BlockNode | B2 | 0x630994 | — |
| block_3 | BlockNode | B3 | 0x630998 | — |
| block_4 | BlockNode | B4 | 0x6309a0 | — |
| block_5 | BlockNode | B5 | 0x6309a8 | — |
| block_6 | BlockNode | B6 | 0x6309b4 | — |
| block_7 | BlockNode | B7 | 0x6309b8 | — |
| block_8 | BlockNode | B8 | 0x6309c4 | — |
| block_9 | BlockNode | B9 | 0x6309e0 | — |
| block_10 | BlockNode | B10 | 0x6309d0 | — |
| stmt_0 | StmtNode | load | 0x630978 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x630978 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63097c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x63097c | 3 |
| expr_7 | ExprNode | None (ram, 0x6309e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x630990 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xd318c2, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x630990 | 5 |
| expr_11 | ExprNode | None (ram, 0x6309e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x630994 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0xf0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x630998 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x630998 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x630998 | 9 |
| expr_19 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x630998 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x630998 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x630998 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (unique, 0x10000034, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x630998 | 13 |
| expr_27 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x630998 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63099c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x63099c | 16 |
| expr_33 | ExprNode | None (ram, 0x6309b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6309a0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x3251d0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6309a0 | 18 |
| expr_37 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6309a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6309b4, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6309a8 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6309a8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6309a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6309a8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6309a8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000054, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6309a8 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6309b0 | 26 |
| expr_53 | ExprNode | None (ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6309b0 | 27 |
| expr_55 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6309b4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6309b4 | 29 |
| expr_59 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6309b4 | 30 |
| expr_61 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6309b4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6309b4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6309b4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (unique, 0x10000064, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6309b4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6309b4 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6309b8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6309b8 | 37 |
| expr_75 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6309bc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x170, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6309c0 | 39 |
| expr_79 | ExprNode | None (ram, 0x630998, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6309c4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6309c4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6309c8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6309cc | 43 |
| expr_87 | ExprNode | None (ram, 0x6309e0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6309dc | 44 |
| expr_89 | ExprNode | None (ram, 0x631ae0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x6309dc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6309dc | 46 |
| expr_93 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6309dc | 47 |
| expr_95 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6309e0 | 48 |
| expr_97 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_98 | StmtNode | return | 0x6309e8 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6309e8 | 50 |
| expr_101 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x630978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x630978 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x63097c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63097c | if ((unique, 0x31600, 1)) goto (ram, 0x6309e0, 1) |  | (ram, 0x6309e0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x630990 | (unique, 0x31500, 1) = int_notequal((ram, 0xd318c2, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd318c2, 1), (const, 0x0, 1) | inferred |
| 5 | 0x630990 | if ((unique, 0x31500, 1)) goto (ram, 0x6309e0, 1) |  | (ram, 0x6309e0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x630994 | (register, 0x40a0, 8) = copy((const, 0xf0, 8)) | (register, 0x40a0, 8) | (const, 0xf0, 8) | inferred |
| 7 | 0x630998 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x630998 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x630998 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 10 | 0x630998 | (unique, 0x10000034, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000034, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 11 | 0x630998 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x630998 | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (unique, 0x10000034, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (unique, 0x10000034, 8) | exact |
| 13 | 0x630998 | (unique, 0x10000084, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000003c, 8) | inferred |
| 14 | 0x630998 | (unique, 0xe300, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008c, 8) | inferred |
| 15 | 0x63099c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63099c | if ((unique, 0x31600, 1)) goto (ram, 0x6309b8, 1) |  | (ram, 0x6309b8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6309a0 | (register, 0x4000, 1) = (ram, 0x3251d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3251d0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6309a0 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x2f, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x2f, 4) | inferred |
| 19 | 0x6309a4 | if ((register, 0x4000, 1)) goto (ram, 0x6309b4, 1) |  | (ram, 0x6309b4, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x6309a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x6309a8 | (unique, 0x1000004c, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000004c, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 22 | 0x6309a8 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6309a8 | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (unique, 0x1000004c, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (unique, 0x1000004c, 8) | exact |
| 24 | 0x6309a8 | (unique, 0x10000094, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000054, 8) | inferred |
| 25 | 0x6309a8 | (unique, 0xe300, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009c, 8) | inferred |
| 26 | 0x6309b0 | (ram, 0x631968, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x6309b0 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x3c, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x3c, 4) | inferred |
| 28 | 0x6309b4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 29 | 0x6309b4 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x43, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x43, 4) | inferred |
| 30 | 0x6309b4 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 31 | 0x6309b4 | (unique, 0x10000064, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000064, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 32 | 0x6309b4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6309b4 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (unique, 0x10000064, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (unique, 0x10000064, 8) | exact |
| 34 | 0x6309b4 | (unique, 0x100000a4, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000006c, 8) | inferred |
| 35 | 0x6309b4 | (unique, 0xe300, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8) | inferred |
| 36 | 0x6309b8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 37 | 0x6309b8 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 38 | 0x6309bc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x170, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x170, 8) | inferred |
| 39 | 0x6309c0 | if ((register, 0x108, 1)) goto (ram, 0x630998, 1) |  | (ram, 0x630998, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6309c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6309c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 42 | 0x6309c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 43 | 0x6309cc | if ((register, 0x108, 1)) goto (ram, 0x6309e0, 1) |  | (ram, 0x6309e0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6309dc | (ram, 0x631ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x631ae0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6309dc | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x6309dc | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x74, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x74, 4) | inferred |
| 47 | 0x6309dc | (ram, 0xd318c2, 1) = copy((ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1) | inferred |
| 48 | 0x6309e0 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 49 | 0x6309e8 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x6309e8 | (ram, 0xd318c2, 1) = copy((ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x630968\n0x63097c"]
    BB1["Block 1\n0x630980\n0x630990"]
    BB2["Block 2\n0x630994\n0x630994"]
    BB3["Block 3\n0x630998\n0x63099c"]
    BB4["Block 4\n0x6309a0\n0x6309a4"]
    BB5["Block 5\n0x6309a8\n0x6309b0"]
    BB6["Block 6\n0x6309b4\n0x6309b4"]
    BB7["Block 7\n0x6309b8\n0x6309c0"]
    BB8["Block 8\n0x6309c4\n0x6309cc"]
    BB9["Block 9\n0x6309e0\n0x6309e8"]
    BB10["Block 10\n0x6309d0\n0x6309dc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630968 | 0x63097c | 0 | 2 |
| 1 | 0x630980 | 0x630990 | 1 | 2 |
| 2 | 0x630994 | 0x630994 | 1 | 1 |
| 3 | 0x630998 | 0x63099c | 2 | 2 |
| 4 | 0x6309a0 | 0x6309a4 | 1 | 2 |
| 5 | 0x6309a8 | 0x6309b0 | 1 | 1 |
| 6 | 0x6309b4 | 0x6309b4 | 2 | 1 |
| 7 | 0x6309b8 | 0x6309c0 | 2 | 2 |
| 8 | 0x6309c4 | 0x6309cc | 1 | 2 |
| 9 | 0x6309e0 | 0x6309e8 | 3 | 0 |
| 10 | 0x6309d0 | 0x6309dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x630968\n0x63097f"]
    BB1["Block 1\n0x630980\n0x630993"]
    BB2["Block 2\n0x630994\n0x630997"]
    BB3["Block 3\n0x630998\n0x63099f"]
    BB4["Block 4\n0x6309a0\n0x6309a7"]
    BB5["Block 5\n0x6309a8\n0x6309b3"]
    BB6["Block 6\n0x6309b4\n0x6309b7"]
    BB7["Block 7\n0x6309b8\n0x6309c3"]
    BB8["Block 8\n0x6309c4\n0x6309cf"]
    BB9["Block 9\n0x6309d0\n0x6309df"]
    BB10["Block 10\n0x6309e0\n0x6309eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x630968 | 0x63097f | 6 |
| 1 | 0x630980 | 0x630993 | 5 |
| 2 | 0x630994 | 0x630997 | 1 |
| 3 | 0x630998 | 0x63099f | 2 |
| 4 | 0x6309a0 | 0x6309a7 | 2 |
| 5 | 0x6309a8 | 0x6309b3 | 3 |
| 6 | 0x6309b4 | 0x6309b7 | 1 |
| 7 | 0x6309b8 | 0x6309c3 | 3 |
| 8 | 0x6309c4 | 0x6309cf | 3 |
| 9 | 0x6309d0 | 0x6309df | 4 |
| 10 | 0x6309e0 | 0x6309eb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3251d0, 8) |
| call_arg | callee: (ram, 0x631968, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x631ae0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePeds["UpdatePeds"]
    IsPointerValid_callee["IsPointerValid"]
    UpdatePeds -->|"call"| IsPointerValid_callee
    RemovePed_callee["RemovePed"]
    UpdatePeds -->|"call"| RemovePed_callee
    UpdateOfficePeds_callee["UpdateOfficePeds"]
    UpdatePeds -->|"call"| UpdateOfficePeds_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPointerValid` | `CPed` | `0x3251d0` | `0x6309a0` | No | Yes | IsPointerValid |
| `RemovePed` | `InteriorGroup_c` | `0x631968` | `0x6309b0` | No | No |  |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` | `0x6309dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a720` | — | — | INDIRECTION | No | Yes |
| `0x8d8590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorGroup_c::UpdatePeds | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```


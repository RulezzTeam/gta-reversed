# Function: `SetupPeds`

> **Qualified Name:** `InteriorGroup_c::SetupPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6308e4` |
| **Signature** | `void SetupPeds(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6308e4` .. `0x630967` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:983
DWARF DIE: b49522
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupPeds(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6308e4
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void SetupPeds(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupHousePeds @ 0x631510 | InteriorGroup_c
 * CALLEE: StreamPedsForInterior @ 0x324f90 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: SetupShopPeds @ 0x631764 | InteriorGroup_c
 * TYPE: char | char
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:983
   DWARF DIE: b49522
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupPeds(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::SetupPeds(InteriorGroup_c *this)

{
  char cVar1;
  
  if ((this->m_pEntryExit != (CEntryExit *)0x0) && (g_interiorMan.m_activePeds != '\0')) {
    cVar1 = this->m_groupType;
    if (cVar1 == '\x02') {
                    /* Begin: inline void SetupOfficePeds(InteriorGroup_c * this) */
      CStreaming::StreamPedsForInterior(2);
      CStreaming::LoadAllRequestedModels(false);
      this->m_numPeds = '\0';
    }
    else if (cVar1 == '\x01') {
      SetupShopPeds(this);
    }
    else if (cVar1 == '\0') {
      SetupHousePeds(this);
    }
    this->m_pedsSetup = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6308f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6308f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6308f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6308f8` | **CBRANCH** | `` | `(ram, 0x63095c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x63090c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd318c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x63090c` | **CBRANCH** | `` | `(ram, 0x63095c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x630910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x630910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x630914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 9 | `0x630918` | **CBRANCH** | `` | `(ram, 0x630934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x63091c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 11 | `0x630920` | **CBRANCH** | `` | `(ram, 0x63094c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x630924` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x630924` | **CBRANCH** | `` | `(ram, 0x630954, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63092c` | **CALL** | `` | `(ram, 0x631510, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x63092c` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x630930` | **BRANCH** | `` | `(ram, 0x630954, 1)` | Unconditional jump to target address |
| 17 | `0x630938` | **CALL** | `` | `(ram, 0x324f90, 8), (const, 0x2, 4)` | Direct function call |
| 18 | `0x630938` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x630940` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x630940` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x630944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x630944` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x630944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x630948` | **BRANCH** | `` | `(ram, 0x630954, 1)` | Unconditional jump to target address |
| 25 | `0x630950` | **CALL** | `` | `(ram, 0x631764, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x630950` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x630954` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x630958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x630958` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x630958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x171, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63095c` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x630964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x630964` | **COPY** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 34 | 58 | 24 |
| this | (register, 0x4000, 8) | ? | — | 62 | 250 | 188 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6308e4 | — |
| block_1 | BlockNode | B1 | 0x6308fc | — |
| block_2 | BlockNode | B2 | 0x630910 | — |
| block_3 | BlockNode | B3 | 0x630934 | — |
| block_4 | BlockNode | B4 | 0x63091c | — |
| block_5 | BlockNode | B5 | 0x63094c | — |
| block_6 | BlockNode | B6 | 0x630924 | — |
| block_7 | BlockNode | B7 | 0x630928 | — |
| block_8 | BlockNode | B8 | 0x630954 | — |
| block_9 | BlockNode | B9 | 0x63095c | — |
| stmt_0 | StmtNode | load | 0x6308f4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6308f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6308f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6308f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x63095c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x63090c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xd318c2, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x63090c | 5 |
| expr_11 | ExprNode | None (ram, 0x63095c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x630910 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x630910 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x630914 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x630918 | 9 |
| expr_19 | ExprNode | None (ram, 0x630934, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x63091c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x630920 | 11 |
| expr_23 | ExprNode | None (ram, 0x63094c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x630924 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x630924 | 13 |
| expr_27 | ExprNode | None (ram, 0x630954, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | call | 0x63092c | 14 |
| expr_29 | ExprNode | None (ram, 0x631510, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63092c | 15 |
| expr_31 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x630930 | 16 |
| expr_33 | ExprNode | None (ram, 0x630954, 1) | — | — |
| stmt_34 | StmtNode | call | 0x630938 | 17 |
| expr_35 | ExprNode | None (ram, 0x324f90, 8), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x630938 | 18 |
| expr_37 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | call | 0x630940 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x630940 | 20 |
| expr_41 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | store | 0x630944 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x630944 | 22 |
| expr_45 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x5c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x630944 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x630948 | 24 |
| expr_49 | ExprNode | None (ram, 0x630954, 1) | — | — |
| stmt_50 | StmtNode | call | 0x630950 | 25 |
| expr_51 | ExprNode | None (ram, 0x631764, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x630950 | 26 |
| expr_53 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x630954 | 27 |
| expr_55 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)... | — | — |
| stmt_56 | StmtNode | store | 0x630958 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x630958 | 29 |
| expr_59 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x630958 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x171, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63095c | 31 |
| expr_63 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_64 | StmtNode | return | 0x630964 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x630964 | 33 |
| expr_67 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6308f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6308f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x6308f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6308f8 | if ((unique, 0x31600, 1)) goto (ram, 0x63095c, 1) |  | (ram, 0x63095c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x63090c | (unique, 0x31500, 1) = int_notequal((ram, 0xd318c2, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd318c2, 1), (const, 0x0, 1) | inferred |
| 5 | 0x63090c | if ((unique, 0x31500, 1)) goto (ram, 0x63095c, 1) |  | (ram, 0x63095c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x630910 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x630910 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 8 | 0x630914 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 9 | 0x630918 | if ((register, 0x108, 1)) goto (ram, 0x630934, 1) |  | (ram, 0x630934, 1), (register, 0x108, 1) | inferred |
| 10 | 0x63091c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x630920 | if ((register, 0x108, 1)) goto (ram, 0x63094c, 1) |  | (ram, 0x63094c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x630924 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x630924 | if ((unique, 0x31300, 1)) goto (ram, 0x630954, 1) |  | (ram, 0x630954, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x63092c | (ram, 0x631510, 8)((register, 0x4000, 8)) |  | (ram, 0x631510, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x63092c | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x3e, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x3e, 4) | inferred |
| 16 | 0x630930 | branch((ram, 0x630954, 1)) |  | (ram, 0x630954, 1) | inferred |
| 17 | 0x630938 | (ram, 0x324f90, 8)((const, 0x2, 4)) |  | (ram, 0x324f90, 8), (const, 0x2, 4) | inferred |
| 18 | 0x630938 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x54, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x54, 4) | inferred |
| 19 | 0x630940 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 20 | 0x630940 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x58, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x58, 4) | inferred |
| 21 | 0x630944 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x630944 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x5c, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x5c, 4) | inferred |
| 23 | 0x630944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 24 | 0x630948 | branch((ram, 0x630954, 1)) |  | (ram, 0x630954, 1) | inferred |
| 25 | 0x630950 | (ram, 0x631764, 8)((register, 0x4000, 8)) |  | (ram, 0x631764, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x630950 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x51, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x51, 4) | inferred |
| 27 | 0x630954 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0... | inferred |
| 28 | 0x630958 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 29 | 0x630958 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x43, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x43, 4) | inferred |
| 30 | 0x630958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x171, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x171, 8) | inferred |
| 31 | 0x63095c | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 32 | 0x630964 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x630964 | (ram, 0xd318c2, 1) = copy((ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6308e4\n0x6308f8"]
    BB1["Block 1\n0x6308fc\n0x63090c"]
    BB2["Block 2\n0x630910\n0x630918"]
    BB3["Block 3\n0x630934\n0x630948"]
    BB4["Block 4\n0x63091c\n0x630920"]
    BB5["Block 5\n0x63094c\n0x630950"]
    BB6["Block 6\n0x630924\n0x630924"]
    BB7["Block 7\n0x630928\n0x630930"]
    BB8["Block 8\n0x630954\n0x630958"]
    BB9["Block 9\n0x63095c\n0x630964"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6308e4 | 0x6308f8 | 0 | 2 |
| 1 | 0x6308fc | 0x63090c | 1 | 2 |
| 2 | 0x630910 | 0x630918 | 1 | 2 |
| 3 | 0x630934 | 0x630948 | 1 | 1 |
| 4 | 0x63091c | 0x630920 | 1 | 2 |
| 5 | 0x63094c | 0x630950 | 1 | 1 |
| 6 | 0x630924 | 0x630924 | 1 | 2 |
| 7 | 0x630928 | 0x630930 | 1 | 1 |
| 8 | 0x630954 | 0x630958 | 4 | 1 |
| 9 | 0x63095c | 0x630964 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6308e4\n0x6308fb"]
    BB1["Block 1\n0x6308fc\n0x63090f"]
    BB2["Block 2\n0x630910\n0x63091b"]
    BB3["Block 3\n0x63091c\n0x630923"]
    BB4["Block 4\n0x630924\n0x630927"]
    BB5["Block 5\n0x630928\n0x630933"]
    BB6["Block 6\n0x630934\n0x63094b"]
    BB7["Block 7\n0x63094c\n0x630953"]
    BB8["Block 8\n0x630954\n0x63095b"]
    BB9["Block 9\n0x63095c\n0x630967"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6308e4 | 0x6308fb | 6 |
| 1 | 0x6308fc | 0x63090f | 5 |
| 2 | 0x630910 | 0x63091b | 3 |
| 3 | 0x63091c | 0x630923 | 2 |
| 4 | 0x630924 | 0x630927 | 1 |
| 5 | 0x630928 | 0x630933 | 3 |
| 6 | 0x630934 | 0x63094b | 6 |
| 7 | 0x63094c | 0x630953 | 2 |
| 8 | 0x630954 | 0x63095b | 2 |
| 9 | 0x63095c | 0x630967 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x631510, 8) |
| call_arg | callee: (ram, 0x324f90, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x631764, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupPeds["SetupPeds"]
    SetupHousePeds_callee["SetupHousePeds"]
    SetupPeds -->|"call"| SetupHousePeds_callee
    StreamPedsForInterior_callee["StreamPedsForInterior"]
    SetupPeds -->|"call"| StreamPedsForInterior_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    SetupPeds -->|"call"| LoadAllRequestedModels_callee
    SetupShopPeds_callee["SetupShopPeds"]
    SetupPeds -->|"call"| SetupShopPeds_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` | `0x63092c` | No | No |  |
| `StreamPedsForInterior` | `CStreaming` | `0x324f90` | `0x630938` | No | Yes | StreamPedsForInterior |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x630940` | No | Yes | LoadAllRequestedModels |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` | `0x630950` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a718` | — | — | INDIRECTION | No | Yes |
| `0x8d8570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorGroup_c::SetupPeds | InteriorGroup_c | WRITE | Yes | Yes |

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


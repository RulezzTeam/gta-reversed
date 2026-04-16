# Function: `CalcIsVisible`

> **Qualified Name:** `InteriorGroup_c::CalcIsVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62fbf0` |
| **Signature** | `void CalcIsVisible(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x62fbf0` .. `0x62fc5f` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1573
DWARF DIE: b48d62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcIsVisible(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62fbf0
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void CalcIsVisible(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisible @ 0x32b540 | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: long | long
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1573
   DWARF DIE: b48d62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcIsVisible(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::CalcIsVisible(InteriorGroup_c *this)

{
  bool8 bVar1;
  long lVar2;
  
  bVar1 = this->m_isVisible;
  this->m_isVisible = '\0';
  this->m_lastIsVisible = bVar1;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ('\0' < this->m_numInteriors) {
    lVar2 = 0;
    do {
      bVar1 = Interior_c::IsVisible(this->m_pInteriors[lVar2]);
      if (bVar1 != '\0') {
        this->m_isVisible = '\x01';
        return;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < this->m_numInteriors);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62fc04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x62fc04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62fc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x62fc08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62fc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 5 | `0x62fc0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62fc10` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x62fc10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62fc18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 9 | `0x62fc18` | **CBRANCH** | `` | `(ram, 0x62fc50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x62fc1c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x62fc24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x62fc24` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x62fc24` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62fc24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x62fc28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b540, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x62fc30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x62fc30` | **CBRANCH** | `` | `(ram, 0x62fc48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x62fc34` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x62fc34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x62fc34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62fc38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x62fc40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 23 | `0x62fc40` | **CBRANCH** | `` | `(ram, 0x62fc24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x62fc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x62fc4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x62fc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x62fc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 32 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 62 | 65 | 3 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 73 | 182 | 109 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 73 | 222 | 149 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 48 | 182 | 134 |
| this | (register, 0x4000, 8) | ? | — | 212 | 221 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x62fc24 | PTRADD@0x62fc24, INT_ADD@0x62fc38 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62fbf0 | — |
| block_1 | BlockNode | B1 | 0x62fc1c | — |
| block_2 | BlockNode | B2 | 0x62fc24 | — |
| block_3 | BlockNode | B3 | 0x62fc48 | — |
| block_4 | BlockNode | B4 | 0x62fc34 | — |
| block_5 | BlockNode | B5 | 0x62fc50 | — |
| stmt_0 | StmtNode | load | 0x62fc04 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62fc04 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | store | 0x62fc08 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x62fc08 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_8 | StmtNode | store | 0x62fc0c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62fc0c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_12 | StmtNode | load | 0x62fc10 | 6 |
| expr_13 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62fc10 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62fc18 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x62fc18 | 9 |
| expr_19 | ExprNode | None (ram, 0x62fc50, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x62fc1c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x62fc24 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62fc24 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62fc24 | 13 |
| expr_27 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62fc24 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | call | 0x62fc28 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x32b540, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62fc30 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x62fc30 | 17 |
| expr_35 | ExprNode | None (ram, 0x62fc48, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x62fc34 | 18 |
| expr_37 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62fc34 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x62fc34 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62fc38 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62fc40 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x62fc40 | 23 |
| expr_47 | ExprNode | None (ram, 0x62fc24, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | store | 0x62fc4c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x62fc4c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_52 | StmtNode | return | 0x62fc5c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x62fc5c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62fc04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x62fc04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x62fc08 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x62fc08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 4 | 0x62fc0c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 5 | 0x62fc0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 6 | 0x62fc10 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x62fc10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 8 | 0x62fc18 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 9 | 0x62fc18 | if ((unique, 0x2400, 1)) goto (ram, 0x62fc50, 1) |  | (ram, 0x62fc50, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x62fc1c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x62fc24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x62fc24 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x62fc24 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x62fc24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x62fc28 | (register, 0x4000, 1) = (ram, 0x32b540, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32b540, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x62fc30 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x62fc30 | if ((unique, 0x31300, 1)) goto (ram, 0x62fc48, 1) |  | (ram, 0x62fc48, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x62fc34 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x62fc34 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 20 | 0x62fc34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 21 | 0x62fc38 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 22 | 0x62fc40 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x62fc40 | if ((unique, 0x2400, 1)) goto (ram, 0x62fc24, 1) |  | (ram, 0x62fc24, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x62fc4c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x62fc4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 26 | 0x62fc5c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x62fc5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x62fbf0\n0x62fc18"]
    BB1["Block 1\n0x62fc1c\n0x62fc20"]
    BB2["Block 2\n0x62fc24\n0x62fc30"]
    BB3["Block 3\n0x62fc48\n0x62fc5c"]
    BB4["Block 4\n0x62fc34\n0x62fc40"]
    BB5["Block 5\n0x62fc50\n0x62fc5c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62fbf0 | 0x62fc18 | 0 | 2 |
| 1 | 0x62fc1c | 0x62fc20 | 1 | 1 |
| 2 | 0x62fc24 | 0x62fc30 | 2 | 2 |
| 3 | 0x62fc48 | 0x62fc5c | 1 | 0 |
| 4 | 0x62fc34 | 0x62fc40 | 1 | 2 |
| 5 | 0x62fc50 | 0x62fc5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x62fbf0\n0x62fc1b"]
    BB1["Block 1\n0x62fc1c\n0x62fc23"]
    BB2["Block 2\n0x62fc24\n0x62fc33"]
    BB3["Block 3\n0x62fc34\n0x62fc43"]
    BB4["Block 4\n0x62fc44\n0x62fc47"]
    BB5["Block 5\n0x62fc48\n0x62fc4f"]
    BB6["Block 6\n0x62fc50\n0x62fc5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62fbf0 | 0x62fc1b | 11 |
| 1 | 0x62fc1c | 0x62fc23 | 2 |
| 2 | 0x62fc24 | 0x62fc33 | 4 |
| 3 | 0x62fc34 | 0x62fc43 | 4 |
| 4 | 0x62fc44 | 0x62fc47 | 1 |
| 5 | 0x62fc48 | 0x62fc4f | 2 |
| 6 | 0x62fc50 | 0x62fc5f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b540, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcIsVisible["CalcIsVisible"]
    IsVisible_callee["IsVisible"]
    CalcIsVisible -->|"call"| IsVisible_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisible` | `Interior_c` | `0x32b540` | `0x62fc28` | No | Yes | IsVisible |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a708` | — | — | INDIRECTION | No | Yes |
| `0x8d8518` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorGroup_c::CalcIsVisible | InteriorGroup_c | WRITE | Yes | Yes |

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


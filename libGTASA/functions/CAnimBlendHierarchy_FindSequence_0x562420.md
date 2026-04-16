# Function: `FindSequence`

> **Qualified Name:** `CAnimBlendHierarchy::FindSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562420` |
| **Signature** | `CAnimBlendSequence * FindSequence(CAnimBlendHierarchy * this, char * pName)` |
| **Return Type** | `CAnimBlendSequence *` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x562420` .. `0x56247b` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:46
DWARF DIE: 82e84e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CAnimBlendSequence * FindSequence(CAnimBlendHierarchy * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562420
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: CAnimBlendSequence * FindSequence(CAnimBlendHierarchy * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: char * | char
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendHierarchy.cpp:46
   DWARF DIE: 82e84e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CAnimBlendSequence * FindSequence(CAnimBlendHierarchy * this, char *
   pName) */

CAnimBlendSequence * __thiscall
CAnimBlendHierarchy::FindSequence(CAnimBlendHierarchy *this,char *pName)

{
  uint32 uVar1;
  CAnimBlendSequence *pCVar2;
  long lVar3;
  
                    /* Unresolved local var: uint32 key@[???] */
  uVar1 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
  if (0 < (long)this->m_NumSequences) {
    pCVar2 = this->m_pSequences;
    lVar3 = 0;
    do {
      if ((pCVar2->field_0).m_nameHashKey == uVar1) {
        return pCVar2;
      }
      lVar3 = lVar3 + 1;
      pCVar2 = pCVar2 + 1;
    } while (lVar3 < this->m_NumSequences);
  }
  return (CAnimBlendSequence *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562434` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x562438` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x562438` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x562438` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x562444` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 5 | `0x562444` | **CBRANCH** | `` | `(ram, 0x56246c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x562448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x562448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56244c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x562450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 10 | `0x562450` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x562450` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x562450` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562450` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x562454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 15 | `0x562458` | **CBRANCH** | `` | `(ram, 0x562470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56245c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x562464` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x562468` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 19 | `0x562468` | **CBRANCH** | `` | `(ram, 0x562450, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x562470` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x562470` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x562478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x562478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| this | (register, 0x4000, 8) | ? | — | 185 | 186 | 1 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 55 | 164 | 109 |
| lVar3 | (register, 0x4050, 8) | ? | — | 55 | 164 | 109 |
| lVar3 | (register, 0x4050, 8) | ? | — | 38 | 164 | 126 |
| uVar1 | (register, 0x4000, 4) | ? | — | 19 | 46 | 27 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 154 | 188 | 34 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 154 | 188 | 34 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 37 | 154 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CAnimBlendHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | (register, 0x4000, 8) |
| pCVar2 | CAnimBlendSequence * | (register, 0x4000, 8) |
| pCVar2 | CAnimBlendSequence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x562450 | INT_ADD@0x56245c |
| pCVar2 | (register, 0x4000, 8) | 0x562450 | PTRSUB@0x562450, COPY@0x562470, PTRADD@0x562464 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562420 | — |
| block_1 | BlockNode | B1 | 0x562448 | — |
| block_2 | BlockNode | B2 | 0x562450 | — |
| block_3 | BlockNode | B3 | 0x562470 | — |
| block_4 | BlockNode | B4 | 0x56245c | — |
| block_5 | BlockNode | B5 | 0x56246c | — |
| stmt_0 | StmtNode | call | 0x562434 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x562438 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562438 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x562438 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x562444 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x562444 | 5 |
| expr_11 | ExprNode | None (ram, 0x56246c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x562448 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x562448 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56244c | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x562450 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x562450 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x562450 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562450 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562450 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x1000002e, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x562454 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x562458 | 15 |
| expr_31 | ExprNode | None (ram, 0x562470, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x56245c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x562464 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x562468 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x562468 | 19 |
| expr_39 | ExprNode | None (ram, 0x562450, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x562470 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x562470 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x562478 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x562478 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562434 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x562438 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x562438 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x562438 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x562444 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 5 | 0x562444 | if ((unique, 0x2400, 1)) goto (ram, 0x56246c, 1) |  | (ram, 0x56246c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x562448 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x562448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x56244c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x562450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 10 | 0x562450 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x562450 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x562450 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x562450 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 4)) | (unique, 0x1000003e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 4) | inferred |
| 14 | 0x562454 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x562458 | if ((register, 0x108, 1)) goto (ram, 0x562470, 1) |  | (ram, 0x562470, 1), (register, 0x108, 1) | inferred |
| 16 | 0x56245c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 17 | 0x562464 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x562468 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x562468 | if ((unique, 0x2400, 1)) goto (ram, 0x562450, 1) |  | (ram, 0x562450, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x562470 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x562470 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x562478 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x562478 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x562420\n0x562444"]
    BB1["Block 1\n0x562448\n0x56244c"]
    BB2["Block 2\n0x562450\n0x562458"]
    BB3["Block 3\n0x562470\n0x562478"]
    BB4["Block 4\n0x56245c\n0x562468"]
    BB5["Block 5\n0x56246c\n0x562478"]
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
| 0 | 0x562420 | 0x562444 | 0 | 2 |
| 1 | 0x562448 | 0x56244c | 1 | 1 |
| 2 | 0x562450 | 0x562458 | 2 | 2 |
| 3 | 0x562470 | 0x562478 | 1 | 0 |
| 4 | 0x56245c | 0x562468 | 1 | 2 |
| 5 | 0x56246c | 0x562478 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x562420\n0x562447"]
    BB1["Block 1\n0x562448\n0x56244f"]
    BB2["Block 2\n0x562450\n0x56245b"]
    BB3["Block 3\n0x56245c\n0x56246b"]
    BB4["Block 4\n0x56246c\n0x56246f"]
    BB5["Block 5\n0x562470\n0x56247b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562420 | 0x562447 | 10 |
| 1 | 0x562448 | 0x56244f | 2 |
| 2 | 0x562450 | 0x56245b | 3 |
| 3 | 0x56245c | 0x56246b | 4 |
| 4 | 0x56246c | 0x56246f | 1 |
| 5 | 0x562470 | 0x56247b | 3 |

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
| parameter | pName | char * |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSequence["FindSequence"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    FindSequence -->|"call"| GetUppercaseKey_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x562434` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d10` | — | — | INDIRECTION | No | Yes |
| `0x8c51d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendHierarchy::FindSequence | CAnimBlendHierarchy | WRITE | Yes | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```


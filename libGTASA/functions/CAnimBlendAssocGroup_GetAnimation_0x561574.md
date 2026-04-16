# Function: `GetAnimation`

> **Qualified Name:** `CAnimBlendAssocGroup::GetAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561574` |
| **Signature** | `CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup * this, char * pName)` |
| **Return Type** | `CAnimBlendStaticAssociation *` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x561574` .. `0x5615d3` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:359
DWARF DIE: 8254a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561574
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: char * | char
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 */

/* AnimBlendAssocGroup.cpp:359
   DWARF DIE: 8254a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup * this,
   char * pName) */

CAnimBlendStaticAssociation * __thiscall
CAnimBlendAssocGroup::GetAnimation(CAnimBlendAssocGroup *this,char *pName)

{
  uint32 uVar1;
  CAnimBlendStaticAssociation *pCVar2;
  long lVar3;
  
                    /* Unresolved local var: uint32 hashKey@[???] */
  uVar1 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numAssociations) {
    pCVar2 = this->m_aAssociationArray;
    lVar3 = 0;
    do {
                    /* Begin: inline uint32 GetAnimHashKey(CAnimBlendStaticAssociation * this) */
      if (pCVar2->m_pAnimBlendHierarchy->m_hashKey == uVar1) {
        return pCVar2;
      }
      lVar3 = lVar3 + 1;
      pCVar2 = pCVar2 + 1;
    } while (lVar3 < this->m_numAssociations);
  }
  return (CAnimBlendStaticAssociation *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x56158c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x56158c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56158c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561598` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 5 | `0x561598` | **CBRANCH** | `` | `(ram, 0x5615c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56159c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x56159c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5615a0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x5615a4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5615a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5615a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5615a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5615a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 14 | `0x5615a8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5615ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 16 | `0x5615b0` | **CBRANCH** | `` | `(ram, 0x5615c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5615b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x5615bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5615c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 20 | `0x5615c0` | **CBRANCH** | `` | `(ram, 0x5615a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5615c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x5615c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x5615d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x5615d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pCVar2 | (unique, 0x23700, 8) | ? | — | 157 | 195 | 38 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 157 | 195 | 38 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 37 | 157 | 120 |
| uVar1 | (register, 0x4000, 4) | ? | — | 19 | 48 | 29 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 57 | 170 | 113 |
| lVar3 | (register, 0x4050, 8) | ? | — | 57 | 170 | 113 |
| lVar3 | (register, 0x4050, 8) | ? | — | 38 | 170 | 132 |
| this | (register, 0x4000, 8) | ? | — | 191 | 192 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CAnimBlendAssocGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |
| pCVar2 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |
| this | CAnimBlendAssocGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x5615a4 | PTRSUB@0x5615a4, COPY@0x5615c8, PTRADD@0x5615bc |
| lVar3 | (register, 0x4050, 8) | 0x5615a4 | INT_ADD@0x5615b4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561574 | — |
| block_1 | BlockNode | B1 | 0x56159c | — |
| block_2 | BlockNode | B2 | 0x5615a4 | — |
| block_3 | BlockNode | B3 | 0x5615c8 | — |
| block_4 | BlockNode | B4 | 0x5615b4 | — |
| block_5 | BlockNode | B5 | 0x5615c4 | — |
| stmt_0 | StmtNode | call | 0x561588 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x56158c | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56158c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56158c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561598 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x561598 | 5 |
| expr_11 | ExprNode | None (ram, 0x5615c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x56159c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56159c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5615a0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5615a4 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5615a4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5615a4 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5615a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5615a8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5615a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000032, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5615ac | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5615b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x5615c8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5615b4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5615bc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5615c0 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5615c0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5615a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5615c8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5615c8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x5615d0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5615d0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561588 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x56158c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x56158c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x56158c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x561598 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 5 | 0x561598 | if ((unique, 0x2400, 1)) goto (ram, 0x5615c4, 1) |  | (ram, 0x5615c4, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x56159c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x56159c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5615a0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x5615a4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5615a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x5615a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x5615a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x5615a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 14 | 0x5615a8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5615ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x5615b0 | if ((register, 0x108, 1)) goto (ram, 0x5615c8, 1) |  | (ram, 0x5615c8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5615b4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 18 | 0x5615bc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 19 | 0x5615c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x5615c0 | if ((unique, 0x2400, 1)) goto (ram, 0x5615a4, 1) |  | (ram, 0x5615a4, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x5615c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x5615c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x5615d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x5615d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x561574\n0x561598"]
    BB1["Block 1\n0x56159c\n0x5615a0"]
    BB2["Block 2\n0x5615a4\n0x5615b0"]
    BB3["Block 3\n0x5615c8\n0x5615d0"]
    BB4["Block 4\n0x5615b4\n0x5615c0"]
    BB5["Block 5\n0x5615c4\n0x5615d0"]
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
| 0 | 0x561574 | 0x561598 | 0 | 2 |
| 1 | 0x56159c | 0x5615a0 | 1 | 1 |
| 2 | 0x5615a4 | 0x5615b0 | 2 | 2 |
| 3 | 0x5615c8 | 0x5615d0 | 1 | 0 |
| 4 | 0x5615b4 | 0x5615c0 | 1 | 2 |
| 5 | 0x5615c4 | 0x5615d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x561574\n0x56159b"]
    BB1["Block 1\n0x56159c\n0x5615a3"]
    BB2["Block 2\n0x5615a4\n0x5615b3"]
    BB3["Block 3\n0x5615b4\n0x5615c3"]
    BB4["Block 4\n0x5615c4\n0x5615c7"]
    BB5["Block 5\n0x5615c8\n0x5615d3"]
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
| 0 | 0x561574 | 0x56159b | 10 |
| 1 | 0x56159c | 0x5615a3 | 2 |
| 2 | 0x5615a4 | 0x5615b3 | 4 |
| 3 | 0x5615b4 | 0x5615c3 | 4 |
| 4 | 0x5615c4 | 0x5615c7 | 1 |
| 5 | 0x5615c8 | 0x5615d3 | 3 |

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
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimation["GetAnimation"]
    GetAnimation_caller["GetAnimation"]
    GetAnimation_caller --> GetAnimation
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetAnimation -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x31db30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x561588` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe48` | — | — | DATA | No | Yes |
| `0x31db3c` | CAnimBlendAssocGroup::GetAnimation | CAnimBlendAssocGroup | COMPUTED_CALL | Yes | Yes |
| `0x875bc0` | — | — | INDIRECTION | No | Yes |
| `0x8c4ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssocGroup::GetAnimation | CAnimBlendAssocGroup | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```


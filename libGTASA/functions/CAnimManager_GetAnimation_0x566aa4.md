# Function: `GetAnimation`

> **Qualified Name:** `CAnimManager::GetAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566aa4` |
| **Signature** | `CAnimBlendHierarchy * GetAnimation(uint32 hashKey, CAnimBlock * pAnimBlock)` |
| **Return Type** | `CAnimBlendHierarchy *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x566aa4` .. `0x566aef` |

## Function Metadata

**Comment:**

AnimManager.cpp:218
DWARF DIE: 8450d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566aa4
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendHierarchy * GetAnimation(uint32 hashKey, CAnimBlock * pAnimBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* AnimManager.cpp:218
   DWARF DIE: 8450d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendHierarchy * CAnimManager::GetAnimation(uint32 hashKey,CAnimBlock *pAnimBlock)

{
  CAnimBlendHierarchy *pCVar1;
  int iVar2;
  
                    /* Unresolved local var: CAnimBlendHierarchy * pAnim@[???]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < pAnimBlock->m_numAnims) {
    iVar2 = 0;
    pCVar1 = ms_aAnimations + pAnimBlock->m_animIndex;
    do {
      if (pCVar1->m_hashKey == hashKey) {
        return pCVar1;
      }
      iVar2 = iVar2 + 1;
      pCVar1 = pCVar1 + 1;
    } while (iVar2 < pAnimBlock->m_numAnims);
  }
  return (CAnimBlendHierarchy *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x566aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x566ab0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x566ab0` | **CBRANCH** | `` | `(ram, 0x566ae8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x566ab8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x566ab8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x566ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x566ac4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x566ac8` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x566ac8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000000d, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x566acc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 11 | `0x566acc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x566acc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x566acc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x566ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 15 | `0x566ad4` | **CBRANCH** | `` | `(ram, 0x566aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x566ad8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x566ae0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x566ae4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 19 | `0x566ae4` | **CBRANCH** | `` | `(ram, 0x566acc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x566aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x566aec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x566aec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x566aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnimBlock | (register, 0x4008, 8) | ? | — | 173 | 174 | 1 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 130 | 177 | 47 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 130 | 177 | 47 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 130 | 175 | 45 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 43 | 164 | 121 |
| iVar2 | (register, 0x4050, 4) | ? | — | 43 | 164 | 121 |
| iVar2 | (register, 0x4050, 4) | ? | — | 163 | 164 | 1 |
| hashKey | (register, 0x4000, 4) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimBlock | CAnimBlock * | 1 |
| hashKey | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendHierarchy * | (register, 0x4000, 8) |
| pCVar1 | CAnimBlendHierarchy * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x566acc | PTRSUB@0x566acc, COPY@0x566aec, PTRADD@0x566ae0 |
| iVar2 | (register, 0x4050, 4) | 0x566acc | INT_ADD@0x566ad8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566aa4 | — |
| block_1 | BlockNode | B1 | 0x566ab4 | — |
| block_2 | BlockNode | B2 | 0x566acc | — |
| block_3 | BlockNode | B3 | 0x566aec | — |
| block_4 | BlockNode | B4 | 0x566ad8 | — |
| block_5 | BlockNode | B5 | 0x566ae8 | — |
| stmt_0 | StmtNode | load | 0x566aa4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x566aa4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x566ab0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x566ab0 | 3 |
| expr_7 | ExprNode | None (ram, 0x566ae8, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x566ab8 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x566ab8 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x566ab8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x566ac4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x566ac8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x566ac8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000d, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_20 | StmtNode | load | 0x566acc | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x566acc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x566acc | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x566acc | 13 |
| expr_27 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x566ad0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x566ad4 | 15 |
| expr_31 | ExprNode | None (ram, 0x566aec, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x566ad8 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x566ae0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x566ae4 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x566ae4 | 19 |
| expr_39 | ExprNode | None (ram, 0x566acc, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | return | 0x566aec | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x566aec | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x566aec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x566aec | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x566aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x566ab0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x566ab0 | if ((unique, 0x2400, 1)) goto (ram, 0x566ae8, 1) |  | (ram, 0x566ae8, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x566ab8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x566ab8 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x566ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 7 | 0x566ac4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x566ac8 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 9 | 0x566ac8 | (register, 0x4000, 8) = ptradd((unique, 0x1000000d, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x1000000d, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 10 | 0x566acc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 11 | 0x566acc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x566acc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x566acc | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x566ad0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x566ad4 | if ((register, 0x108, 1)) goto (ram, 0x566aec, 1) |  | (ram, 0x566aec, 1), (register, 0x108, 1) | inferred |
| 16 | 0x566ad8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 17 | 0x566ae0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 18 | 0x566ae4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x566ae4 | if ((unique, 0x2400, 1)) goto (ram, 0x566acc, 1) |  | (ram, 0x566acc, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x566aec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x566aec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x566aec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x566aec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x566aa4\n0x566ab0"]
    BB1["Block 1\n0x566ab4\n0x566ac8"]
    BB2["Block 2\n0x566acc\n0x566ad4"]
    BB3["Block 3\n0x566aec\n0x566aec"]
    BB4["Block 4\n0x566ad8\n0x566ae4"]
    BB5["Block 5\n0x566ae8\n0x566aec"]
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
| 0 | 0x566aa4 | 0x566ab0 | 0 | 2 |
| 1 | 0x566ab4 | 0x566ac8 | 1 | 1 |
| 2 | 0x566acc | 0x566ad4 | 2 | 2 |
| 3 | 0x566aec | 0x566aec | 1 | 0 |
| 4 | 0x566ad8 | 0x566ae4 | 1 | 2 |
| 5 | 0x566ae8 | 0x566aec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x566aa4\n0x566ab3"]
    BB1["Block 1\n0x566ab4\n0x566acb"]
    BB2["Block 2\n0x566acc\n0x566ad7"]
    BB3["Block 3\n0x566ad8\n0x566ae7"]
    BB4["Block 4\n0x566ae8\n0x566aeb"]
    BB5["Block 5\n0x566aec\n0x566aef"]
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
| 0 | 0x566aa4 | 0x566ab3 | 4 |
| 1 | 0x566ab4 | 0x566acb | 6 |
| 2 | 0x566acc | 0x566ad7 | 3 |
| 3 | 0x566ad8 | 0x566ae7 | 4 |
| 4 | 0x566ae8 | 0x566aeb | 1 |
| 5 | 0x566aec | 0x566aef | 1 |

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
| parameter | pAnimBlock | CAnimBlock * |
| parameter | hashKey | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimation["GetAnimation"]
    GetAnimation_caller["GetAnimation"]
    GetAnimation_caller --> GetAnimation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimation` | `CAnimManager` | `0x32c060` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470e0` | — | — | DATA | No | Yes |
| `0x32c06c` | CAnimManager::GetAnimation | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875ee0` | — | — | INDIRECTION | No | Yes |
| `0x8c59b0` | — | — | DATA | No | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```


# Function: `GetAnimation`

> **Qualified Name:** `CAnimManager::GetAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566a3c` |
| **Signature** | `CAnimBlendHierarchy * GetAnimation(char * pName, CAnimBlock * pAnimBlock)` |
| **Return Type** | `CAnimBlendHierarchy *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x566a3c` .. `0x566aa3` |

## Function Metadata

**Comment:**

AnimManager.cpp:196
DWARF DIE: 845050
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566a3c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendHierarchy * GetAnimation(char * pName, CAnimBlock * pAnimBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: int | int
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 */

/* AnimManager.cpp:196
   DWARF DIE: 845050
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendHierarchy * CAnimManager::GetAnimation(char *pName,CAnimBlock *pAnimBlock)

{
  uint32 uVar1;
  CAnimBlendHierarchy *pCVar2;
  int iVar3;
  
  uVar1 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: inline CAnimBlendHierarchy * GetAnimation(uint32 hashKey, CAnimBlock *
                       pAnimBlock)
                       Unresolved local var: CAnimBlendHierarchy * pAnim@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < pAnimBlock->m_numAnims) {
    iVar3 = 0;
    pCVar2 = ms_aAnimations + pAnimBlock->m_animIndex;
    do {
      if (pCVar2->m_hashKey == uVar1) {
        return pCVar2;
      }
      iVar3 = iVar3 + 1;
      pCVar2 = pCVar2 + 1;
    } while (iVar3 < pAnimBlock->m_numAnims);
  }
  return (CAnimBlendHierarchy *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566a4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x566a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x566a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x566a5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x566a5c` | **CBRANCH** | `` | `(ram, 0x566a94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x566a64` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x566a64` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x566a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x566a70` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x566a74` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x566a74` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000016, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x566a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 12 | `0x566a78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x566a78` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x566a78` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x566a7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 16 | `0x566a80` | **CBRANCH** | `` | `(ram, 0x566a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x566a84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x566a8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x566a90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 20 | `0x566a90` | **CBRANCH** | `` | `(ram, 0x566a78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x566a98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x566a98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x566aa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x566aa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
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
| iVar3 | (unique, 0x22f00, 4) | ? | — | 62 | 214 | 152 |
| iVar3 | (register, 0x4050, 4) | ? | — | 62 | 214 | 152 |
| iVar3 | (register, 0x4050, 4) | ? | — | 213 | 214 | 1 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 172 | 230 | 58 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 172 | 230 | 58 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 172 | 228 | 56 |
| uVar1 | (register, 0x4000, 4) | ? | — | 18 | 53 | 35 |
| pName | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |
| pAnimBlock | (register, 0x4008, 8) | ? | — | 226 | 227 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pAnimBlock | CAnimBlock * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CAnimBlendHierarchy * | (register, 0x4000, 8) |
| pCVar2 | CAnimBlendHierarchy * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4050, 4) | 0x566a78 | INT_ADD@0x566a84 |
| pCVar2 | (register, 0x4000, 8) | 0x566a78 | PTRSUB@0x566a78, COPY@0x566a98, PTRADD@0x566a8c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566a3c | — |
| block_1 | BlockNode | B1 | 0x566a60 | — |
| block_2 | BlockNode | B2 | 0x566a78 | — |
| block_3 | BlockNode | B3 | 0x566a98 | — |
| block_4 | BlockNode | B4 | 0x566a84 | — |
| block_5 | BlockNode | B5 | 0x566a94 | — |
| stmt_0 | StmtNode | call | 0x566a4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x566a50 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x566a50 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x566a5c | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x566a5c | 4 |
| expr_9 | ExprNode | None (ram, 0x566a94, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x566a64 | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x566a64 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x566a64 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x566a70 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x566a74 | 9 |
| expr_19 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x566a74 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000016, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_22 | StmtNode | load | 0x566a78 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x566a78 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x566a78 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x566a78 | 14 |
| expr_29 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x566a7c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x566a80 | 16 |
| expr_33 | ExprNode | None (ram, 0x566a98, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x566a84 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x566a8c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x566a90 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x566a90 | 20 |
| expr_41 | ExprNode | None (ram, 0x566a78, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x566a98 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x566a98 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x566aa0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x566aa0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566a4c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x566a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x566a50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 3 | 0x566a5c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x566a5c | if ((unique, 0x2400, 1)) goto (ram, 0x566a94, 1) |  | (ram, 0x566a94, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x566a64 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x566a64 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x566a64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 8 | 0x566a70 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x566a74 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 10 | 0x566a74 | (register, 0x4000, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x10000016, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 11 | 0x566a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 12 | 0x566a78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x566a78 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x566a78 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x566a7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x566a80 | if ((register, 0x108, 1)) goto (ram, 0x566a98, 1) |  | (ram, 0x566a98, 1), (register, 0x108, 1) | inferred |
| 17 | 0x566a84 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 18 | 0x566a8c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 19 | 0x566a90 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 20 | 0x566a90 | if ((unique, 0x2400, 1)) goto (ram, 0x566a78, 1) |  | (ram, 0x566a78, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x566a98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x566a98 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x566aa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x566aa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x566a3c\n0x566a5c"]
    BB1["Block 1\n0x566a60\n0x566a74"]
    BB2["Block 2\n0x566a78\n0x566a80"]
    BB3["Block 3\n0x566a98\n0x566aa0"]
    BB4["Block 4\n0x566a84\n0x566a90"]
    BB5["Block 5\n0x566a94\n0x566aa0"]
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
| 0 | 0x566a3c | 0x566a5c | 0 | 2 |
| 1 | 0x566a60 | 0x566a74 | 1 | 1 |
| 2 | 0x566a78 | 0x566a80 | 2 | 2 |
| 3 | 0x566a98 | 0x566aa0 | 1 | 0 |
| 4 | 0x566a84 | 0x566a90 | 1 | 2 |
| 5 | 0x566a94 | 0x566aa0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x566a3c\n0x566a5f"]
    BB1["Block 1\n0x566a60\n0x566a77"]
    BB2["Block 2\n0x566a78\n0x566a83"]
    BB3["Block 3\n0x566a84\n0x566a93"]
    BB4["Block 4\n0x566a94\n0x566a97"]
    BB5["Block 5\n0x566a98\n0x566aa3"]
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
| 0 | 0x566a3c | 0x566a5f | 9 |
| 1 | 0x566a60 | 0x566a77 | 6 |
| 2 | 0x566a78 | 0x566a83 | 3 |
| 3 | 0x566a84 | 0x566a93 | 4 |
| 4 | 0x566a94 | 0x566a97 | 1 |
| 5 | 0x566a98 | 0x566aa3 | 3 |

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
| parameter | pAnimBlock | CAnimBlock * |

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
| `GetAnimation` | `CAnimManager` | `0x32bdb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x566a4c` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f88` | — | — | DATA | No | Yes |
| `0x32bdbc` | CAnimManager::GetAnimation | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875ed8` | — | — | INDIRECTION | No | Yes |
| `0x8c5990` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimManager::GetAnimation | CAnimManager | WRITE | Yes | Yes |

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


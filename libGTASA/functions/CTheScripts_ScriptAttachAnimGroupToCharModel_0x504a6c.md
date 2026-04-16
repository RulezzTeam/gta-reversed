# Function: `ScriptAttachAnimGroupToCharModel`

> **Qualified Name:** `CTheScripts::ScriptAttachAnimGroupToCharModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504a6c` |
| **Signature** | `Bool8 ScriptAttachAnimGroupToCharModel(Int32 PedModelIndex, Char * pAnimGroupName)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x504a6c` .. `0x504aef` |

## Function Metadata

**Comment:**

script12.cpp:188
DWARF DIE: 65c807
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x504a6c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 ScriptAttachAnimGroupToCharModel(Int32 PedModelIndex, Char * pAnimGroupName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: Char * | Char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* script12.cpp:188
   DWARF DIE: 65c807
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CTheScripts::ScriptAttachAnimGroupToCharModel(Int32 PedModelIndex,Char *pAnimGroupName)

{
  int iVar1;
  int32 iVar2;
  CBaseModelInfo *pCVar3;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 index1@[???]
                       Unresolved local var: int32 index2@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar3 = CModelInfo::ms_modelInfoPtrs[PedModelIndex];
  iVar1 = (*pCVar3->_vptr_CBaseModelInfo[0xf])(pCVar3);
  iVar2 = CAnimManager::GetAnimationBlockIndex((char *)pAnimGroupName);
  if (iVar2 != iVar1) {
    (*pCVar3->_vptr_CBaseModelInfo[0xd])(pCVar3,pAnimGroupName);
    (*pCVar3->_vptr_CBaseModelInfo[0xe])(pCVar3);
  }
  return iVar2 != iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x504a88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x504a88` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x504a88` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x504a88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x504a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 5 | `0x504a8c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x504a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x504a94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x504a98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x504aa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000068, 8)` | Direct function call |
| 10 | `0x504aa4` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x504aa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 12 | `0x504aac` | **CBRANCH** | `` | `(ram, 0x504ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x504ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 14 | `0x504ab8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x504ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x504ac4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x504ac8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x504acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 19 | `0x504acc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x504ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x504ad4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x504ad8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x504aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x504aec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PedModelIndex | (register, 0x4000, 4) | ? | — | 26 | 26 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 47 | 9 |
| pAnimGroupName | (register, 0x4008, 8) | ? | — | 82 | 233 | 151 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 30 | 229 | 199 |
| iVar2 | (register, 0x4000, 4) | ? | — | 42 | 47 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedModelIndex | typedef Int32 sdword | 1 |
| pAnimGroupName | Char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x504a6c | — |
| block_1 | BlockNode | B1 | 0x504ab8 | — |
| block_2 | BlockNode | B2 | 0x504ae0 | — |
| stmt_0 | StmtNode | assignment | 0x504a88 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x504a88 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x504a88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x504a88 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x504a8c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x504a8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x504a94 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x504a94 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x504a98 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | call | 0x504aa4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000068, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x504aa4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x504aa8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x504aac | 12 |
| expr_25 | ExprNode | None (ram, 0x504ab8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x504ab8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x504ab8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x504ac4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x504ac4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x504ac8 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | load | 0x504acc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x504acc | 19 |
| expr_39 | ExprNode | (unique, 0x10000048, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x504ad4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x504ad4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x504ad8 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | return | 0x504aec | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x504aec | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x504a88 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x504a88 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x504a88 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x504a88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x504a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 5 | 0x504a8c | (unique, 0x10000038, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x504a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x504a94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 8 | 0x504a98 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x504aa4 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000068, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000068, 8) | inferred |
| 10 | 0x504aa4 | (unique, 0x10000068, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x504aa8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x504aac | if ((register, 0x108, 1)) goto (ram, 0x504ab8, 1) |  | (ram, 0x504ab8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x504ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 14 | 0x504ab8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x504ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x504ac4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 17 | 0x504ac8 | (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x504acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 19 | 0x504acc | (unique, 0x10000048, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 20 | 0x504ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x504ad4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 22 | 0x504ad8 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x504aec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x504aec | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x504a6c\n0x504aac"]
    BB1["Block 1\n0x504ab8\n0x504adc"]
    BB2["Block 2\n0x504ae0\n0x504aec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x504a6c | 0x504aac | 0 | 2 |
| 1 | 0x504ab8 | 0x504adc | 1 | 1 |
| 2 | 0x504ae0 | 0x504aec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x504a6c\n0x504aaf"]
    BB1["Block 1\n0x504ab0\n0x504ab7"]
    BB2["Block 2\n0x504ab8\n0x504adf"]
    BB3["Block 3\n0x504ae0\n0x504aef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x504a6c | 0x504aaf | 17 |
| 1 | 0x504ab0 | 0x504ab7 | 2 |
| 2 | 0x504ab8 | 0x504adf | 10 |
| 3 | 0x504ae0 | 0x504aef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedModelIndex | typedef Int32 sdword |
| parameter | pAnimGroupName | Char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScriptAttachAnimGroupToCharModel["ScriptAttachAnimGroupToCharModel"]
    ScriptAttachAnimGroupToCharModel_caller["ScriptAttachAnimGroupToCharModel"]
    ScriptAttachAnimGroupToCharModel_caller --> ScriptAttachAnimGroupToCharModel
    None_callee[""]
    ScriptAttachAnimGroupToCharModel --->|"indirect"| None_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ScriptAttachAnimGroupToCharModel -->|"call"| GetAnimationBlockIndex_callee
    None_callee[""]
    ScriptAttachAnimGroupToCharModel --->|"indirect"| None_callee
    None_callee[""]
    ScriptAttachAnimGroupToCharModel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptAttachAnimGroupToCharModel` | `CTheScripts` | `0x326700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x504a98` | Yes | No |  |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x504aa4` | No | Yes | GetAnimationBlockIndex |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x504ac8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x504ad8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944430` | — | — | DATA | No | Yes |
| `0x32670c` | CTheScripts::ScriptAttachAnimGroupToCharModel | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872d30` | — | — | INDIRECTION | No | Yes |
| `0x8b9760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::ScriptAttachAnimGroupToCharModel | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```


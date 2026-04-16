# Function: `RtAnimAnimationGetNumNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388394` |
| **Signature** | `RwUInt32 RtAnimAnimationGetNumNodes(RtAnimAnimation * animation)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x388394` .. `0x3883d7` |

## Function Metadata

**Comment:**

rtanim.cpp:726
DWARF DIE: 15ad37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388394
 * Signature: RwUInt32 RtAnimAnimationGetNumNodes(RtAnimAnimation * animation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined8 * | undefined8
 */

/* rtanim.cpp:726
   DWARF DIE: 15ad37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 RtAnimAnimationGetNumNodes(RtAnimAnimation *animation)

{
  RwUInt32 RVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
                    /* Unresolved local var: RwUInt32 numNodes@[???]
                       Unresolved local var: RtAnimKeyFrameHeader * kf@[???]
                       Unresolved local var: RwUInt32 kfSize@[???] */
  puVar2 = animation->pFrames;
  if ((undefined8 *)*puVar2 != puVar2) {
    RVar1 = 0;
    puVar3 = puVar2;
    do {
      puVar3 = (undefined8 *)((long)puVar3 + (ulong)(uint)animation->interpInfo->animKeyFrameSize);
      RVar1 = RVar1 + 1;
    } while ((undefined8 *)*puVar3 != puVar2);
    return RVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388398` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x388398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38839c` | **LOAD** | `(unique, 0x10000039, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3 | `0x38839c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 4 | `0x3883a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3883a4` | **CBRANCH** | `` | `(ram, 0x3883d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3883a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 7 | `0x3883a8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3883ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x3883b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3883b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000041, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3883b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3883b0` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x3883b4` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8)` | Integer addition |
| 14 | `0x3883b4` | **COPY** | `(unique, 0x10000031, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 15 | `0x3883b4` | **CAST** | `(unique, 0x10000045, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 16 | `0x3883b4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 17 | `0x3883b8` | **LOAD** | `(unique, 0x10000055, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 18 | `0x3883b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3883b8` | **MULTIEQUAL** | `(unique, 0x10000010, 8)` | `(unique, 0x10000031, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3883b8` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 21 | `0x3883bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x3883c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3883c8` | **CBRANCH** | `` | `(ram, 0x3883b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3883cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x3883cc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 26 | `0x3883d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x3883d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animation | (register, 0x4000, 8) | ? | — | 93 | 94 | 1 |
| RVar1 | (unique, 0x22f00, 4) | ? | — | 34 | 87 | 53 |
| RVar1 | (register, 0x4000, 4) | ? | — | 34 | 87 | 53 |
| RVar1 | (register, 0x4000, 4) | ? | — | 86 | 87 | 1 |
| puVar2 | (register, 0x4048, 8) | ? | — | 2 | 96 | 94 |
| puVar3 | (unique, 0x10000010, 8) | ? | — | 91 | 99 | 8 |
| puVar3 | (unique, 0x10000031, 8) | ? | — | 91 | 96 | 5 |
| puVar3 | (register, 0x4050, 8) | ? | — | 30 | 100 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x3883b8 | INT_ADD@0x3883bc |
| puVar3 | (unique, 0x10000010, 8) | 0x3883b8 | CAST@0x3883b4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388394 | — |
| block_1 | BlockNode | B1 | 0x3883d0 | — |
| block_2 | BlockNode | B2 | 0x3883a8 | — |
| block_3 | BlockNode | B3 | 0x3883b8 | — |
| block_4 | BlockNode | B4 | 0x3883cc | — |
| stmt_0 | StmtNode | load | 0x388398 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x388398 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38839c | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38839c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (unique, 0x10000039, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3883a0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3883a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3883d0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3883a8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3883a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3883ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x3883b0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3883b0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000041, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3883b0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3883b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3883b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3883b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3883b4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3883b4 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3883b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3883b8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3883b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000031, 8), (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3883b8 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x10000055, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3883bc | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3883c4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3883c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x3883b8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x3883cc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3883cc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | return | 0x3883d4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3883d4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388398 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x388398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x38839c | (unique, 0x10000039, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000039, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 3 | 0x38839c | (register, 0x4050, 8) = cast((unique, 0x10000039, 8)) | (register, 0x4050, 8) | (unique, 0x10000039, 8) | inferred |
| 4 | 0x3883a0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 5 | 0x3883a4 | if ((register, 0x108, 1)) goto (ram, 0x3883d0, 1) |  | (ram, 0x3883d0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3883a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 7 | 0x3883a8 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3883ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x3883b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3883b0 | (register, 0x4040, 8) = int_zext((unique, 0x10000041, 4)) | (register, 0x4040, 8) | (unique, 0x10000041, 4) | inferred |
| 11 | 0x3883b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3883b0 | (unique, 0x10000041, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000041, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x3883b4 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (register, 0x4040, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8) | exact |
| 14 | 0x3883b4 | (unique, 0x10000031, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000031, 8) | (register, 0x4048, 8) | inferred |
| 15 | 0x3883b4 | (unique, 0x10000045, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000010, 8) | inferred |
| 16 | 0x3883b4 | (register, 0x4050, 8) = cast((unique, 0x1000004d, 8)) | (register, 0x4050, 8) | (unique, 0x1000004d, 8) | inferred |
| 17 | 0x3883b8 | (unique, 0x10000055, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000055, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 18 | 0x3883b8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x3883b8 | (unique, 0x10000010, 8) = phi((unique, 0x10000031, 8), (register, 0x4050, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000031, 8), (register, 0x4050, 8) | inferred |
| 20 | 0x3883b8 | (register, 0x4058, 8) = cast((unique, 0x10000055, 8)) | (register, 0x4058, 8) | (unique, 0x10000055, 8) | inferred |
| 21 | 0x3883bc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 22 | 0x3883c4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 23 | 0x3883c8 | if ((register, 0x108, 1)) goto (ram, 0x3883b8, 1) |  | (ram, 0x3883b8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3883cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x3883cc | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 26 | 0x3883d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x3883d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x388394\n0x3883a4"]
    BB1["Block 1\n0x3883d0\n0x3883d4"]
    BB2["Block 2\n0x3883a8\n0x3883b4"]
    BB3["Block 3\n0x3883b8\n0x3883c8"]
    BB4["Block 4\n0x3883cc\n0x3883cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388394 | 0x3883a4 | 0 | 2 |
| 1 | 0x3883d0 | 0x3883d4 | 1 | 0 |
| 2 | 0x3883a8 | 0x3883b4 | 1 | 1 |
| 3 | 0x3883b8 | 0x3883c8 | 2 | 2 |
| 4 | 0x3883cc | 0x3883cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x388394\n0x3883a7"]
    BB1["Block 1\n0x3883a8\n0x3883b7"]
    BB2["Block 2\n0x3883b8\n0x3883cb"]
    BB3["Block 3\n0x3883cc\n0x3883cf"]
    BB4["Block 4\n0x3883d0\n0x3883d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388394 | 0x3883a7 | 5 |
| 1 | 0x3883a8 | 0x3883b7 | 4 |
| 2 | 0x3883b8 | 0x3883cb | 5 |
| 3 | 0x3883cc | 0x3883cf | 1 |
| 4 | 0x3883d0 | 0x3883d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationGetNumNodes["RtAnimAnimationGetNumNodes"]
    RtAnimAnimationGetNumNodes_caller["RtAnimAnimationGetNumNodes"]
    RtAnimAnimationGetNumNodes_caller --> RtAnimAnimationGetNumNodes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimAnimationGetNumNodes` | `—` | `0x326d80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944770` | — | — | DATA | No | Yes |
| `0x326d8c` | RtAnimAnimationGetNumNodes | — | COMPUTED_CALL | Yes | Yes |
| `0x8699d8` | — | — | INDIRECTION | No | Yes |
| `0x8930a8` | — | — | DATA | No | Yes |

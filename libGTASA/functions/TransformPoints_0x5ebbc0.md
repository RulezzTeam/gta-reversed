# Function: `TransformPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebbc0` |
| **Signature** | `void TransformPoints(RwV3d * pResult, int32 num, CMatrix * m, RwV3d * pSource)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5ebbc0` .. `0x5ebc2b` |

## Function Metadata

**Comment:**

Placeable.cpp:295
DWARF DIE: a36638
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebbc0
 * Signature: void TransformPoints(RwV3d * pResult, int32 num, CMatrix * m, RwV3d * pSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyToRwMatrix @ 0x327150 | CMatrix
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwV3dTransformPoint @ 0x32be00 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 */

/* Placeable.cpp:295
   DWARF DIE: a36638
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TransformPoints(RwV3d *pResult,int32 num,CMatrix *m,RwV3d *pSource)

{
  CMatrix::CopyToRwMatrix(m,CGame::m_pWorkingMatrix1);
  RwMatrixUpdate(CGame::m_pWorkingMatrix1);
  for (; num != 0; num = num + -1) {
    RwV3dTransformPoint(pResult,pSource,CGame::m_pWorkingMatrix1);
    pResult = pResult + 1;
    pSource = pSource + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebbec` | **CALL** | `` | `(ram, 0x327150, 8), (register, 0x4010, 8), (ram, 0xcc2458, 8)` | Direct function call |
| 1 | `0x5ebbec` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5ebbf4` | **CALL** | `` | `(ram, 0x325bf0, 8), (ram, 0xcc2458, 8)` | Direct function call |
| 3 | `0x5ebbf4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5ebbf8` | **INT_NOTEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5ebbf8` | **CBRANCH** | `` | `(ram, 0x5ebc1c, 1), (unique, 0x10000020, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5ebbf8` | **MULTIEQUAL** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5ebbf8` | **MULTIEQUAL** | `(unique, 0x10000029, 4)` | `(register, 0x4008, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5ebbf8` | **MULTIEQUAL** | `(unique, 0x1000002d, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5ebbf8` | **MULTIEQUAL** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (ram, 0xcc2458, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5ebc08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000029, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x5ebc0c` | **CALL** | `` | `(ram, 0x32be00, 8), (unique, 0x10000021, 8), (unique, 0x1000002d, 8),...` | Direct function call |
| 12 | `0x5ebc0c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5ebc10` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5ebc14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5ebc28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x5ebc28` | **COPY** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (unique, 0x78c00, 4) | ? | — | 46 | 197 | 151 |
| num | (unique, 0x10000029, 4) | ? | — | 40 | 197 | 157 |
| num | (register, 0x4008, 4) | ? | — | 197 | 197 | 0 |
| pResult | (unique, 0x23700, 8) | ? | — | 196 | 204 | 8 |
| pResult | (unique, 0x10000021, 8) | ? | — | 49 | 204 | 155 |
| pResult | (register, 0x4000, 8) | ? | — | 196 | 196 | 0 |
| pSource | (unique, 0x23700, 8) | ? | — | 198 | 205 | 7 |
| pSource | (unique, 0x1000002d, 8) | ? | — | 49 | 205 | 156 |
| pSource | (register, 0x4018, 8) | ? | — | 198 | 198 | 0 |
| m | (register, 0x4010, 8) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 3 |
| pResult | RwV3d * | 3 |
| pSource | RwV3d * | 3 |
| m | CMatrix * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| num | (unique, 0x10000029, 4) | 0x5ebbf8 | INT_NOTEQUAL@0x5ebbf8, INT_ADD@0x5ebc08 |
| pResult | (unique, 0x10000021, 8) | 0x5ebbf8 | CALL@0x5ebc0c, PTRADD@0x5ebc10 |
| pSource | (unique, 0x1000002d, 8) | 0x5ebbf8 | CALL@0x5ebc0c, PTRADD@0x5ebc14 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebbc0 | — |
| block_1 | BlockNode | B1 | 0x5ebbf8 | — |
| block_2 | BlockNode | B2 | 0x5ebbfc | — |
| block_3 | BlockNode | B3 | 0x5ebc1c | — |
| stmt_0 | StmtNode | call | 0x5ebbec | 0 |
| expr_1 | ExprNode | None (ram, 0x327150, 8), (register, 0x4010, 8), (ram, 0xcc2458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ebbec | 1 |
| expr_3 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5ebbf4 | 2 |
| expr_5 | ExprNode | None (ram, 0x325bf0, 8), (ram, 0xcc2458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ebbf4 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ebbf8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 1) (unique, 0x10000029, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5ebbf8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5ebc1c, 1), (unique, 0x10000020, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ebbf8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebbf8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 4) (register, 0x4008, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ebbf8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4018, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ebbf8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ebc08 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000029, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5ebc0c | 11 |
| expr_23 | ExprNode | None (ram, 0x32be00, 8), (unique, 0x10000021, 8), (unique, 0x1000002d, 8), (r... | — | — |
| stmt_24 | StmtNode | assignment | 0x5ebc0c | 12 |
| expr_25 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ebc10 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ebc14 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | return | 0x5ebc28 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ebc28 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebbec | (ram, 0x327150, 8)((register, 0x4010, 8), (ram, 0xcc2458, 8)) |  | (ram, 0x327150, 8), (register, 0x4010, 8), (ram, 0xcc2458, 8) | inferred |
| 1 | 0x5ebbec | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x23, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x23, 4) | inferred |
| 2 | 0x5ebbf4 | (ram, 0x325bf0, 8)((ram, 0xcc2458, 8)) |  | (ram, 0x325bf0, 8), (ram, 0xcc2458, 8) | inferred |
| 3 | 0x5ebbf4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x27, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x27, 4) | inferred |
| 4 | 0x5ebbf8 | (unique, 0x10000020, 1) = int_notequal((unique, 0x10000029, 4), (const, 0x0, 4)) | (unique, 0x10000020, 1) | (unique, 0x10000029, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5ebbf8 | if ((unique, 0x10000020, 1)) goto (ram, 0x5ebc1c, 1) |  | (ram, 0x5ebc1c, 1), (unique, 0x10000020, 1) | inferred |
| 6 | 0x5ebbf8 | (unique, 0x10000021, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x5ebbf8 | (unique, 0x10000029, 4) = phi((register, 0x4008, 4), (unique, 0x78c00, 4)) | (unique, 0x10000029, 4) | (register, 0x4008, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x5ebbf8 | (unique, 0x1000002d, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (unique, 0x1000002d, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5ebbf8 | (ram, 0xcc2458, 8) = phi((ram, 0xcc2458, 8), (ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | inferred |
| 10 | 0x5ebc08 | (unique, 0x78c00, 4) = (unique, 0x10000029, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000029, 4), (const, 0xffffffff, 4) | exact |
| 11 | 0x5ebc0c | (ram, 0x32be00, 8)((unique, 0x10000021, 8), (unique, 0x1000002d, 8), (ram, 0xcc2458, 8)) |  | (ram, 0x32be00, 8), (unique, 0x10000021, 8), (unique, 0x1000002d, 8... | inferred |
| 12 | 0x5ebc0c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x31, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x31, 4) | inferred |
| 13 | 0x5ebc10 | (unique, 0x23700, 8) = ptradd((unique, 0x10000021, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000021, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 14 | 0x5ebc14 | (unique, 0x23700, 8) = ptradd((unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 15 | 0x5ebc28 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x5ebc28 | (ram, 0xcc2458, 8) = copy((ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebbc0\n0x5ebbf8"]
    BB1["Block 1\n0x5ebbf8\n0x5ebbf8"]
    BB2["Block 2\n0x5ebbfc\n0x5ebc18"]
    BB3["Block 3\n0x5ebc1c\n0x5ebc28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebbc0 | 0x5ebbf8 | 0 | 1 |
| 1 | 0x5ebbf8 | 0x5ebbf8 | 2 | 2 |
| 2 | 0x5ebbfc | 0x5ebc18 | 1 | 1 |
| 3 | 0x5ebc1c | 0x5ebc28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebbc0\n0x5ebbfb"]
    BB1["Block 1\n0x5ebbfc\n0x5ebc1b"]
    BB2["Block 2\n0x5ebc1c\n0x5ebc2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebbc0 | 0x5ebbfb | 15 |
| 1 | 0x5ebbfc | 0x5ebc1b | 8 |
| 2 | 0x5ebc1c | 0x5ebc2b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | pResult | RwV3d * |
| parameter | pSource | RwV3d * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327150, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x32be00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformPoints["TransformPoints"]
    TransformPoints_caller["TransformPoints"]
    TransformPoints_caller --> TransformPoints
    CopyToRwMatrix_callee["CopyToRwMatrix"]
    TransformPoints -->|"call"| CopyToRwMatrix_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    TransformPoints -->|"call"| RwMatrixUpdate_callee
    RwV3dTransformPoint_callee["RwV3dTransformPoint"]
    TransformPoints -->|"call"| RwV3dTransformPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransformPoints` | `—` | `0x327720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyToRwMatrix` | `CMatrix` | `0x327150` | `0x5ebbec` | No | Yes | CopyToRwMatrix |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x5ebbf4` | No | Yes | RwMatrixUpdate |
| `RwV3dTransformPoint` | `—` | `0x32be00` | `0x5ebc0c` | No | Yes | RwV3dTransformPoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c40` | — | — | DATA | No | Yes |
| `0x32772c` | TransformPoints | — | COMPUTED_CALL | Yes | Yes |
| `0x878fd8` | — | — | INDIRECTION | No | Yes |
| `0x8d2238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | TransformPoints | — | WRITE | Yes | Yes |

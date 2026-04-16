# Function: `emu_SetCameraPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352b70` |
| **Signature** | `void emu_SetCameraPosition(GLfloat * cameraPosition)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x352b70` .. `0x352bcb` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:73
DWARF DIE: 5bc23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352b70
 * Signature: void emu_SetCameraPosition(GLfloat * cameraPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat * | GLfloat
 */

/* ImplEnvMap.cpp:73
   DWARF DIE: 5bc23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetCameraPosition(GLfloat *cameraPosition)

{
  if (((*cameraPosition != emu_cameraPosition[0]) || (cameraPosition[1] != emu_cameraPosition[1]))
     || (cameraPosition[2] != emu_cameraPosition[2])) {
    emu_cameraPosition[2] = cameraPosition[2];
    emu_cameraPosition._0_8_ = *(undefined8 *)cameraPosition;
    emu_cameraPositionDirty = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352b74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x352b7c` | **SUBPIECE** | `(ram, 0x99116c, 4)` | `(ram, 0x99116c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x352b80` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (ram, 0x99116c, 4)` | Floating-point inequality comparison |
| 3 | `0x352b84` | **CBRANCH** | `` | `(ram, 0x352ba8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x352b88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x352b88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x352b8c` | **SUBPIECE** | `(ram, 0x991170, 4)` | `(ram, 0x99116c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x352b90` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (ram, 0x991170, 4)` | Floating-point inequality comparison |
| 8 | `0x352b94` | **CBRANCH** | `` | `(ram, 0x352ba8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x352b98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x352b98` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x352ba0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (ram, 0x991174, 4)` | Floating-point inequality comparison |
| 12 | `0x352ba4` | **CBRANCH** | `` | `(ram, 0x352bc8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x352ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x352ba8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x352bb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 16 | `0x352bb8` | **CAST** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x352bc4` | **COPY** | `(ram, 0x9521b4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x352bc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x352bc8` | **COPY** | `(ram, 0x9521b4, 1)` | `(ram, 0x9521b4, 1)` | Direct copy/assignment of a value |
| 20 | `0x352bc8` | **MULTIEQUAL** | `(ram, 0x9521b4, 1)` | `(ram, 0x9521b4, 1), (ram, 0x9521b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x352bc8` | **COPY** | `(ram, 0x99116c, 8)` | `(ram, 0x99116c, 8)` | Direct copy/assignment of a value |
| 22 | `0x352bc8` | **MULTIEQUAL** | `(ram, 0x99116c, 8)` | `(ram, 0x99116c, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x352bc8` | **COPY** | `(ram, 0x991174, 4)` | `(ram, 0x991174, 4)` | Direct copy/assignment of a value |
| 24 | `0x352bc8` | **MULTIEQUAL** | `(ram, 0x991174, 4)` | `(ram, 0x991174, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cameraPosition | (register, 0x4000, 8) | ? | — | 2 | 200 | 198 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cameraPosition | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352b70 | — |
| block_1 | BlockNode | B1 | 0x352b88 | — |
| block_2 | BlockNode | B2 | 0x352b98 | — |
| block_3 | BlockNode | B3 | 0x352ba8 | — |
| block_4 | BlockNode | B4 | 0x352bc8 | — |
| stmt_0 | StmtNode | load | 0x352b74 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x352b7c | 1 |
| expr_3 | ExprNode | (ram, 0x99116c, 4) (ram, 0x99116c, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x352b80 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (ram, 0x99116c, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x352b84 | 3 |
| expr_7 | ExprNode | None (ram, 0x352ba8, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | load | 0x352b88 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x352b88 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x352b8c | 6 |
| expr_13 | ExprNode | (ram, 0x991170, 4) (ram, 0x99116c, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x352b90 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (ram, 0x991170, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x352b94 | 8 |
| expr_17 | ExprNode | None (ram, 0x352ba8, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | load | 0x352b98 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x352b98 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x352ba0 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (ram, 0x991174, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x352ba4 | 12 |
| expr_25 | ExprNode | None (ram, 0x352bc8, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | load | 0x352ba8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x352ba8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x352bb8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x352bb8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x352bc4 | 17 |
| expr_35 | ExprNode | (ram, 0x9521b4, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | return | 0x352bc8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x352bc8 | 19 |
| expr_39 | ExprNode | (ram, 0x9521b4, 1) (ram, 0x9521b4, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x352bc8 | 20 |
| expr_41 | ExprNode | (ram, 0x9521b4, 1) (ram, 0x9521b4, 1), (ram, 0x9521b4, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x352bc8 | 21 |
| expr_43 | ExprNode | (ram, 0x99116c, 8) (ram, 0x99116c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x352bc8 | 22 |
| expr_45 | ExprNode | (ram, 0x99116c, 8) (ram, 0x99116c, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x352bc8 | 23 |
| expr_47 | ExprNode | (ram, 0x991174, 4) (ram, 0x991174, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x352bc8 | 24 |
| expr_49 | ExprNode | (ram, 0x991174, 4) (ram, 0x991174, 4), (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352b74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x352b7c | (ram, 0x99116c, 4) = subpiece((ram, 0x99116c, 8), (const, 0x0, 8)) | (ram, 0x99116c, 4) | (ram, 0x99116c, 8), (const, 0x0, 8) | inferred |
| 2 | 0x352b80 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (ram, 0x99116c, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (ram, 0x99116c, 4) | inferred |
| 3 | 0x352b84 | if ((register, 0x101, 1)) goto (ram, 0x352ba8, 1) |  | (ram, 0x352ba8, 1), (register, 0x101, 1) | inferred |
| 4 | 0x352b88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x352b88 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x352b8c | (ram, 0x991170, 4) = subpiece((ram, 0x99116c, 8), (const, 0x4, 8)) | (ram, 0x991170, 4) | (ram, 0x99116c, 8), (const, 0x4, 8) | inferred |
| 7 | 0x352b90 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (ram, 0x991170, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (ram, 0x991170, 4) | inferred |
| 8 | 0x352b94 | if ((register, 0x101, 1)) goto (ram, 0x352ba8, 1) |  | (ram, 0x352ba8, 1), (register, 0x101, 1) | inferred |
| 9 | 0x352b98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x352b98 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 11 | 0x352ba0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (ram, 0x991174, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (ram, 0x991174, 4) | inferred |
| 12 | 0x352ba4 | if ((register, 0x101, 1)) goto (ram, 0x352bc8, 1) |  | (ram, 0x352bc8, 1), (register, 0x101, 1) | inferred |
| 13 | 0x352ba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x352ba8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 15 | 0x352bb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 16 | 0x352bb8 | (unique, 0x1000002f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x352bc4 | (ram, 0x9521b4, 1) = copy((const, 0x1, 1)) | (ram, 0x9521b4, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x352bc8 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x352bc8 | (ram, 0x9521b4, 1) = copy((ram, 0x9521b4, 1)) | (ram, 0x9521b4, 1) | (ram, 0x9521b4, 1) | inferred |
| 20 | 0x352bc8 | (ram, 0x9521b4, 1) = phi((ram, 0x9521b4, 1), (ram, 0x9521b4, 1)) | (ram, 0x9521b4, 1) | (ram, 0x9521b4, 1), (ram, 0x9521b4, 1) | inferred |
| 21 | 0x352bc8 | (ram, 0x99116c, 8) = copy((ram, 0x99116c, 8)) | (ram, 0x99116c, 8) | (ram, 0x99116c, 8) | inferred |
| 22 | 0x352bc8 | (ram, 0x99116c, 8) = phi((ram, 0x99116c, 8), (register, 0x4048, 8)) | (ram, 0x99116c, 8) | (ram, 0x99116c, 8), (register, 0x4048, 8) | inferred |
| 23 | 0x352bc8 | (ram, 0x991174, 4) = copy((ram, 0x991174, 4)) | (ram, 0x991174, 4) | (ram, 0x991174, 4) | inferred |
| 24 | 0x352bc8 | (ram, 0x991174, 4) = phi((ram, 0x991174, 4), (unique, 0x48f00, 4)) | (ram, 0x991174, 4) | (ram, 0x991174, 4), (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x352b70\n0x352b84"]
    BB1["Block 1\n0x352b88\n0x352b94"]
    BB2["Block 2\n0x352b98\n0x352ba4"]
    BB3["Block 3\n0x352ba8\n0x352bc4"]
    BB4["Block 4\n0x352bc8\n0x352bc8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352b70 | 0x352b84 | 0 | 2 |
| 1 | 0x352b88 | 0x352b94 | 1 | 2 |
| 2 | 0x352b98 | 0x352ba4 | 1 | 2 |
| 3 | 0x352ba8 | 0x352bc4 | 3 | 1 |
| 4 | 0x352bc8 | 0x352bc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x352b70\n0x352b87"]
    BB1["Block 1\n0x352b88\n0x352b97"]
    BB2["Block 2\n0x352b98\n0x352ba7"]
    BB3["Block 3\n0x352ba8\n0x352bc7"]
    BB4["Block 4\n0x352bc8\n0x352bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352b70 | 0x352b87 | 6 |
| 1 | 0x352b88 | 0x352b97 | 4 |
| 2 | 0x352b98 | 0x352ba7 | 4 |
| 3 | 0x352ba8 | 0x352bc7 | 8 |
| 4 | 0x352bc8 | 0x352bcb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cameraPosition | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetCameraPosition["emu_SetCameraPosition"]
    emu_SetCameraPosition_caller["emu_SetCameraPosition"]
    emu_SetCameraPosition_caller --> emu_SetCameraPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetCameraPosition` | `—` | `0x3200b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941108` | — | — | DATA | No | Yes |
| `0x3200bc` | emu_SetCameraPosition | — | COMPUTED_CALL | Yes | Yes |
| `0x8678b8` | — | — | INDIRECTION | No | Yes |
| `0x88aed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_SetCameraPosition | — | DATA | Yes | Yes |

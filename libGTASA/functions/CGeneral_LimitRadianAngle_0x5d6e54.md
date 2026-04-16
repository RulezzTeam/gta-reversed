# Function: `LimitRadianAngle`

> **Qualified Name:** `CGeneral::LimitRadianAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6e54` |
| **Signature** | `float LimitRadianAngle(float fLimitAngle)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5d6e54` .. `0x5d6eaf` |

## Function Metadata

**Comment:**

General.cpp:99
DWARF DIE: 9e10f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6e54
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float LimitRadianAngle(float fLimitAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 */

/* General.cpp:99
   DWARF DIE: 9e10f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CGeneral::LimitRadianAngle(float fLimitAngle)

{
  float fVar1;
  
  if (fLimitAngle <= -25.0) {
    fLimitAngle = -25.0;
  }
  for (fVar1 = (float)NEON_fminnm(fLimitAngle,0x41c80000); 3.1415927 <= fVar1;
      fVar1 = fVar1 + -6.2831855) {
  }
  for (; fVar1 < -3.1415927; fVar1 = fVar1 + 6.2831855) {
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6e60` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc1c80000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x5d6e60` | **CBRANCH** | `` | `(ram, 0x5d6e64, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d6e60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1c80000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5d6e64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5d6e68` | **CALLOTHER** | `(unique, 0x10000025, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x5d6e68` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| 6 | `0x5d6e6c` | **FLOAT_LESSEQUAL** | `(unique, 0x1000001f, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000001b, 4)` | Floating-point less-than-or-equal |
| 7 | `0x5d6e70` | **CBRANCH** | `` | `(ram, 0x5d6e88, 1), (unique, 0x1000001f, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d6e70` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d6e7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000001b, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 10 | `0x5d6e90` | **FLOAT_LESS** | `(unique, 0x10000024, 1)` | `(unique, 0x10000020, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 11 | `0x5d6e94` | **CBRANCH** | `` | `(ram, 0x5d6eac, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d6e94` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(register, 0x5000, 4), (unique, 0x1000001b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d6ea0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000020, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 14 | `0x5d6eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 15 | `0x5d6eac` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000020, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 29 | 175 | 146 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 17 | 175 | 158 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 19 | 175 | 156 |
| fVar1 | (unique, 0x1000001b, 4) | ? | — | 51 | 239 | 188 |
| fVar1 | (unique, 0x10000020, 4) | ? | — | 98 | 239 | 141 |
| fVar1 | (register, 0x5000, 4) | ? | — | 98 | 239 | 141 |
| fVar1 | (register, 0x5000, 4) | ? | — | 237 | 241 | 4 |
| fVar1 | (register, 0x5000, 4) | ? | — | 51 | 237 | 186 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fLimitAngle | float | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fLimitAngle | float | (register, 0x5000, 4) |
| fLimitAngle | float | (register, 0x5000, 4) |
| fLimitAngle | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fLimitAngle | (register, 0x5000, 4) | 0x5d6e64 | CALLOTHER@0x5d6e68 |
| fVar1 | (unique, 0x1000001b, 4) | 0x5d6e70 | FLOAT_LESSEQUAL@0x5d6e6c, FLOAT_ADD@0x5d6e7c, MULTIEQUAL@0x5d6e94 |
| fVar1 | (unique, 0x10000020, 4) | 0x5d6e94 | FLOAT_LESS@0x5d6e90, FLOAT_ADD@0x5d6ea0, COPY@0x5d6eac |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6e54 | — |
| block_1 | BlockNode | B1 | 0x5d6e60 | — |
| block_2 | BlockNode | B2 | 0x5d6e64 | — |
| block_3 | BlockNode | B3 | 0x5d6e70 | — |
| block_4 | BlockNode | B4 | 0x5d6e7c | — |
| block_5 | BlockNode | B5 | 0x5d6e94 | — |
| block_6 | BlockNode | B6 | 0x5d6ea0 | — |
| block_7 | BlockNode | B7 | 0x5d6eac | — |
| stmt_0 | StmtNode | assignment | 0x5d6e60 | 0 |
| expr_1 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc1c80000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5d6e60 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d6e64, 1), (unique, 0x177b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6e60 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0xc1c80000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6e64 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x5d6e68 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41... | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6e68 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x10000025, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6e6c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 1) (const, 0x40490fdb, 4), (unique, 0x1000001b, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5d6e70 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d6e88, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d6e70 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d6e7c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001b, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d6e90 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000020, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5d6e94 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d6eac, 1), (unique, 0x10000024, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6e94 | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 4) (register, 0x5000, 4), (unique, 0x1000001b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d6ea0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x10000020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_28 | StmtNode | return | 0x5d6eac | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d6eac | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x10000020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6e60 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1c80000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc1c80000, 4) | inferred |
| 1 | 0x5d6e60 | if ((unique, 0x177b00, 1)) goto (ram, 0x5d6e64, 1) |  | (ram, 0x5d6e64, 1), (unique, 0x177b00, 1) | inferred |
| 2 | 0x5d6e60 | (register, 0x5000, 4) = copy((const, 0xc1c80000, 4)) | (register, 0x5000, 4) | (const, 0xc1c80000, 4) | inferred |
| 3 | 0x5d6e64 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x5d6e68 | (unique, 0x10000025, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x41c80000, 4)) | (unique, 0x10000025, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 5 | 0x5d6e68 | (register, 0x5000, 4) = cast((unique, 0x10000025, 4)) | (register, 0x5000, 4) | (unique, 0x10000025, 4) | inferred |
| 6 | 0x5d6e6c | (unique, 0x1000001f, 1) = float_lessequal((const, 0x40490fdb, 4), (unique, 0x1000001b, 4)) | (unique, 0x1000001f, 1) | (const, 0x40490fdb, 4), (unique, 0x1000001b, 4) | inferred |
| 7 | 0x5d6e70 | if ((unique, 0x1000001f, 1)) goto (ram, 0x5d6e88, 1) |  | (ram, 0x5d6e88, 1), (unique, 0x1000001f, 1) | inferred |
| 8 | 0x5d6e70 | (unique, 0x1000001b, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000001b, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x5d6e7c | (register, 0x5000, 4) = float_add((unique, 0x1000001b, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x1000001b, 4), (const, 0xc0c90fdb, 4) | inferred |
| 10 | 0x5d6e90 | (unique, 0x10000024, 1) = float_less((unique, 0x10000020, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000024, 1) | (unique, 0x10000020, 4), (const, 0xc0490fdb, 4) | inferred |
| 11 | 0x5d6e94 | if ((unique, 0x10000024, 1)) goto (ram, 0x5d6eac, 1) |  | (ram, 0x5d6eac, 1), (unique, 0x10000024, 1) | inferred |
| 12 | 0x5d6e94 | (unique, 0x10000020, 4) = phi((register, 0x5000, 4), (unique, 0x1000001b, 4)) | (unique, 0x10000020, 4) | (register, 0x5000, 4), (unique, 0x1000001b, 4) | inferred |
| 13 | 0x5d6ea0 | (register, 0x5000, 4) = float_add((unique, 0x10000020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000020, 4), (const, 0x40c90fdb, 4) | inferred |
| 14 | 0x5d6eac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 15 | 0x5d6eac | (register, 0x5000, 4) = copy((unique, 0x10000020, 4)) | (register, 0x5000, 4) | (unique, 0x10000020, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6e54\n0x5d6e60"]
    BB1["Block 1\n0x5d6e60\n0x5d6e60"]
    BB2["Block 2\n0x5d6e64\n0x5d6e70"]
    BB3["Block 3\n0x5d6e70\n0x5d6e70"]
    BB4["Block 4\n0x5d6e7c\n0x5d6e84"]
    BB5["Block 5\n0x5d6e94\n0x5d6e94"]
    BB6["Block 6\n0x5d6ea0\n0x5d6ea8"]
    BB7["Block 7\n0x5d6eac\n0x5d6eac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6e54 | 0x5d6e60 | 0 | 2 |
| 1 | 0x5d6e60 | 0x5d6e60 | 1 | 1 |
| 2 | 0x5d6e64 | 0x5d6e70 | 2 | 1 |
| 3 | 0x5d6e70 | 0x5d6e70 | 2 | 2 |
| 4 | 0x5d6e7c | 0x5d6e84 | 1 | 1 |
| 5 | 0x5d6e94 | 0x5d6e94 | 2 | 2 |
| 6 | 0x5d6ea0 | 0x5d6ea8 | 1 | 1 |
| 7 | 0x5d6eac | 0x5d6eac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6e54\n0x5d6e73"]
    BB1["Block 1\n0x5d6e74\n0x5d6e7b"]
    BB2["Block 2\n0x5d6e7c\n0x5d6e87"]
    BB3["Block 3\n0x5d6e88\n0x5d6e97"]
    BB4["Block 4\n0x5d6e98\n0x5d6e9f"]
    BB5["Block 5\n0x5d6ea0\n0x5d6eab"]
    BB6["Block 6\n0x5d6eac\n0x5d6eaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6e54 | 0x5d6e73 | 8 |
| 1 | 0x5d6e74 | 0x5d6e7b | 2 |
| 2 | 0x5d6e7c | 0x5d6e87 | 3 |
| 3 | 0x5d6e88 | 0x5d6e97 | 4 |
| 4 | 0x5d6e98 | 0x5d6e9f | 2 |
| 5 | 0x5d6ea0 | 0x5d6eab | 3 |
| 6 | 0x5d6eac | 0x5d6eaf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fLimitAngle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    LimitRadianAngle["LimitRadianAngle"]
    LimitRadianAngle_caller["LimitRadianAngle"]
    LimitRadianAngle_caller --> LimitRadianAngle
    None_callee[""]
    LimitRadianAngle -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d6e68` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ef0` | — | — | DATA | No | Yes |
| `0x321c8c` | CGeneral::LimitRadianAngle | CGeneral | COMPUTED_CALL | Yes | Yes |
| `0x878760` | — | — | INDIRECTION | No | Yes |
| `0x8cfee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x80c000` | — | CGeneral::LimitRadianAngle | CGeneral | DATA | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```


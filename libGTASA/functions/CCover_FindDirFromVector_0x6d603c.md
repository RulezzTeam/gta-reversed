# Function: `FindDirFromVector`

> **Qualified Name:** `CCover::FindDirFromVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d603c` |
| **Signature** | `UInt8 FindDirFromVector(CCover * this, CVector Dir)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6d603c` .. `0x6d607b` |

## Function Metadata

**Comment:**

cover.cpp:1026
DWARF DIE: e6f972
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d603c
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: UInt8 FindDirFromVector(CCover * this, CVector Dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CCover * | CCover
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* cover.cpp:1026
   DWARF DIE: e6f972
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt8 __thiscall CCover::FindDirFromVector(CCover *this,CVector Dir)

{
  float fVar1;
  
                    /* Unresolved local var: float atan@[???]
                       Unresolved local var: UInt8 val@[???] */
                    /* Begin: inline float ATan2(float y, float x) */
  fVar1 = atan2f(-Dir.super_RwV3d.x,Dir.super_RwV3d.y);
  if (fVar1 <= 0.0) {
    fVar1 = fVar1 + 6.2831855;
  }
  return (UInt8)(int)((fVar1 * 255.0) / 6.2831855);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d603c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6d603c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6d6044` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3 | `0x6d6048` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 4 | `0x6d6060` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 5 | `0x6d6064` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 6 | `0x6d6064` | **CBRANCH** | `` | `(ram, 0x6d6068, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d6064` | **COPY** | `(unique, 0x1000001d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x6d6064` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 9 | `0x6d6068` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 10 | `0x6d6068` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d606c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 12 | `0x6d6070` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x6d6078` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6d6078` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000001d, 4) | ? | — | 103 | 143 | 40 |
| fVar1 | (unique, 0x10000021, 4) | ? | — | 103 | 144 | 41 |
| fVar1 | (register, 0x5000, 4) | ? | — | 61 | 103 | 42 |
| fVar1 | (register, 0x5000, 4) | ? | — | 13 | 143 | 130 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Dir | (VARIABLE, 0x0, 12) | ? | — | 86 | 87 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCover * | 1 |
| Dir | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x6d6068 | FLOAT_MULT@0x6d6068 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d603c | — |
| block_1 | BlockNode | B1 | 0x6d6064 | — |
| block_2 | BlockNode | B2 | 0x6d6068 | — |
| stmt_0 | StmtNode | assignment | 0x6d603c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d603c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6044 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6d6048 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x6d6060 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d6064 | 5 |
| expr_11 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6d6064 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d6068, 1), (unique, 0x4100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6064 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6064 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 4) (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6068 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d6068 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001d, 4), (unique, 0x10000021, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d606c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d6070 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x6d6078 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d6078 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d603c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x6d603c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x6d6044 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x6d6048 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 4 | 0x6d6060 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 5 | 0x6d6064 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6d6064 | if ((unique, 0x4100, 1)) goto (ram, 0x6d6068, 1) |  | (ram, 0x6d6068, 1), (unique, 0x4100, 1) | inferred |
| 7 | 0x6d6064 | (unique, 0x1000001d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000001d, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x6d6064 | (unique, 0x10000021, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000021, 4) | (register, 0x5060, 4) | inferred |
| 9 | 0x6d6068 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 10 | 0x6d6068 | (register, 0x5000, 4) = phi((unique, 0x1000001d, 4), (unique, 0x10000021, 4)) | (register, 0x5000, 4) | (unique, 0x1000001d, 4), (unique, 0x10000021, 4) | inferred |
| 11 | 0x6d606c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 12 | 0x6d6070 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x6d6078 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6d6078 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d603c\n0x6d6064"]
    BB1["Block 1\n0x6d6064\n0x6d6064"]
    BB2["Block 2\n0x6d6068\n0x6d6078"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d603c | 0x6d6064 | 0 | 2 |
| 1 | 0x6d6064 | 0x6d6064 | 1 | 1 |
| 2 | 0x6d6068 | 0x6d6078 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d603c\n0x6d607b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d603c | 0x6d607b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCover * |
| parameter | Dir | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindDirFromVector["FindDirFromVector"]
    atan2f_callee["atan2f"]
    FindDirFromVector -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6d6048` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e960` | — | — | INDIRECTION | No | Yes |
| `0x8e9e08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCover::FindDirFromVector | CCover | WRITE | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```


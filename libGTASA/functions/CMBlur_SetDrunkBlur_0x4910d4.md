# Function: `SetDrunkBlur`

> **Qualified Name:** `CMBlur::SetDrunkBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4910d4` |
| **Signature** | `void SetDrunkBlur(float value)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x4910d4` .. `0x4910f3` |

## Function Metadata

**Comment:**

mblur.cpp:973
DWARF DIE: 4725ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4910d4
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void SetDrunkBlur(float value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 */

/* mblur.cpp:973
   DWARF DIE: 4725ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMBlur::SetDrunkBlur(float value)

{
  Drunkness = (float)NEON_fminnm(value,0x3f800000);
  if (Drunkness <= 0.0) {
    Drunkness = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4910e4` | **CALLOTHER** | `(unique, 0x10000001, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4910e4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| 2 | `0x4910e8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3 | `0x4910e8` | **CBRANCH** | `` | `(ram, 0x4910ec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4910e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4910ec` | **COPY** | `(ram, 0x9f2168, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6 | `0x4910ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4910f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4910f0` | **COPY** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x5000, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4910d4 | — |
| block_1 | BlockNode | B1 | 0x4910e8 | — |
| block_2 | BlockNode | B2 | 0x4910ec | — |
| stmt_0 | StmtNode | call | 0x4910e4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000001, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_2 | StmtNode | assignment | 0x4910e4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (unique, 0x10000001, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4910e8 | 2 |
| expr_5 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4910e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4910ec, 1), (unique, 0x177b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4910e8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4910ec | 5 |
| expr_11 | ExprNode | (ram, 0x9f2168, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4910ec | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x4910f0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4910f0 | 8 |
| expr_17 | ExprNode | (ram, 0x9f2168, 4) (ram, 0x9f2168, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4910e4 | (unique, 0x10000001, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000001, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 1 | 0x4910e4 | (register, 0x5000, 4) = cast((unique, 0x10000001, 4)) | (register, 0x5000, 4) | (unique, 0x10000001, 4) | inferred |
| 2 | 0x4910e8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4910e8 | if ((unique, 0x177b00, 1)) goto (ram, 0x4910ec, 1) |  | (ram, 0x4910ec, 1), (unique, 0x177b00, 1) | inferred |
| 4 | 0x4910e8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4910ec | (ram, 0x9f2168, 4) = copy((register, 0x5000, 4)) | (ram, 0x9f2168, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x4910ec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x4910f0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4910f0 | (ram, 0x9f2168, 4) = copy((ram, 0x9f2168, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4910d4\n0x4910e8"]
    BB1["Block 1\n0x4910e8\n0x4910e8"]
    BB2["Block 2\n0x4910ec\n0x4910f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4910d4 | 0x4910e8 | 0 | 2 |
| 1 | 0x4910e8 | 0x4910e8 | 1 | 1 |
| 2 | 0x4910ec | 0x4910f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910d4\n0x4910f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4910d4 | 0x4910f3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDrunkBlur["SetDrunkBlur"]
    SetDrunkBlur_caller["SetDrunkBlur"]
    SetDrunkBlur_caller --> SetDrunkBlur
    None_callee[""]
    SetDrunkBlur -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDrunkBlur` | `CMBlur` | `0x32a4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4910e4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946308` | — | — | DATA | No | Yes |
| `0x32a4bc` | CMBlur::SetDrunkBlur | CMBlur | COMPUTED_CALL | Yes | Yes |
| `0x870910` | — | — | INDIRECTION | No | Yes |
| `0x8afae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CMBlur::SetDrunkBlur | CMBlur | DATA | Yes | Yes |

## Class Context: `CMBlur`

```mermaid
classDiagram
    class CMBlur {
        undefined ?
        MotionBlurClose()
        MotionBlurOpen()
        SetDrunkBlur()
        ClearDrunkBlur()
        MotionBlurRender()
    }
    note "No inheritance relations found"
```


# Function: `CalculateAspectRatio`

> **Qualified Name:** `CDraw::CalculateAspectRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9cc8` |
| **Signature** | `float CalculateAspectRatio(void)` |
| **Return Type** | `float` |
| **Namespace** | `CDraw` |
| **Class** | `CDraw` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7c9cc8` .. `0x7c9d0b` |

## Function Metadata

**Comment:**

Draw.cpp:49
DWARF DIE: 1222073
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9cc8
 * Qualified namespace: CDraw
 * Class / struct (namespace): CDraw
 * Signature: float CalculateAspectRatio(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * TYPE: uint | uint
 */

/* Draw.cpp:49
   DWARF DIE: 1222073
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CDraw::CalculateAspectRatio(void)

{
  uint uVar1;
  uint uVar2;
  
  ms_fAspectRatio = 0.0;
  uVar1 = OS_ScreenGetWidth();
  uVar2 = OS_ScreenGetHeight();
  ms_fAspectRatio = (float)uVar1 / (float)uVar2;
  return (float)uVar1 / (float)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9ce0` | **COPY** | `(ram, 0xdc7f00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7c9ce4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2 | `0x7c9ce4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c9ce8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7c9ce8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 5 | `0x7c9cec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 6 | `0x7c9cec` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c9cf0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7c9cf0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 9 | `0x7c9cf4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 10 | `0x7c9cf8` | **COPY** | `(ram, 0xdc7f00, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x7c9d08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 12 | `0x7c9d08` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 24 | 25 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9cc8 | — |
| stmt_0 | StmtNode | assignment | 0x7c9ce0 | 0 |
| expr_1 | ExprNode | (ram, 0xdc7f00, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x7c9ce4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9ce4 | 2 |
| expr_5 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9ce8 | 3 |
| expr_7 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c9ce8 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7c9cec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c9cec | 6 |
| expr_13 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c9cf0 | 7 |
| expr_15 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9cf0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c9cf4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c9cf8 | 10 |
| expr_21 | ExprNode | (ram, 0xdc7f00, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | return | 0x7c9d08 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c9d08 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9ce0 | (ram, 0xdc7f00, 4) = copy((const, 0x0, 4)) | (ram, 0xdc7f00, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7c9ce4 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 2 | 0x7c9ce4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x18, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x18, 4) | inferred |
| 3 | 0x7c9ce8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x7c9ce8 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 5 | 0x7c9cec | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 6 | 0x7c9cec | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x20, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x20, 4) | inferred |
| 7 | 0x7c9cf0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x7c9cf0 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 9 | 0x7c9cf4 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x7c9cf8 | (ram, 0xdc7f00, 4) = copy((register, 0x5000, 4)) | (ram, 0xdc7f00, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7c9d08 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x7c9d08 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9cc8\n0x7c9d08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9cc8 | 0x7c9d08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9cc8\n0x7c9d0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9cc8 | 0x7c9d0b | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateAspectRatio["CalculateAspectRatio"]
    CalculateAspectRatio_caller["CalculateAspectRatio"]
    CalculateAspectRatio_caller --> CalculateAspectRatio
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CalculateAspectRatio -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CalculateAspectRatio -->|"call"| OS_ScreenGetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateAspectRatio` | `CDraw` | `0x31deb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x7c9ce4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x7c9cec` | No | Yes | OS_ScreenGetHeight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940008` | — | — | DATA | No | Yes |
| `0x31debc` | CDraw::CalculateAspectRatio | CDraw | COMPUTED_CALL | Yes | Yes |
| `0x886268` | — | — | INDIRECTION | No | Yes |
| `0x909850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDraw::CalculateAspectRatio | CDraw | WRITE | Yes | Yes |

## Class Context: `CDraw`

```mermaid
classDiagram
    class CDraw {
        undefined ?
        CalculateAspectRatio()
        SetFOV()
        SetFOV()
        CalculateAspectRatio()
    }
    note "No inheritance relations found"
```


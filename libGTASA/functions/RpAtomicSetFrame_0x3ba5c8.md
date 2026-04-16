# Function: `RpAtomicSetFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba5c8` |
| **Signature** | `RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3ba5c8` .. `0x3ba5f7` |

## Function Metadata

**Comment:**

baclump.cpp:5314
DWARF DIE: 1abc7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba5c8
 * Signature: RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 */

/* baclump.cpp:5314
   DWARF DIE: 1abc7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpAtomicSetFrame(RpAtomic *atomic,RwFrame *frame)

{
  _rwObjectHasFrameSetFrame(atomic,frame);
  (atomic->object).object.privateFlags = (atomic->object).object.privateFlags | 1;
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba5d8` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3ba5dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x3ba5dc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ba5dc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba5dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000029, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ba5e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x3ba5e4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 7 | `0x3ba5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 8 | `0x3ba5e8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ba5e8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3ba5e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000039, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ba5f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 18 | 64 | 46 |
| frame | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba5c8 | — |
| stmt_0 | StmtNode | call | 0x3ba5d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3ba5dc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba5dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba5dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba5dc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000029, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba5e0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba5e4 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | store | 0x3ba5e8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba5e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba5e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba5e8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000039, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3ba5f4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba5d8 | (ram, 0x330330, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3ba5dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x3ba5dc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ba5dc | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ba5dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000029, 8), (const, 0x3, 8) | inferred |
| 5 | 0x3ba5e0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x3ba5e4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x3ba5e8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 8 | 0x3ba5e8 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ba5e8 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ba5e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000039, 8), (const, 0x3, 8) | inferred |
| 11 | 0x3ba5f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba5c8\n0x3ba5f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba5c8 | 0x3ba5f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba5c8\n0x3ba5f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba5c8 | 0x3ba5f7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330330, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicSetFrame["RpAtomicSetFrame"]
    RpAtomicSetFrame_caller["RpAtomicSetFrame"]
    RpAtomicSetFrame_caller --> RpAtomicSetFrame
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpAtomicSetFrame -->|"call"| _rwObjectHasFrameSetFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicSetFrame` | `—` | `0x323750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3ba5d8` | No | Yes | _rwObjectHasFrameSetFrame |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c58` | — | — | DATA | No | Yes |
| `0x32375c` | RpAtomicSetFrame | — | COMPUTED_CALL | Yes | Yes |
| `0x86ada0` | — | — | INDIRECTION | No | Yes |
| `0x898168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAtomicSetFrame | — | WRITE | Yes | Yes |

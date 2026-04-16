# Function: `FxInfoUnderwater_c`

> **Qualified Name:** `FxInfoUnderwater_c::FxInfoUnderwater_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bb8c` |
| **Signature** | `void FxInfoUnderwater_c(FxInfoUnderwater_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoUnderwater_c` |
| **Class** | `FxInfoUnderwater_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x53bb8c` .. `0x53bbcb` |

## Function Metadata

**Comment:**

fxInfo.cpp:1599
DWARF DIE: 77716e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxInfoUnderwater_c(FxInfoUnderwater_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bb8c
 * Qualified namespace: FxInfoUnderwater_c
 * Class / struct (namespace): FxInfoUnderwater_c
 * Signature: void FxInfoUnderwater_c(FxInfoUnderwater_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfoU255_c @ 0x327b40 | FxInterpInfoU255_c
 * TYPE: FxInfoUnderwater_c * | FxInfoUnderwater_c
 */

/* fxInfo.cpp:1599
   DWARF DIE: 77716e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxInfoUnderwater_c(FxInfoUnderwater_c * this) */

void __thiscall FxInfoUnderwater_c::FxInfoUnderwater_c(FxInfoUnderwater_c *this)

{
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoUnderwater_c_0092c798;
  FxInterpInfoU255_c::FxInterpInfoU255_c(&this->m_interpInfo);
  (this->super_FxInfo_c).m_type = 0x2400;
  (this->m_interpInfo).super_FxInterpInfo_c.m_numAttribs = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53bbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 2 | `0x53bbac` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92c798, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53bbac` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53bbac` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53bbac` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 6 | `0x53bbb0` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x53bbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2400, 2)` | Store value to memory address |
| 8 | `0x53bbb8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53bbb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53bbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x53bbbc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53bbbc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53bbbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53bbc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 76 | 80 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoUnderwater_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bb8c | — |
| stmt_0 | StmtNode | assignment | 0x53bba4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53bbac | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bbac | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92c798, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bbac | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53bbac | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53bbac | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000009, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53bbb0 | 6 |
| expr_13 | ExprNode | None (ram, 0x327b40, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53bbb8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2400, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x53bbb8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53bbb8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53bbbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53bbbc | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53bbbc | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53bbbc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0xa, 8) | — | — |
| stmt_28 | StmtNode | return | 0x53bbc8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bba4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x53bbac | *((unique, 0x10000041, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8) | exact |
| 2 | 0x53bbac | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92c798, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92c798, 8) | inferred |
| 3 | 0x53bbac | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53bbac | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53bbac | (unique, 0x10000069, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000009, 8) | inferred |
| 6 | 0x53bbb0 | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x53bbb8 | *((unique, 0xbe00, 8)) = (const, 0x2400, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2400, 2) | exact |
| 8 | 0x53bbb8 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53bbb8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53bbbc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x53bbbc | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x53bbbc | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53bbbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0xa, 8) | inferred |
| 14 | 0x53bbc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bb8c\n0x53bbc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bb8c | 0x53bbc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bb8c\n0x53bbcb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bb8c | 0x53bbcb | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoUnderwater_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000041, 8) |
| call_arg | callee: (ram, 0x327b40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxInfoUnderwater_c["FxInfoUnderwater_c"]
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    FxInfoUnderwater_c -->|"call"| FxInterpInfoU255_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53bbb0` | No | Yes | FxInterpInfoU255_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873820` | — | — | INDIRECTION | No | Yes |
| `0x8bc958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoUnderwater_c::FxInfoUnderwater_c | FxInfoUnderwater_c | WRITE | Yes | Yes |

## Class Context: `FxInfoUnderwater_c`

```mermaid
classDiagram
    class FxInfoUnderwater_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoUnderwater_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoUnderwater_c()
        virtual ~FxInfoUnderwater_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c788`

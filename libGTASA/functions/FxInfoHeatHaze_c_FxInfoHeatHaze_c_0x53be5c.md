# Function: `FxInfoHeatHaze_c`

> **Qualified Name:** `FxInfoHeatHaze_c::FxInfoHeatHaze_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53be5c` |
| **Signature** | `void FxInfoHeatHaze_c(FxInfoHeatHaze_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoHeatHaze_c` |
| **Class** | `FxInfoHeatHaze_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x53be5c` .. `0x53be9b` |

## Function Metadata

**Comment:**

fxInfo.cpp:1811
DWARF DIE: 777575
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxInfoHeatHaze_c(FxInfoHeatHaze_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53be5c
 * Qualified namespace: FxInfoHeatHaze_c
 * Class / struct (namespace): FxInfoHeatHaze_c
 * Signature: void FxInfoHeatHaze_c(FxInfoHeatHaze_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfo255_c @ 0x31a730 | FxInterpInfo255_c
 * TYPE: FxInfoHeatHaze_c * | FxInfoHeatHaze_c
 */

/* fxInfo.cpp:1811
   DWARF DIE: 777575
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxInfoHeatHaze_c(FxInfoHeatHaze_c * this) */

void __thiscall FxInfoHeatHaze_c::FxInfoHeatHaze_c(FxInfoHeatHaze_c *this)

{
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoHeatHaze_c_0092c858;
  FxInterpInfo255_c::FxInterpInfo255_c(&this->m_interpInfo);
  (this->super_FxInfo_c).m_type = 0x4008;
  (this->m_interpInfo).super_FxInterpInfo_c.m_numAttribs = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53be74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53be7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 2 | `0x53be7c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92c858, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53be7c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53be7c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53be7c` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 6 | `0x53be80` | **CALL** | `` | `(ram, 0x31a730, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x53be88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4008, 2)` | Store value to memory address |
| 8 | `0x53be88` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53be88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53be8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x53be8c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53be8c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53be8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53be98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInfoHeatHaze_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53be5c | — |
| stmt_0 | StmtNode | assignment | 0x53be74 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53be7c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53be7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92c858, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53be7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53be7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53be7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000009, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53be80 | 6 |
| expr_13 | ExprNode | None (ram, 0x31a730, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53be88 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4008, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x53be88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53be88 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53be8c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53be8c | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53be8c | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53be8c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0xa, 8) | — | — |
| stmt_28 | StmtNode | return | 0x53be98 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53be74 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x53be7c | *((unique, 0x10000041, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8) | exact |
| 2 | 0x53be7c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92c858, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92c858, 8) | inferred |
| 3 | 0x53be7c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53be7c | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53be7c | (unique, 0x10000069, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000009, 8) | inferred |
| 6 | 0x53be80 | (ram, 0x31a730, 8)((unique, 0x23700, 8)) |  | (ram, 0x31a730, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x53be88 | *((unique, 0xbe00, 8)) = (const, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4008, 2) | exact |
| 8 | 0x53be88 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53be88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53be8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x53be8c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x53be8c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53be8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0xa, 8) | inferred |
| 14 | 0x53be98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53be5c\n0x53be98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53be5c | 0x53be98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53be5c\n0x53be9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53be5c | 0x53be9b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoHeatHaze_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000041, 8) |
| call_arg | callee: (ram, 0x31a730, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxInfoHeatHaze_c["FxInfoHeatHaze_c"]
    FxInterpInfo255_c_callee["FxInterpInfo255_c"]
    FxInfoHeatHaze_c -->|"call"| FxInterpInfo255_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfo255_c` | `FxInterpInfo255_c` | `0x31a730` | `0x53be80` | No | Yes | FxInterpInfo255_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873880` | — | — | INDIRECTION | No | Yes |
| `0x8bcab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoHeatHaze_c::FxInfoHeatHaze_c | FxInfoHeatHaze_c | WRITE | Yes | Yes |

## Class Context: `FxInfoHeatHaze_c`

```mermaid
classDiagram
    class FxInfoHeatHaze_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo255_c m_interpInfo
        FxInfoHeatHaze_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoHeatHaze_c()
        virtual ~FxInfoHeatHaze_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c848`

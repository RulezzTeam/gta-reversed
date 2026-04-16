# Function: `FxInfoSelfLit_c`

> **Qualified Name:** `FxInfoSelfLit_c::FxInfoSelfLit_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c324` |
| **Signature** | `void FxInfoSelfLit_c(FxInfoSelfLit_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoSelfLit_c` |
| **Class** | `FxInfoSelfLit_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x53c324` .. `0x53c363` |

## Function Metadata

**Comment:**

fxInfo.cpp:2210
DWARF DIE: 777b94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxInfoSelfLit_c(FxInfoSelfLit_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c324
 * Qualified namespace: FxInfoSelfLit_c
 * Class / struct (namespace): FxInfoSelfLit_c
 * Signature: void FxInfoSelfLit_c(FxInfoSelfLit_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfoU255_c @ 0x327b40 | FxInterpInfoU255_c
 * TYPE: FxInfoSelfLit_c * | FxInfoSelfLit_c
 */

/* fxInfo.cpp:2210
   DWARF DIE: 777b94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxInfoSelfLit_c(FxInfoSelfLit_c * this) */

void __thiscall FxInfoSelfLit_c::FxInfoSelfLit_c(FxInfoSelfLit_c *this)

{
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoSelfLit_c_0092c978;
  FxInterpInfoU255_c::FxInterpInfoU255_c(&this->m_interpInfo);
  (this->super_FxInfo_c).m_type = 0x4200;
  (this->m_interpInfo).super_FxInterpInfo_c.m_numAttribs = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53c344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 2 | `0x53c344` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92c978, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c344` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c344` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53c344` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 6 | `0x53c348` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x53c350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4200, 2)` | Store value to memory address |
| 8 | `0x53c350` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53c350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53c354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x53c354` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53c354` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53c354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53c360` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInfoSelfLit_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c324 | — |
| stmt_0 | StmtNode | assignment | 0x53c33c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53c344 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c344 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92c978, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c344 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c344 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c344 | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000009, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53c348 | 6 |
| expr_13 | ExprNode | None (ram, 0x327b40, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53c350 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4200, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c350 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53c350 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53c354 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53c354 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53c354 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53c354 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0xa, 8) | — | — |
| stmt_28 | StmtNode | return | 0x53c360 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c33c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x53c344 | *((unique, 0x10000041, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8) | exact |
| 2 | 0x53c344 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92c978, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92c978, 8) | inferred |
| 3 | 0x53c344 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53c344 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53c344 | (unique, 0x10000069, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000009, 8) | inferred |
| 6 | 0x53c348 | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x53c350 | *((unique, 0xbe00, 8)) = (const, 0x4200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4200, 2) | exact |
| 8 | 0x53c350 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53c350 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53c354 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x53c354 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x53c354 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53c354 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0xa, 8) | inferred |
| 14 | 0x53c360 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c324\n0x53c360"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c324 | 0x53c360 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c324\n0x53c363"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c324 | 0x53c363 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoSelfLit_c * |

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
    FxInfoSelfLit_c["FxInfoSelfLit_c"]
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    FxInfoSelfLit_c -->|"call"| FxInterpInfoU255_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53c348` | No | Yes | FxInterpInfoU255_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873910` | — | — | INDIRECTION | No | Yes |
| `0x8bccb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoSelfLit_c::FxInfoSelfLit_c | FxInfoSelfLit_c | WRITE | Yes | Yes |

## Class Context: `FxInfoSelfLit_c`

```mermaid
classDiagram
    class FxInfoSelfLit_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoSelfLit_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoSelfLit_c()
        virtual ~FxInfoSelfLit_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c968`

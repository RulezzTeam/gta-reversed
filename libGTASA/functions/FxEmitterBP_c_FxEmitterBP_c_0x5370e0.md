# Function: `FxEmitterBP_c`

> **Qualified Name:** `FxEmitterBP_c::FxEmitterBP_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5370e0` |
| **Signature** | `void FxEmitterBP_c(FxEmitterBP_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5370e0` .. `0x537113` |

## Function Metadata

**Comment:**

fxEmitter.cpp:375
DWARF DIE: 76f323
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxEmitterBP_c(FxEmitterBP_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5370e0
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: void FxEmitterBP_c(FxEmitterBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrimBP_c @ 0x324c10 | FxPrimBP_c
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 */

/* fxEmitter.cpp:375
   DWARF DIE: 76f323
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxEmitterBP_c(FxEmitterBP_c * this) */

void __thiscall FxEmitterBP_c::FxEmitterBP_c(FxEmitterBP_c *this)

{
  FxPrimBP_c::FxPrimBP_c(&this->super_FxPrimBP_c);
  (this->super_FxPrimBP_c).m_type = '\0';
  (this->super_FxPrimBP_c)._vptr_FxPrimBP_c = (_func_int **)&PTR__FxEmitterBP_c_0092c370;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5370f0` | **CALL** | `` | `(ram, 0x324c10, 8), (unique, 0x10000039, 8)` | Direct function call |
| 1 | `0x5370f0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5370fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x5370fc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5370fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x537104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 6 | `0x537104` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92c370, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x537104` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x537104` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x537104` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x537110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 65 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitterBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5370e0 | — |
| stmt_0 | StmtNode | call | 0x5370f0 | 0 |
| expr_1 | ExprNode | None (ram, 0x324c10, 8), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5370f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x5370fc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5370fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5370fc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x537104 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x537104 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92c370, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x537104 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x537104 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x537104 | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | return | 0x537110 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5370f0 | (ram, 0x324c10, 8)((unique, 0x10000039, 8)) |  | (ram, 0x324c10, 8), (unique, 0x10000039, 8) | inferred |
| 1 | 0x5370f0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x5370fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x5370fc | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5370fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 5 | 0x537104 | *((unique, 0x10000031, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | exact |
| 6 | 0x537104 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92c370, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92c370, 8) | inferred |
| 7 | 0x537104 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x537104 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x537104 | (unique, 0x10000041, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x537110 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5370e0\n0x537110"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5370e0 | 0x537110 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5370e0\n0x537113"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5370e0 | 0x537113 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitterBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxEmitterBP_c["FxEmitterBP_c"]
    FxEmitterBP_c_caller["FxEmitterBP_c"]
    FxEmitterBP_c_caller --> FxEmitterBP_c
    FxPrimBP_c_callee["FxPrimBP_c"]
    FxEmitterBP_c -->|"call"| FxPrimBP_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxEmitterBP_c` | `FxEmitterBP_c` | `0x31ebe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrimBP_c` | `FxPrimBP_c` | `0x324c10` | `0x5370f0` | No | Yes | FxPrimBP_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9406a0` | — | — | DATA | No | Yes |
| `0x31ebec` | FxEmitterBP_c::FxEmitterBP_c | FxEmitterBP_c | COMPUTED_CALL | Yes | Yes |
| `0x873580` | — | — | INDIRECTION | No | Yes |
| `0x8bbe80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxEmitterBP_c::FxEmitterBP_c | FxEmitterBP_c | WRITE | Yes | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`

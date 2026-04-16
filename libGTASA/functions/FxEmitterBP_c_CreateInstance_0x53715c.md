# Function: `CreateInstance`

> **Qualified Name:** `FxEmitterBP_c::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53715c` |
| **Signature** | `FxPrim_c * CreateInstance(FxEmitterBP_c * this)` |
| **Return Type** | `FxPrim_c *` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x53715c` .. `0x537197` |

## Function Metadata

**Comment:**

fxEmitter.cpp:404
DWARF DIE: 76f661
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: FxPrim_c * CreateInstance(FxEmitterBP_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53715c
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: FxPrim_c * CreateInstance(FxEmitterBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: FxPrim_c @ 0x327650 | FxPrim_c
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: FxPrim_c * | FxPrim_c
 */

/* fxEmitter.cpp:404
   DWARF DIE: 76f661
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: FxPrim_c * CreateInstance(FxEmitterBP_c * this) */

FxPrim_c * __thiscall FxEmitterBP_c::CreateInstance(FxEmitterBP_c *this)

{
  FxPrim_c *this_00;
  
                    /* Unresolved local var: FxEmitter_c * fxPrimPtr@[???] */
  this_00 = operator_new(0x20);
                    /* Begin: inline void FxEmitter_c(FxEmitter_c * this) */
  FxPrim_c::FxPrim_c(this_00);
  this_00->_vptr_FxPrim_c = (_func_int **)&PTR__FxPrim_c_0092c3c0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53716c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x537174` | **CALL** | `` | `(ram, 0x327650, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x537184` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x53718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 4 | `0x53718c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92c3c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53718c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53718c` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 7 | `0x537194` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 70 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitterBP_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxEmitterBP_c * | (register, 0x4000, 8) |
| this_00 | FxPrim_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53715c | — |
| stmt_0 | StmtNode | call | 0x53716c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x537174 | 1 |
| expr_3 | ExprNode | None (ram, 0x327650, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x537184 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x53718c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53718c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92c3c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53718c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53718c | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8) | — | — |
| stmt_14 | StmtNode | return | 0x537194 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53716c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 1 | 0x537174 | (ram, 0x327650, 8)((register, 0x4000, 8)) |  | (ram, 0x327650, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x537184 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x53718c | *((unique, 0x1000001a, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | exact |
| 4 | 0x53718c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92c3c0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92c3c0, 8) | inferred |
| 5 | 0x53718c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53718c | (unique, 0x10000022, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8) | inferred |
| 7 | 0x537194 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53715c\n0x537194"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53715c | 0x537194 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53715c\n0x537197"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53715c | 0x537197 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitterBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x327650, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    operator_new_callee["operator.new"]
    CreateInstance -->|"call"| operator_new_callee
    FxPrim_c_callee["FxPrim_c"]
    CreateInstance -->|"call"| FxPrim_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x53716c` | No | Yes | operator.new |
| `FxPrim_c` | `FxPrim_c` | `0x327650` | `0x537174` | No | Yes | FxPrim_c |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735a0` | — | — | INDIRECTION | No | Yes |
| `0x8bbef0` | — | — | DATA | No | Yes |
| `0x92c390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxEmitterBP_c::CreateInstance | FxEmitterBP_c | WRITE | Yes | Yes |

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

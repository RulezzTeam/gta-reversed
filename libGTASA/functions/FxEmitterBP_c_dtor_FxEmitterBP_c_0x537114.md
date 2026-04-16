# Function: `~FxEmitterBP_c`

> **Qualified Name:** `FxEmitterBP_c::~FxEmitterBP_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537114` |
| **Signature** | `void ~FxEmitterBP_c(FxEmitterBP_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x537114` .. `0x537117` |

## Function Metadata

**Comment:**

fxEmitter.cpp:385
DWARF DIE: 76f34f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxEmitterBP_c(FxEmitterBP_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x537114
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: void ~FxEmitterBP_c(FxEmitterBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxPrimBP_c @ 0x53ea08 | FxPrimBP_c
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 */

/* fxEmitter.cpp:385
   DWARF DIE: 76f34f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxEmitterBP_c(FxEmitterBP_c * this) */

void __thiscall FxEmitterBP_c::~FxEmitterBP_c(FxEmitterBP_c *this)

{
  FxPrimBP_c::~FxPrimBP_c(&this->super_FxPrimBP_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32514c` | **CALL** | `` | `(ram, 0x53ea08, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32514c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32514c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitterBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325140 | — |
| stmt_0 | StmtNode | call | 0x32514c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ea08, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32514c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32514c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32514c | (ram, 0x53ea08, 8)((unique, 0x10000009, 8)) |  | (ram, 0x53ea08, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32514c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32514c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325140\n0x537114"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325140 | 0x537114 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x537114\n0x537117"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x537114 | 0x537117 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitterBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ea08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxEmitterBP_c["~FxEmitterBP_c"]
    _FxPrimBP_c_callee["~FxPrimBP_c"]
    _FxEmitterBP_c -->|"call"| _FxPrimBP_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxPrimBP_c` | `FxPrimBP_c` | `0x53ea08` | `0x32514c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873588` | — | — | INDIRECTION | No | Yes |
| `0x8bbea0` | — | — | DATA | No | Yes |
| `0x92c370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x325140` | FxPrimBP_c::~FxPrimBP_c | FxEmitterBP_c::~FxEmitterBP_c | FxEmitterBP_c | UNCONDITIONAL_JUMP | No | Yes |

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

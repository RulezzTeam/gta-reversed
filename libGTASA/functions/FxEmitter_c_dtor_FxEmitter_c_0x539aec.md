# Function: `~FxEmitter_c`

> **Qualified Name:** `FxEmitter_c::~FxEmitter_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539aec` |
| **Signature** | `void ~FxEmitter_c(FxEmitter_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitter_c` |
| **Class** | `FxEmitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x539aec` .. `0x539b0f` |

## Function Metadata

**Comment:**

fxEmitter.h:173
DWARF DIE: 770bef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FxEmitter_c(FxEmitter_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x539aec
 * Qualified namespace: FxEmitter_c
 * Class / struct (namespace): FxEmitter_c
 * Signature: void ~FxEmitter_c(FxEmitter_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxPrim_c @ 0x31ef10 | FxPrim_c
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: FxEmitter_c * | FxEmitter_c
 */

/* WARNING: Struct "FxEmitter_c": ignoring overlapping field "m_particleCount" */
/* fxEmitter.h:173
   DWARF DIE: 770bef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FxEmitter_c(FxEmitter_c * this) */

void __thiscall FxEmitter_c::~FxEmitter_c(FxEmitter_c *this)

{
  FxPrim_c::~FxPrim_c(&this->super_FxPrim_c);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539afc` | **CALL** | `` | `(ram, 0x31ef10, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x539afc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x539b0c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x539b0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitter_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x539aec | — |
| stmt_0 | StmtNode | call | 0x539afc | 0 |
| expr_1 | ExprNode | None (ram, 0x31ef10, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x539afc | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x539b0c | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x539b0c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539afc | (ram, 0x31ef10, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31ef10, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x539afc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x539b0c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x539b0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539aec\n0x539b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539aec | 0x539b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539aec\n0x539b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x539aec | 0x539b0f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitter_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef10, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxEmitter_c["~FxEmitter_c"]
    _FxPrim_c_callee["~FxPrim_c"]
    _FxEmitter_c -->|"call"| _FxPrim_c_callee
    operator_delete_callee["operator.delete"]
    _FxEmitter_c -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxPrim_c` | `FxPrim_c` | `0x31ef10` | `0x539afc` | No | Yes | ~FxPrim_c |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x539b0c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873610` | — | — | INDIRECTION | No | Yes |
| `0x8bc158` | — | — | DATA | No | Yes |
| `0x92c3c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxEmitter_c::~FxEmitter_c | FxEmitter_c | WRITE | Yes | Yes |

## Class Context: `FxEmitter_c`

```mermaid
classDiagram
    class FxEmitter_c {
        FxPrim_c super_FxPrim_c
        float m_particleCount
        virtual Init()
        virtual Update()
        CreateParticles()
        virtual Reset()
        virtual AddParticle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c3b0`

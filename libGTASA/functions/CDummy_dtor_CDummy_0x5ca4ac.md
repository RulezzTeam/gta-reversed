# Function: `~CDummy`

> **Qualified Name:** `CDummy::~CDummy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca4ac` |
| **Signature** | `void ~CDummy(CDummy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummy` |
| **Class** | `CDummy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5ca4ac` .. `0x5ca4af` |

## Function Metadata

**Comment:**

Dummy.cpp:18
DWARF DIE: 9a6f06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CDummy(CDummy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca4ac
 * Qualified namespace: CDummy
 * Class / struct (namespace): CDummy
 * Signature: void ~CDummy(CDummy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEntity @ 0x5ca6d0 | CEntity
 * TYPE: CDummy * | CDummy
 */

/* Dummy.cpp:18
   DWARF DIE: 9a6f06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CDummy(CDummy * this) */

void __thiscall CDummy::~CDummy(CDummy *this)

{
  CEntity::~CEntity(&this->super_CEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cbbc` | **CALL** | `` | `(ram, 0x5ca6d0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32cbbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32cbbc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CDummy * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cbb0 | — |
| stmt_0 | StmtNode | call | 0x32cbbc | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca6d0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cbbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cbbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cbbc | (ram, 0x5ca6d0, 8)((unique, 0x10000009, 8)) |  | (ram, 0x5ca6d0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32cbbc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32cbbc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cbb0\n0x5ca4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cbb0 | 0x5ca4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca4ac\n0x5ca4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca4ac | 0x5ca4af | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca6d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CDummy["~CDummy"]
    _CDummy_caller["~CDummy"]
    _CDummy_caller --> _CDummy
    _CEntity_callee["~CEntity"]
    _CDummy -->|"call"| _CEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CDummy` | `CDummy` | `0x32ba90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEntity` | `CEntity` | `0x5ca6d0` | `0x32cbbc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946df8` | — | — | DATA | No | Yes |
| `0x32ba9c` | CDummy::~CDummy | CDummy | COMPUTED_CALL | Yes | Yes |
| `0x878230` | — | — | INDIRECTION | No | Yes |
| `0x8ce948` | — | — | DATA | No | Yes |
| `0x92fe18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32cbb0` | CEntity::~CEntity | CDummy::~CDummy | CDummy | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CDummy`

```mermaid
classDiagram
    class CDummy {
        CEntity super_CEntity
        operator_delete()
        CDummy()
        ~CDummy()
        operator_new()
        CDummy()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fe08`

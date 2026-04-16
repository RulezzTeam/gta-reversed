# Function: `~CDummyPed`

> **Qualified Name:** `CDummyPed::~CDummyPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694950` |
| **Signature** | `void ~CDummyPed(CDummyPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummyPed` |
| **Class** | `CDummyPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x694950` .. `0x694973` |

## Function Metadata

**Comment:**

DummyPed.cpp:28
DWARF DIE: d267dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CDummyPed(CDummyPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694950
 * Qualified namespace: CDummyPed
 * Class / struct (namespace): CDummyPed
 * Signature: void ~CDummyPed(CDummyPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CDummy @ 0x32ba90 | CDummy
 * CALLEE: operator_delete @ 0x31ba80 | CDummy
 * TYPE: CDummyPed * | CDummyPed
 */

/* WARNING: Struct "CDummyPed": ignoring overlapping field "m_nPedType" */
/* DummyPed.cpp:28
   DWARF DIE: d267dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CDummyPed(CDummyPed * this) */

void __thiscall CDummyPed::~CDummyPed(CDummyPed *this)

{
  CDummy::~CDummy(&this->super_CDummy);
  CDummy::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694960` | **CALL** | `` | `(ram, 0x32ba90, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x694960` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x694970` | **CALL** | `` | `(ram, 0x31ba80, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x694970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDummyPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694950 | — |
| stmt_0 | StmtNode | call | 0x694960 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ba90, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x694960 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x694970 | 2 |
| expr_5 | ExprNode | None (ram, 0x31ba80, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x694970 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694960 | (ram, 0x32ba90, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32ba90, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x694960 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x694970 | (ram, 0x31ba80, 8)((register, 0x4000, 8)) |  | (ram, 0x31ba80, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x694970 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694950\n0x694970"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694950 | 0x694970 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694950\n0x694973"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694950 | 0x694973 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummyPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ba90, 8) |
| call_arg | callee: (ram, 0x31ba80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CDummyPed["~CDummyPed"]
    _CDummy_callee["~CDummy"]
    _CDummyPed -->|"call"| _CDummy_callee
    operator_delete_callee["operator_delete"]
    _CDummyPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CDummy` | `CDummy` | `0x32ba90` | `0x694960` | No | Yes | ~CDummy |
| `operator_delete` | `CDummy` | `0x31ba80` | `0x694970` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca18` | — | — | INDIRECTION | No | Yes |
| `0x8e1d48` | — | — | DATA | No | Yes |
| `0x931d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummyPed::~CDummyPed | CDummyPed | WRITE | Yes | Yes |

## Class Context: `CDummyPed`

```mermaid
classDiagram
    class CDummyPed {
        CDummy super_CDummy
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CDummyPed()
        virtual ~CDummyPed()
        virtual ~CDummyPed()
        virtual 0x0()
        virtual Add()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931d68`

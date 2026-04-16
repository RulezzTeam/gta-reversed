# Function: `~CDummyObject`

> **Qualified Name:** `CDummyObject::~CDummyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b290` |
| **Signature** | `void ~CDummyObject(CDummyObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummyObject` |
| **Class** | `CDummyObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x63b290` .. `0x63b2b3` |

## Function Metadata

**Comment:**

DummyObject.cpp:32
DWARF DIE: b961ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CDummyObject(CDummyObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b290
 * Qualified namespace: CDummyObject
 * Class / struct (namespace): CDummyObject
 * Signature: void ~CDummyObject(CDummyObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CDummy @ 0x32ba90 | CDummy
 * CALLEE: operator_delete @ 0x31ba80 | CDummy
 * TYPE: CDummyObject * | CDummyObject
 */

/* DummyObject.cpp:32
   DWARF DIE: b961ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CDummyObject(CDummyObject * this) */

void __thiscall CDummyObject::~CDummyObject(CDummyObject *this)

{
  CDummy::~CDummy(&this->super_CDummy);
  CDummy::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b2a0` | **CALL** | `` | `(ram, 0x32ba90, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x63b2a0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b2b0` | **CALL** | `` | `(ram, 0x31ba80, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x63b2b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDummyObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b290 | — |
| stmt_0 | StmtNode | call | 0x63b2a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ba90, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b2a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x63b2b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x31ba80, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x63b2b0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b2a0 | (ram, 0x32ba90, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32ba90, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x63b2a0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x63b2b0 | (ram, 0x31ba80, 8)((register, 0x4000, 8)) |  | (ram, 0x31ba80, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x63b2b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b290\n0x63b2b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b290 | 0x63b2b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b290\n0x63b2b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b290 | 0x63b2b3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ba90, 8) |
| call_arg | callee: (ram, 0x31ba80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CDummyObject["~CDummyObject"]
    _CDummy_callee["~CDummy"]
    _CDummyObject -->|"call"| _CDummy_callee
    operator_delete_callee["operator_delete"]
    _CDummyObject -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CDummy` | `CDummy` | `0x32ba90` | `0x63b2a0` | No | Yes | ~CDummy |
| `operator_delete` | `CDummy` | `0x31ba80` | `0x63b2b0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87acc8` | — | — | INDIRECTION | No | Yes |
| `0x8d9d68` | — | — | DATA | No | Yes |
| `0x930220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummyObject::~CDummyObject | CDummyObject | WRITE | Yes | Yes |

## Class Context: `CDummyObject`

```mermaid
classDiagram
    class CDummyObject {
        CDummy super_CDummy
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CDummyObject()
        CreateObject()
        UpdateFromObject()
        CDummyObject()
        CDummyObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930208`

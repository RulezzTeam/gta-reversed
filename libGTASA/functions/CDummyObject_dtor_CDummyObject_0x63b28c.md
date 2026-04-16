# Function: `~CDummyObject`

> **Qualified Name:** `CDummyObject::~CDummyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b28c` |
| **Signature** | `void ~CDummyObject(CDummyObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummyObject` |
| **Class** | `CDummyObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x63b28c` .. `0x63b28f` |

## Function Metadata

**Comment:**

DummyObject.cpp:32
DWARF DIE: b961b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CDummyObject(CDummyObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b28c
 * Qualified namespace: CDummyObject
 * Class / struct (namespace): CDummyObject
 * Signature: void ~CDummyObject(CDummyObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CDummy @ 0x5ca4ac | CDummy
 * TYPE: CDummyObject * | CDummyObject
 */

/* DummyObject.cpp:32
   DWARF DIE: b961b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CDummyObject(CDummyObject * this) */

void __thiscall CDummyObject::~CDummyObject(CDummyObject *this)

{
  CDummy::~CDummy(&this->super_CDummy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ba9c` | **CALL** | `` | `(ram, 0x5ca4ac, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32ba9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32ba9c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CDummyObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ba90 | — |
| stmt_0 | StmtNode | call | 0x32ba9c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca4ac, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ba9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ba9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ba9c | (ram, 0x5ca4ac, 8)((unique, 0x10000009, 8)) |  | (ram, 0x5ca4ac, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32ba9c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32ba9c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba90\n0x63b28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ba90 | 0x63b28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b28c\n0x63b28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b28c | 0x63b28f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca4ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CDummyObject["~CDummyObject"]
    _CDummy_callee["~CDummy"]
    _CDummyObject -->|"call"| _CDummy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CDummy` | `CDummy` | `0x5ca4ac` | `0x32ba9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87acc0` | — | — | INDIRECTION | No | Yes |
| `0x8d9d50` | — | — | DATA | No | Yes |
| `0x930218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32ba90` | CDummy::~CDummy | CDummyObject::~CDummyObject | CDummyObject | UNCONDITIONAL_JUMP | No | Yes |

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

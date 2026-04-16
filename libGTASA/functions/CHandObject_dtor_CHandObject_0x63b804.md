# Function: `~CHandObject`

> **Qualified Name:** `CHandObject::~CHandObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b804` |
| **Signature** | `void ~CHandObject(CHandObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHandObject` |
| **Class** | `CHandObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x63b804` .. `0x63b827` |

## Function Metadata

**Comment:**

HandObject.h:13
DWARF DIE: b9b438
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CHandObject(CHandObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b804
 * Qualified namespace: CHandObject
 * Class / struct (namespace): CHandObject
 * Signature: void ~CHandObject(CHandObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CObject @ 0x31f230 | CObject
 * CALLEE: operator_delete @ 0x31b000 | CObject
 * TYPE: CHandObject * | CHandObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* HandObject.h:13
   DWARF DIE: b9b438
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CHandObject(CHandObject * this) */

void __thiscall CHandObject::~CHandObject(CHandObject *this)

{
  CObject::~CObject(&this->super_CObject);
  CObject::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b814` | **CALL** | `` | `(ram, 0x31f230, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x63b814` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b824` | **CALL** | `` | `(ram, 0x31b000, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x63b824` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHandObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b804 | — |
| stmt_0 | StmtNode | call | 0x63b814 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f230, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b814 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x63b824 | 2 |
| expr_5 | ExprNode | None (ram, 0x31b000, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x63b824 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b814 | (ram, 0x31f230, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31f230, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x63b814 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x63b824 | (ram, 0x31b000, 8)((register, 0x4000, 8)) |  | (ram, 0x31b000, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x63b824 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b804\n0x63b824"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b804 | 0x63b824 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b804\n0x63b827"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b804 | 0x63b827 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHandObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f230, 8) |
| call_arg | callee: (ram, 0x31b000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CHandObject["~CHandObject"]
    _CObject_callee["~CObject"]
    _CHandObject -->|"call"| _CObject_callee
    operator_delete_callee["operator_delete"]
    _CHandObject -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CObject` | `CObject` | `0x31f230` | `0x63b814` | No | Yes | ~CObject |
| `operator_delete` | `CObject` | `0x31b000` | `0x63b824` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad00` | — | — | INDIRECTION | No | Yes |
| `0x8d9e50` | — | — | DATA | No | Yes |
| `0x9302e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHandObject::~CHandObject | CHandObject | WRITE | Yes | Yes |

## Class Context: `CHandObject`

```mermaid
classDiagram
    class CHandObject {
        CObject super_CObject
        CPed * m_pOwner
        int32 m_boneIndex
        undefined ?
        undefined ?
        CHandObject()
        CHandObject()
        virtual ProcessControl()
        virtual PreRender()
        virtual Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9302d0`

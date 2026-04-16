# Function: `~Interior_c`

> **Qualified Name:** `Interior_c::~Interior_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ae08` |
| **Signature** | `void ~Interior_c(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x62ae08` .. `0x62ae2f` |

## Function Metadata

**Comment:**

Interior.cpp:81
DWARF DIE: b36890
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~Interior_c(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62ae08
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void ~Interior_c(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:81
   DWARF DIE: b36890
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~Interior_c(Interior_c * this) */

void __thiscall Interior_c::~Interior_c(Interior_c *this)

{
  List_c::~List_c(&this->m_furnitureEntityList);
  ListItem_c::~ListItem_c(&this->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62ae18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62ae1c` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x62ae2c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 3 | `0x62ae2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x62ae2c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62ae08 | — |
| stmt_0 | StmtNode | assignment | 0x62ae18 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_2 | StmtNode | call | 0x62ae1c | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | call | 0x62ae2c | 2 |
| expr_5 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | return | 0x62ae2c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62ae2c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ae18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 1 | 0x62ae1c | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x62ae2c | (ram, 0x3281d0, 8)((unique, 0x1000001a, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x1000001a, 8) | inferred |
| 3 | 0x62ae2c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x62ae2c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62ae08\n0x62ae2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62ae08 | 0x62ae2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62ae08\n0x62ae2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62ae08 | 0x62ae2f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _Interior_c["~Interior_c"]
    _Interior_c_caller["~Interior_c"]
    _Interior_c_caller --> _Interior_c
    _List_c_callee["~List_c"]
    _Interior_c -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _Interior_c -->|"call"| _ListItem_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~Interior_c` | `Interior_c` | `0x3307c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x62ae1c` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x62ae2c` | No | Yes | ~ListItem_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949490` | — | — | DATA | No | Yes |
| `0x3307cc` | Interior_c::~Interior_c | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a5f0` | — | — | INDIRECTION | No | Yes |
| `0x8d7ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Interior_c::~Interior_c | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```


# Function: `Interior_c`

> **Qualified Name:** `Interior_c::Interior_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62add4` |
| **Signature** | `void Interior_c(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x62add4` .. `0x62ae07` |

## Function Metadata

**Comment:**

Interior.cpp:72
DWARF DIE: b367f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Interior_c(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62add4
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Interior_c(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:72
   DWARF DIE: b367f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Interior_c(Interior_c * this) */

void __thiscall Interior_c::Interior_c(Interior_c *this)

{
  ListItem_c::ListItem_c(&this->super_ListItem_c);
  List_c::List_c(&this->m_furnitureEntityList);
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  (this->m_exitAddr).Region = 0xffff;
  (this->m_doorAddr).Region = 0xffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62ade4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 1 | `0x62ade4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x62ade8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62adec` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x62adf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0xffff, 2)` | Store value to memory address |
| 5 | `0x62adf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62adf4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62adf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0xffff, 2)` | Store value to memory address |
| 8 | `0x62adf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62adf8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x62ae04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 77 | 82 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62add4 | — |
| stmt_0 | StmtNode | call | 0x62ade4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62ade4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62ade8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_6 | StmtNode | call | 0x62adec | 3 |
| expr_7 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | store | 0x62adf4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x62adf4 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62adf4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x62adf8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x62adf8 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62adf8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x62ae04 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ade4 | (ram, 0x31d6b0, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x1000003a, 8) | inferred |
| 1 | 0x62ade4 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x62ade8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 3 | 0x62adec | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x62adf4 | *((unique, 0x10000022, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0xffff, 2) | exact |
| 5 | 0x62adf4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 6 | 0x62adf4 | (unique, 0x10000022, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x62adf8 | *((unique, 0x10000032, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0xffff, 2) | exact |
| 8 | 0x62adf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 9 | 0x62adf8 | (unique, 0x10000032, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x62ae04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62add4\n0x62ae04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62add4 | 0x62ae04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62add4\n0x62ae07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62add4 | 0x62ae07 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Interior_c["Interior_c"]
    Interior_c_caller["Interior_c"]
    Interior_c_caller --> Interior_c
    ListItem_c_callee["ListItem_c"]
    Interior_c -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    Interior_c -->|"call"| List_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Interior_c` | `Interior_c` | `0x32bf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x62ade4` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62adec` | No | Yes | List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947068` | — | — | DATA | No | Yes |
| `0x32bf7c` | Interior_c::Interior_c | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a5e8` | — | — | INDIRECTION | No | Yes |
| `0x8d7fd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Interior_c::Interior_c | Interior_c | WRITE | Yes | Yes |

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


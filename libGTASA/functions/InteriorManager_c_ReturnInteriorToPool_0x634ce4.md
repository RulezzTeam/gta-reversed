# Function: `ReturnInteriorToPool`

> **Qualified Name:** `InteriorManager_c::ReturnInteriorToPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634ce4` |
| **Signature** | `void ReturnInteriorToPool(InteriorManager_c * this, Interior_c * pInterior)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x634ce4` .. `0x634cef` |

## Function Metadata

**Comment:**

InteriorManager.cpp:1029
DWARF DIE: b6518e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReturnInteriorToPool(InteriorManager_c * this, Interior_c * pInterior)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634ce4
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void ReturnInteriorToPool(InteriorManager_c * this, Interior_c * pInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:1029
   DWARF DIE: b6518e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReturnInteriorToPool(InteriorManager_c * this, Interior_c *
   pInterior) */

void __thiscall
InteriorManager_c::ReturnInteriorToPool(InteriorManager_c *this,Interior_c *pInterior)

{
  List_c::AddItem(&this->m_interiorPool,&pInterior->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634ce8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4200, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x634cec` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000011, 8)` | Direct function call |
| 2 | `0x634cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x634cec` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInterior | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |
| this | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInterior | Interior_c * | 1 |
| this | InteriorManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634ce4 | — |
| stmt_0 | StmtNode | assignment | 0x634ce8 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4200, 8) | — | — |
| stmt_2 | StmtNode | call | 0x634cec | 1 |
| expr_3 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | return | 0x634cec | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x634cec | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634ce8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4200, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4200, 8) | inferred |
| 1 | 0x634cec | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x10000011, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000011, 8) | inferred |
| 2 | 0x634cec | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x634cec | (unique, 0x10000011, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634ce4\n0x634cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634ce4 | 0x634cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634ce4\n0x634cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634ce4 | 0x634cef | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInterior | Interior_c * |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnInteriorToPool["ReturnInteriorToPool"]
    ReturnInteriorToPool_caller["ReturnInteriorToPool"]
    ReturnInteriorToPool_caller --> ReturnInteriorToPool
    AddItem_callee["AddItem"]
    ReturnInteriorToPool -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x634cec` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941128` | — | — | DATA | No | Yes |
| `0x3200fc` | InteriorManager_c::ReturnInteriorToPool | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a8b0` | — | — | INDIRECTION | No | Yes |
| `0x8d8c70` | — | — | DATA | No | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```


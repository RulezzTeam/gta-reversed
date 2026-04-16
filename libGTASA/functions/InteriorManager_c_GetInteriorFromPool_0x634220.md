# Function: `GetInteriorFromPool`

> **Qualified Name:** `InteriorManager_c::GetInteriorFromPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634220` |
| **Signature** | `Interior_c * GetInteriorFromPool(InteriorManager_c * this)` |
| **Return Type** | `Interior_c *` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x634220` .. `0x63422b` |

## Function Metadata

**Comment:**

InteriorManager.cpp:1002
DWARF DIE: b647d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Interior_c * GetInteriorFromPool(InteriorManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634220
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: Interior_c * GetInteriorFromPool(InteriorManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:1002
   DWARF DIE: b647d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Interior_c * GetInteriorFromPool(InteriorManager_c * this) */

Interior_c * __thiscall InteriorManager_c::GetInteriorFromPool(InteriorManager_c *this)

{
  Interior_c *pIVar1;
  
  pIVar1 = (Interior_c *)List_c::RemoveHead(&this->m_interiorPool);
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634224` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4200, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x634228` | **CALL** | `(unique, 0x10000011, 8)` | `(ram, 0x31fa60, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x634228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x634228` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 9 | 18 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | InteriorManager_c * | (register, 0x4000, 8) |
| pIVar1 | Interior_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634220 | — |
| stmt_0 | StmtNode | assignment | 0x634224 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4200, 8) | — | — |
| stmt_2 | StmtNode | call | 0x634228 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (ram, 0x31fa60, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | return | 0x634228 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x634228 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000011, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634224 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4200, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4200, 8) | inferred |
| 1 | 0x634228 | (unique, 0x10000011, 8) = (ram, 0x31fa60, 8)((unique, 0x24100, 8)) | (unique, 0x10000011, 8) | (ram, 0x31fa60, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x634228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x634228 | (register, 0x4000, 8) = cast((unique, 0x10000011, 8)) | (register, 0x4000, 8) | (unique, 0x10000011, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634220\n0x634228"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634220 | 0x634228 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634220\n0x63422b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634220 | 0x63422b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fa60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetInteriorFromPool["GetInteriorFromPool"]
    RemoveHead_callee["RemoveHead"]
    GetInteriorFromPool -->|"call"| RemoveHead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x634228` | No | Yes | RemoveHead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a828` | — | — | INDIRECTION | No | Yes |
| `0x8d8a80` | — | — | DATA | No | Yes |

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


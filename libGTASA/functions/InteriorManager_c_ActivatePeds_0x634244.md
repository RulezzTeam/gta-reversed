# Function: `ActivatePeds`

> **Qualified Name:** `InteriorManager_c::ActivatePeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634244` |
| **Signature** | `void ActivatePeds(InteriorManager_c * this, bool8 active)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x634244` .. `0x63424f` |

## Function Metadata

**Comment:**

InteriorManager.cpp:276
DWARF DIE: b6485c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ActivatePeds(InteriorManager_c * this, bool8 active)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634244
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void ActivatePeds(InteriorManager_c * this, bool8 active)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:276
   DWARF DIE: b6485c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ActivatePeds(InteriorManager_c * this, bool8 active) */

void __thiscall InteriorManager_c::ActivatePeds(InteriorManager_c *this,bool8 active)

{
  this->m_activePeds = active;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x634248` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x533a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63424c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| active | (register, 0x4008, 1) | ? | — | 6 | 6 | 0 |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| active | typedef bool8 uchar | 1 |
| this | InteriorManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634244 | — |
| stmt_0 | StmtNode | store | 0x634248 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x634248 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x533a, 8) | — | — |
| stmt_4 | StmtNode | return | 0x63424c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634248 | *((unique, 0xe300, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | exact |
| 1 | 0x634248 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x533a, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x533a, 8) | inferred |
| 2 | 0x63424c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634244\n0x63424c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634244 | 0x63424c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634244\n0x63424f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634244 | 0x63424f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | active | typedef bool8 uchar |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivatePeds["ActivatePeds"]
    ActivatePeds_caller["ActivatePeds"]
    ActivatePeds_caller --> ActivatePeds
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ActivatePeds` | `InteriorManager_c` | `0x32ff30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949048` | — | — | DATA | No | Yes |
| `0x32ff3c` | InteriorManager_c::ActivatePeds | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a840` | — | — | INDIRECTION | No | Yes |
| `0x8d8ac8` | — | — | DATA | No | Yes |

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


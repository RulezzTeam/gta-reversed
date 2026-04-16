# Function: `FlagToDestroyWhenNextProcessed`

> **Qualified Name:** `CEntity::FlagToDestroyWhenNextProcessed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ad58` |
| **Signature** | `void FlagToDestroyWhenNextProcessed(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x43ad58` .. `0x43ad5b` |

## Function Metadata

**Comment:**

Entity.h:321
DWARF DIE: 26a3b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FlagToDestroyWhenNextProcessed(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ad58
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void FlagToDestroyWhenNextProcessed(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 */

/* Entity.h:321
   DWARF DIE: 26a3b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FlagToDestroyWhenNextProcessed(CEntity * this) */

void __thiscall CEntity::FlagToDestroyWhenNextProcessed(CEntity *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ad58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ad58 | — |
| stmt_0 | StmtNode | return | 0x43ad58 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ad58 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad58\n0x43ad58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ad58 | 0x43ad58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad58\n0x43ad5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ad58 | 0x43ad5b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e0f8` | — | — | INDIRECTION | No | Yes |
| `0x8a5598` | — | — | DATA | No | Yes |
| `0x924f60` | — | — | DATA | No | Yes |
| `0x925028` | — | — | DATA | No | Yes |
| `0x92fec8` | — | — | DATA | No | Yes |
| `0x92ff90` | — | — | DATA | No | Yes |
| `0x930078` | — | — | DATA | No | Yes |
| `0x9302c8` | — | — | DATA | No | Yes |
| `0x930390` | — | — | DATA | No | Yes |
| `0x930460` | — | — | DATA | No | Yes |
| `0x930530` | — | — | DATA | No | Yes |
| `0x930fc0` | — | — | DATA | No | Yes |
| `0x931e28` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`

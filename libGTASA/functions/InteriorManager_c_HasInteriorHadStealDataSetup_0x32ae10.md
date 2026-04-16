# Function: `HasInteriorHadStealDataSetup`

> **Qualified Name:** `InteriorManager_c::HasInteriorHadStealDataSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ae10` |
| **Signature** | `bool8 HasInteriorHadStealDataSetup(InteriorManager_c * this, Interior_c * pInterior)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ae10` .. `0x32ae1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ae10
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: bool8 HasInteriorHadStealDataSetup(InteriorManager_c * this, Interior_c * pInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasInteriorHadStealDataSetup @ 0x6344d8 | InteriorManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall
InteriorManager_c::HasInteriorHadStealDataSetup(InteriorManager_c *this,Interior_c *pInterior)

{
  bool8 bVar1;
  
  bVar1 = HasInteriorHadStealDataSetup(this,pInterior);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ae1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6344d8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ae1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ae1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pInterior | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pInterior | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ae10 | — |
| stmt_0 | StmtNode | call | 0x32ae1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6344d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ae1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ae1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ae1c | (register, 0x4000, 1) = (ram, 0x6344d8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6344d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ae1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ae1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae10\n0x32ae1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ae10 | 0x32ae1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae10\n0x32ae1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ae10 | 0x32ae1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pInterior | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6344d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasInteriorHadStealDataSetup["HasInteriorHadStealDataSetup"]
    Init_caller["Init"]
    Init_caller --> HasInteriorHadStealDataSetup
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> HasInteriorHadStealDataSetup
    HasInteriorHadStealDataSetup_callee["HasInteriorHadStealDataSetup"]
    HasInteriorHadStealDataSetup -->|"call"| HasInteriorHadStealDataSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `Interior_c` | `0x62ae30` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasInteriorHadStealDataSetup` | `InteriorManager_c` | `0x6344d8` | `0x32ae1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62af80` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62de58` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | InteriorManager_c::HasInteriorHadStealDataSetup | InteriorManager_c | DATA | Yes | Yes |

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


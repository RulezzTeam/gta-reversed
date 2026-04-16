# Function: `ReturnInteriorToPool`

> **Qualified Name:** `InteriorManager_c::ReturnInteriorToPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3200f0` |
| **Signature** | `void ReturnInteriorToPool(InteriorManager_c * this, Interior_c * pInterior)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3200f0` .. `0x3200ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3200f0
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void ReturnInteriorToPool(InteriorManager_c * this, Interior_c * pInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnInteriorToPool @ 0x634ce4 | InteriorManager_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
InteriorManager_c::ReturnInteriorToPool(InteriorManager_c *this,Interior_c *pInterior)

{
  ReturnInteriorToPool(this,pInterior);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3200fc` | **CALL** | `` | `(ram, 0x634ce4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3200fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInterior | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInterior | Interior_c * | 1 |
| this | InteriorManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3200f0 | — |
| stmt_0 | StmtNode | call | 0x3200fc | 0 |
| expr_1 | ExprNode | None (ram, 0x634ce4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3200fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3200fc | (ram, 0x634ce4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x634ce4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3200fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200f0\n0x3200fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3200f0 | 0x3200fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200f0\n0x3200ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3200f0 | 0x3200ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInterior | Interior_c * |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x634ce4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnInteriorToPool["ReturnInteriorToPool"]
    Init_caller["Init"]
    Init_caller --> ReturnInteriorToPool
    Exit_caller["Exit"]
    Exit_caller --> ReturnInteriorToPool
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    ReturnInteriorToPool -->|"call"| ReturnInteriorToPool_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `InteriorManager_c` | `0x661d00` |
| `Exit` | `InteriorGroup_c` | `0x62f82c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x634ce4` | `0x3200fc` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x661d3c` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d48` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d58` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d68` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d78` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d88` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d98` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661da8` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f85c` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f878` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f894` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f8b0` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f8cc` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f8e8` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f904` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f920` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | InteriorManager_c::ReturnInteriorToPool | InteriorManager_c | DATA | Yes | Yes |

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


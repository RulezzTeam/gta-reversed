# Function: `Init`

> **Qualified Name:** `InteriorGroup_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320740` |
| **Signature** | `void Init(InteriorGroup_c * this, CEntity * pEntity, int32 groupId)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320740` .. `0x32074f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320740
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void Init(InteriorGroup_c * this, CEntity * pEntity, int32 groupId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x62f7cc | InteriorGroup_c
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall InteriorGroup_c::Init(InteriorGroup_c *this,CEntity *pEntity,int32 groupId)

{
  Init(this,pEntity,groupId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32074c` | **CALL** | `` | `(ram, 0x62f7cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32074c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| groupId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |
| groupId | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320740 | — |
| stmt_0 | StmtNode | call | 0x32074c | 0 |
| expr_1 | ExprNode | None (ram, 0x62f7cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32074c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32074c | (ram, 0x62f7cc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x62f7cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32074c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320740\n0x32074c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320740 | 0x32074c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320740\n0x32074f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320740 | 0x32074f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |
| parameter | groupId | typedef int32 sdword |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62f7cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Update_caller["Update"]
    Update_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorManager_c` | `0x63392c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `InteriorGroup_c` | `0x62f7cc` | `0x32074c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x633b34` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | InteriorGroup_c::Init | InteriorGroup_c | DATA | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```


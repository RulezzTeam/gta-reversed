# Function: `AddMember`

> **Qualified Name:** `CLoadedCarGroup::AddMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c610` |
| **Signature** | `void AddMember(CLoadedCarGroup * this, Int32 NewMember)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c610` .. `0x31c61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c610
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: void AddMember(CLoadedCarGroup * this, Int32 NewMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMember @ 0x6d1388 | CLoadedCarGroup
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void __thiscall CLoadedCarGroup::AddMember(CLoadedCarGroup *this,Int32 NewMember)

{
  AddMember(this,NewMember);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c61c` | **CALL** | `` | `(ram, 0x6d1388, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31c61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewMember | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |
| NewMember | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c610 | — |
| stmt_0 | StmtNode | call | 0x31c61c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d1388, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c61c | (ram, 0x6d1388, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6d1388, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31c61c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c610\n0x31c61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c610 | 0x31c61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c610\n0x31c61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c610 | 0x31c61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |
| parameter | NewMember | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1388, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMember["AddMember"]
    AddToLoadedVehiclesList_caller["AddToLoadedVehiclesList"]
    AddToLoadedVehiclesList_caller --> AddMember
    ReclassifyLoadedCars_caller["ReclassifyLoadedCars"]
    ReclassifyLoadedCars_caller --> AddMember
    AddMember_callee["AddMember"]
    AddMember -->|"call"| AddMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToLoadedVehiclesList` | `CStreaming` | `0x4956bc` |
| `ReclassifyLoadedCars` | `CStreaming` | `0x49a974` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMember` | `CLoadedCarGroup` | `0x6d1388` | `0x31c61c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495750` | CStreaming::AddToLoadedVehiclesList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4957a8` | CStreaming::AddToLoadedVehiclesList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4957c8` | CStreaming::AddToLoadedVehiclesList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aa10` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aa74` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CLoadedCarGroup::AddMember | CLoadedCarGroup | DATA | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```


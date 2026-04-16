# Function: `ReplaceWithNewModel`

> **Qualified Name:** `CBuilding::ReplaceWithNewModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320320` |
| **Signature** | `void ReplaceWithNewModel(CBuilding * this, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CBuilding` |
| **Class** | `CBuilding` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320320` .. `0x32032f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320320
 * Qualified namespace: CBuilding
 * Class / struct (namespace): CBuilding
 * Signature: void ReplaceWithNewModel(CBuilding * this, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReplaceWithNewModel @ 0x43abcc | CBuilding
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBuilding * | CBuilding
 */

void __thiscall CBuilding::ReplaceWithNewModel(CBuilding *this,int32 index)

{
  ReplaceWithNewModel(this,index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32032c` | **CALL** | `` | `(ram, 0x43abcc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32032c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| this | CBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320320 | — |
| stmt_0 | StmtNode | call | 0x32032c | 0 |
| expr_1 | ExprNode | None (ram, 0x43abcc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32032c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32032c | (ram, 0x43abcc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x43abcc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32032c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320320\n0x32032c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320320 | 0x32032c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320320\n0x32032f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320320 | 0x32032f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | this | CBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43abcc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReplaceWithNewModel["ReplaceWithNewModel"]
    UndoBuildingSwaps_caller["UndoBuildingSwaps"]
    UndoBuildingSwaps_caller --> ReplaceWithNewModel
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> ReplaceWithNewModel
    Load_caller["Load"]
    Load_caller --> ReplaceWithNewModel
    ReplaceWithNewModel_callee["ReplaceWithNewModel"]
    ReplaceWithNewModel -->|"call"| ReplaceWithNewModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UndoBuildingSwaps` | `CTheScripts` | `0x5163dc` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Load` | `CTheScripts` | `0x67e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReplaceWithNewModel` | `CBuilding` | `0x43abcc` | `0x32032c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51640c` | CTheScripts::UndoBuildingSwaps | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e6ec` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514d9c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CBuilding::ReplaceWithNewModel | CBuilding | DATA | Yes | Yes |

## Class Context: `CBuilding`

```mermaid
classDiagram
    class CBuilding {
        CEntity super_CEntity
        ReplaceWithNewModel()
        CBuilding()
        CBuilding()
        operator_new()
        CBuilding()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924ea0`

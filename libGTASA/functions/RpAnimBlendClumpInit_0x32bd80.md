# Function: `RpAnimBlendClumpInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bd80` |
| **Signature** | `void RpAnimBlendClumpInit(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bd80` .. `0x32bd8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bd80
 * Signature: void RpAnimBlendClumpInit(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpInit @ 0x56a7d4 | (global)
 * TYPE: RpClump * | RpClump
 */

void RpAnimBlendClumpInit(RpClump *pClump)

{
  RpAnimBlendClumpInit(pClump);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bd8c` | **CALL** | `` | `(ram, 0x56a7d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bd8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bd80 | — |
| stmt_0 | StmtNode | call | 0x32bd8c | 0 |
| expr_1 | ExprNode | None (ram, 0x56a7d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bd8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bd8c | (ram, 0x56a7d4, 8)((register, 0x4000, 8)) |  | (ram, 0x56a7d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bd8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd80\n0x32bd8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bd80 | 0x32bd8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd80\n0x32bd8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bd80 | 0x32bd8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56a7d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpInit["RpAnimBlendClumpInit"]
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> RpAnimBlendClumpInit
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> RpAnimBlendClumpInit
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> RpAnimBlendClumpInit
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> RpAnimBlendClumpInit
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> RpAnimBlendClumpInit
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> RpAnimBlendClumpInit
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAnimBlendClumpInit
    CreateAnimAssocGroups_caller["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller --> RpAnimBlendClumpInit
    RpAnimBlendClumpInit_callee["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit -->|"call"| RpAnimBlendClumpInit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `SetModelIndex` | `CCutsceneObject` | `0x650c18` |
| `SetModelIndex` | `CPed` | `0x695998` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` | `0x32bd8c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b4a8` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bb88` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560f00` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561130` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567408` | CAnimManager::CreateAnimAssocGroups | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650c44` | CCutsceneObject::SetModelIndex | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6959bc` | CPed::SetModelIndex | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe48` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RpAnimBlendClumpInit | — | DATA | Yes | Yes |

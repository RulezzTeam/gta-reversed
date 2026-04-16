# Function: `GetAnimHierarchyFromClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3278a0` |
| **Signature** | `RpHAnimHierarchy * GetAnimHierarchyFromClump(RpClump * pClump)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3278a0` .. `0x3278af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3278a0
 * Signature: RpHAnimHierarchy * GetAnimHierarchyFromClump(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromClump @ 0x7f55d4 | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpClump * | RpClump
 */

RpHAnimHierarchy * GetAnimHierarchyFromClump(RpClump *pClump)

{
  RpHAnimHierarchy *pRVar1;
  
  pRVar1 = GetAnimHierarchyFromClump(pClump);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3278ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f55d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3278ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3278a0 | — |
| stmt_0 | StmtNode | call | 0x3278ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f55d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3278ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3278ac | (register, 0x4000, 8) = (ram, 0x7f55d4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f55d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3278ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278a0\n0x3278ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3278a0 | 0x3278ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278a0\n0x3278af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3278a0 | 0x3278af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f55d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimHierarchyFromClump["GetAnimHierarchyFromClump"]
    SetClump_caller["SetClump"]
    SetClump_caller --> GetAnimHierarchyFromClump
    SetClump_caller["SetClump"]
    SetClump_caller --> GetAnimHierarchyFromClump
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> GetAnimHierarchyFromClump
    PreRender_caller["PreRender"]
    PreRender_caller --> GetAnimHierarchyFromClump
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetAnimHierarchyFromClump
    GetAnimHierarchyFromClump_callee["GetAnimHierarchyFromClump"]
    GetAnimHierarchyFromClump -->|"call"| GetAnimHierarchyFromClump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` |
| `SetClump` | `CPedModelInfo` | `0x55d514` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `ProcessControl` | `CCutsceneObject` | `0x650db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromClump` | `—` | `0x7f55d4` | `0x3278ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55b924` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bb40` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650e10` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650f74` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d574` | CPedModelInfo::SetClump | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | GetAnimHierarchyFromClump | — | DATA | Yes | Yes |

# Function: `RtAnimInterpolatorCreateSubInterpolator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322330` |
| **Signature** | `RtAnimInterpolator * RtAnimInterpolatorCreateSubInterpolator(RtAnimInterpolator * parentAnim, RwInt32 startNode, RwInt32 numNodes, RwInt32 maxInterpKeyFrameSize)` |
| **Return Type** | `RtAnimInterpolator *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322330` .. `0x32233f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322330
 * Signature: RtAnimInterpolator * RtAnimInterpolatorCreateSubInterpolator(RtAnimInterpolator * parentAnim, RwInt32 startNode, RwInt32 numNodes, RwInt32 maxInterpKeyFrameSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorCreateSubInterpolator @ 0x388cb4 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

RtAnimInterpolator *
RtAnimInterpolatorCreateSubInterpolator
          (RtAnimInterpolator *parentAnim,RwInt32 startNode,RwInt32 numNodes,
          RwInt32 maxInterpKeyFrameSize)

{
  RtAnimInterpolator *pRVar1;
  
  pRVar1 = RtAnimInterpolatorCreateSubInterpolator
                     (parentAnim,startNode,numNodes,maxInterpKeyFrameSize);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32233c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x388cb4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32233c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| maxInterpKeyFrameSize | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| parentAnim | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| startNode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| numNodes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxInterpKeyFrameSize | typedef RwInt32 sdword | 1 |
| parentAnim | RtAnimInterpolator * | 1 |
| startNode | typedef RwInt32 sdword | 1 |
| numNodes | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtAnimInterpolator * | (register, 0x4000, 8) |
| parentAnim | RtAnimInterpolator * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322330 | — |
| stmt_0 | StmtNode | call | 0x32233c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x388cb4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32233c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32233c | (register, 0x4000, 8) = (ram, 0x388cb4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x388cb4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32233c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322330\n0x32233c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322330 | 0x32233c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322330\n0x32233f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322330 | 0x32233f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxInterpKeyFrameSize | typedef RwInt32 sdword |
| parameter | parentAnim | RtAnimInterpolator * |
| parameter | startNode | typedef RwInt32 sdword |
| parameter | numNodes | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x388cb4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorCreateSubInterpolator["RtAnimInterpolatorCreateSubInterpolator"]
    RpHAnimHierarchyCreateSubHierarchy_caller["RpHAnimHierarchyCreateSubHierarchy"]
    RpHAnimHierarchyCreateSubHierarchy_caller --> RtAnimInterpolatorCreateSubInterpolator
    RtAnimInterpolatorCreateSubInterpolator_callee["RtAnimInterpolatorCreateSubInterpolator"]
    RtAnimInterpolatorCreateSubInterpolator -->|"call"| RtAnimInterpolatorCreateSubInterpolator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpHAnimHierarchyCreateSubHierarchy` | `—` | `0x355580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorCreateSubInterpolator` | `—` | `0x388cb4` | `0x32233c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35563c` | RpHAnimHierarchyCreateSubHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RtAnimInterpolatorCreateSubInterpolator | — | DATA | Yes | Yes |

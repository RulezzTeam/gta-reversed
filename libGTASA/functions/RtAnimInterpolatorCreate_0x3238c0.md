# Function: `RtAnimInterpolatorCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3238c0` |
| **Signature** | `RtAnimInterpolator * RtAnimInterpolatorCreate(RwInt32 numNodes, RwInt32 maxInterpKeyFrameSize)` |
| **Return Type** | `RtAnimInterpolator *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3238c0` .. `0x3238cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3238c0
 * Signature: RtAnimInterpolator * RtAnimInterpolatorCreate(RwInt32 numNodes, RwInt32 maxInterpKeyFrameSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorCreate @ 0x3883d8 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

RtAnimInterpolator * RtAnimInterpolatorCreate(RwInt32 numNodes,RwInt32 maxInterpKeyFrameSize)

{
  RtAnimInterpolator *pRVar1;
  
  pRVar1 = RtAnimInterpolatorCreate(numNodes,maxInterpKeyFrameSize);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3238cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3883d8, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3238cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numNodes | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| maxInterpKeyFrameSize | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numNodes | typedef RwInt32 sdword | 1 |
| maxInterpKeyFrameSize | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtAnimInterpolator * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3238c0 | — |
| stmt_0 | StmtNode | call | 0x3238cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3883d8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3238cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3238cc | (register, 0x4000, 8) = (ram, 0x3883d8, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x3883d8, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x3238cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3238c0\n0x3238cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3238c0 | 0x3238cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3238c0\n0x3238cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3238c0 | 0x3238cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numNodes | typedef RwInt32 sdword |
| parameter | maxInterpKeyFrameSize | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3883d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorCreate["RtAnimInterpolatorCreate"]
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RtAnimInterpolatorCreate
    HAnimCopy_caller["HAnimCopy"]
    HAnimCopy_caller --> RtAnimInterpolatorCreate
    RpHAnimHierarchyCreate_caller["RpHAnimHierarchyCreate"]
    RpHAnimHierarchyCreate_caller --> RtAnimInterpolatorCreate
    RpMaterialSetUVAnim_caller["RpMaterialSetUVAnim"]
    RpMaterialSetUVAnim_caller --> RtAnimInterpolatorCreate
    RpHAnimHierarchyCreateFromHierarchy_caller["RpHAnimHierarchyCreateFromHierarchy"]
    RpHAnimHierarchyCreateFromHierarchy_caller --> RtAnimInterpolatorCreate
    HAnimRead_caller["HAnimRead"]
    HAnimRead_caller --> RtAnimInterpolatorCreate
    RtAnimInterpolatorCreate_callee["RtAnimInterpolatorCreate"]
    RtAnimInterpolatorCreate -->|"call"| RtAnimInterpolatorCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `HAnimCopy` | `—` | `0x354e0c` |
| `RpHAnimHierarchyCreate` | `—` | `0x355390` |
| `RpMaterialSetUVAnim` | `—` | `0x35f580` |
| `RpHAnimHierarchyCreateFromHierarchy` | `—` | `0x35570c` |
| `HAnimRead` | `—` | `0x354fd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorCreate` | `—` | `0x3883d8` | `0x3238cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x354e8c` | HAnimCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3550c8` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3553ec` | RpHAnimHierarchyCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355764` | RpHAnimHierarchyCreateFromHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35edac` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f5c4` | RpMaterialSetUVAnim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RtAnimInterpolatorCreate | — | DATA | Yes | Yes |

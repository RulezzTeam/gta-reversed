# Function: `RpAnimBlendCreateAnimationForHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318ff0` |
| **Signature** | `RpHAnimAnimation * RpAnimBlendCreateAnimationForHierarchy(RpHAnimHierarchy * pHierarchy)` |
| **Return Type** | `RpHAnimAnimation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318ff0` .. `0x318fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318ff0
 * Signature: RpHAnimAnimation * RpAnimBlendCreateAnimationForHierarchy(RpHAnimHierarchy * pHierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendCreateAnimationForHierarchy @ 0x56a460 | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpHAnimAnimation * | RpHAnimAnimation
 */

RpHAnimAnimation * RpAnimBlendCreateAnimationForHierarchy(RpHAnimHierarchy *pHierarchy)

{
  RpHAnimAnimation *pRVar1;
  
  pRVar1 = RpAnimBlendCreateAnimationForHierarchy(pHierarchy);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56a460, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x318ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHierarchy | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pHierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar1 | RpHAnimAnimation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318ff0 | — |
| stmt_0 | StmtNode | call | 0x318ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56a460, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x318ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318ffc | (register, 0x4000, 8) = (ram, 0x56a460, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x56a460, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x318ffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318ff0\n0x318ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318ff0 | 0x318ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318ff0\n0x318fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318ff0 | 0x318fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56a460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendCreateAnimationForHierarchy["RpAnimBlendCreateAnimationForHierarchy"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAnimBlendCreateAnimationForHierarchy
    RpAnimBlendCreateAnimationForHierarchy_callee["RpAnimBlendCreateAnimationForHierarchy"]
    RpAnimBlendCreateAnimationForHierarchy -->|"call"| RpAnimBlendCreateAnimationForHierarchy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendCreateAnimationForHierarchy` | `—` | `0x56a460` | `0x318ffc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55bb60` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpAnimBlendCreateAnimationForHierarchy | — | DATA | Yes | Yes |

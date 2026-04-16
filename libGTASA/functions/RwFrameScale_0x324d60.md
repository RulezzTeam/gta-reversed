# Function: `RwFrameScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324d60` |
| **Signature** | `RwFrame * RwFrameScale(RwFrame * frame, RwV3d * scale, RwOpCombineType combineOp)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324d60` .. `0x324d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324d60
 * Signature: RwFrame * RwFrameScale(RwFrame * frame, RwV3d * scale, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameScale @ 0x3700ec | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwOpCombineType | RwOpCombineType
 */

RwFrame * RwFrameScale(RwFrame *frame,RwV3d *scale,RwOpCombineType combineOp)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameScale(frame,scale,combineOp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3700ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| scale | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| scale | RwV3d * | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324d60 | — |
| stmt_0 | StmtNode | call | 0x324d6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3700ec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324d6c | (register, 0x4000, 8) = (ram, 0x3700ec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3700ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324d6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d60\n0x324d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324d60 | 0x324d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d60\n0x324d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324d60 | 0x324d6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | scale | RwV3d * |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3700ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameScale["RwFrameScale"]
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RwFrameScale
    RwFrameScale_callee["RwFrameScale"]
    RwFrameScale -->|"call"| RwFrameScale_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreInstanceClump` | `—` | `0x641bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameScale` | `—` | `0x3700ec` | `0x324d6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x641c00` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwFrameScale | — | DATA | Yes | Yes |

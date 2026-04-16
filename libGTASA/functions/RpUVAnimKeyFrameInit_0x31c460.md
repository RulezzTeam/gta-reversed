# Function: `RpUVAnimKeyFrameInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c460` |
| **Signature** | `RpUVAnimKeyFrame * RpUVAnimKeyFrameInit(RtAnimAnimation * animation, RpUVAnimKeyFrame * keyFrame, RpUVAnimKeyFrame * prevFrame, RwReal time, RwMatrix * matrix)` |
| **Return Type** | `RpUVAnimKeyFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c460` .. `0x31c46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c460
 * Signature: RpUVAnimKeyFrame * RpUVAnimKeyFrameInit(RtAnimAnimation * animation, RpUVAnimKeyFrame * keyFrame, RpUVAnimKeyFrame * prevFrame, RwReal time, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpUVAnimKeyFrameInit @ 0x35fb28 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpUVAnimKeyFrame * | RpUVAnimKeyFrame
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 */

RpUVAnimKeyFrame *
RpUVAnimKeyFrameInit
          (RtAnimAnimation *animation,RpUVAnimKeyFrame *keyFrame,RpUVAnimKeyFrame *prevFrame,
          RwReal time,RwMatrix *matrix)

{
  RpUVAnimKeyFrame *pRVar1;
  
  pRVar1 = RpUVAnimKeyFrameInit(animation,keyFrame,prevFrame,time,matrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c46c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35fb28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c46c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| time | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| matrix | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| animation | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| keyFrame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| prevFrame | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| time | typedef RwReal float | 1 |
| matrix | RwMatrix * | 1 |
| animation | RtAnimAnimation * | 1 |
| keyFrame | RpUVAnimKeyFrame * | 1 |
| prevFrame | RpUVAnimKeyFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpUVAnimKeyFrame * | (register, 0x4000, 8) |
| animation | RtAnimAnimation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c460 | — |
| stmt_0 | StmtNode | call | 0x31c46c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35fb28, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c46c | (register, 0x4000, 8) = (ram, 0x35fb28, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x35fb28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c46c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c460\n0x31c46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c460 | 0x31c46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c460\n0x31c46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c460 | 0x31c46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | time | typedef RwReal float |
| parameter | matrix | RwMatrix * |
| parameter | animation | RtAnimAnimation * |
| parameter | keyFrame | RpUVAnimKeyFrame * |
| parameter | prevFrame | RpUVAnimKeyFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35fb28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimKeyFrameInit["RpUVAnimKeyFrameInit"]
    CreateDummyAnim_caller["CreateDummyAnim"]
    CreateDummyAnim_caller --> RpUVAnimKeyFrameInit
    RpUVAnimKeyFrameInit_callee["RpUVAnimKeyFrameInit"]
    RpUVAnimKeyFrameInit -->|"call"| RpUVAnimKeyFrameInit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateDummyAnim` | `—` | `0x35fa18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpUVAnimKeyFrameInit` | `—` | `0x35fb28` | `0x31c46c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35faec` | CreateDummyAnim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35fb04` | CreateDummyAnim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RpUVAnimKeyFrameInit | — | DATA | Yes | Yes |

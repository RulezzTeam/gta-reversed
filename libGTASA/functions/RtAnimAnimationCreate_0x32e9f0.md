# Function: `RtAnimAnimationCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e9f0` |
| **Signature** | `RtAnimAnimation * RtAnimAnimationCreate(RwInt32 typeID, RwInt32 numFrames, RwInt32 flags, RwReal duration)` |
| **Return Type** | `RtAnimAnimation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e9f0` .. `0x32e9ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e9f0
 * Signature: RtAnimAnimation * RtAnimAnimationCreate(RwInt32 typeID, RwInt32 numFrames, RwInt32 flags, RwReal duration)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimAnimationCreate @ 0x387f04 | (global)
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RtAnimAnimation *
RtAnimAnimationCreate(RwInt32 typeID,RwInt32 numFrames,RwInt32 flags,RwReal duration)

{
  RtAnimAnimation *pRVar1;
  
  pRVar1 = RtAnimAnimationCreate(typeID,numFrames,flags,duration);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e9fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x387f04, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32e9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| typeID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| numFrames | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| duration | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| typeID | typedef RwInt32 sdword | 1 |
| numFrames | typedef RwInt32 sdword | 1 |
| flags | typedef RwInt32 sdword | 1 |
| duration | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtAnimAnimation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e9f0 | — |
| stmt_0 | StmtNode | call | 0x32e9fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x387f04, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e9fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e9fc | (register, 0x4000, 8) = (ram, 0x387f04, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x387f04, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32e9fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9f0\n0x32e9fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e9f0 | 0x32e9fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9f0\n0x32e9ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e9f0 | 0x32e9ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | typeID | typedef RwInt32 sdword |
| parameter | numFrames | typedef RwInt32 sdword |
| parameter | flags | typedef RwInt32 sdword |
| parameter | duration | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x387f04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationCreate["RtAnimAnimationCreate"]
    RpUVAnimCreate_caller["RpUVAnimCreate"]
    RpUVAnimCreate_caller --> RtAnimAnimationCreate
    CreateDummyAnim_caller["CreateDummyAnim"]
    CreateDummyAnim_caller --> RtAnimAnimationCreate
    RpAnimBlendCreateAnimationForHierarchy_caller["RpAnimBlendCreateAnimationForHierarchy"]
    RpAnimBlendCreateAnimationForHierarchy_caller --> RtAnimAnimationCreate
    RtAnimAnimationCreate_callee["RtAnimAnimationCreate"]
    RtAnimAnimationCreate -->|"call"| RtAnimAnimationCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimCreate` | `—` | `0x35f22c` |
| `CreateDummyAnim` | `—` | `0x35fa18` |
| `RpAnimBlendCreateAnimationForHierarchy` | `—` | `0x56a460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimAnimationCreate` | `—` | `0x387f04` | `0x32e9fc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35fa4c` | CreateDummyAnim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f278` | RpUVAnimCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a488` | RpAnimBlendCreateAnimationForHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RtAnimAnimationCreate | — | DATA | Yes | Yes |

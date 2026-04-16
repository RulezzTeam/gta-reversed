# Function: `RwEngineGetVideoModeInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c8b0` |
| **Signature** | `RwVideoMode * RwEngineGetVideoModeInfo(RwVideoMode * modeinfo, RwInt32 modeIndex)` |
| **Return Type** | `RwVideoMode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c8b0` .. `0x32c8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c8b0
 * Signature: RwVideoMode * RwEngineGetVideoModeInfo(RwVideoMode * modeinfo, RwInt32 modeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineGetVideoModeInfo @ 0x36ea88 | (global)
 * TYPE: RwVideoMode * | RwVideoMode
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwVideoMode * RwEngineGetVideoModeInfo(RwVideoMode *modeinfo,RwInt32 modeIndex)

{
  RwVideoMode *pRVar1;
  
  pRVar1 = RwEngineGetVideoModeInfo(modeinfo,modeIndex);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c8bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36ea88, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32c8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| modeinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| modeIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modeinfo | RwVideoMode * | 1 |
| modeIndex | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwVideoMode * | (register, 0x4000, 8) |
| modeinfo | RwVideoMode * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c8b0 | — |
| stmt_0 | StmtNode | call | 0x32c8bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36ea88, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c8bc | (register, 0x4000, 8) = (ram, 0x36ea88, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x36ea88, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32c8bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8b0\n0x32c8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c8b0 | 0x32c8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8b0\n0x32c8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c8b0 | 0x32c8bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modeinfo | RwVideoMode * |
| parameter | modeIndex | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36ea88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineGetVideoModeInfo["RwEngineGetVideoModeInfo"]
    CameraSize_caller["CameraSize"]
    CameraSize_caller --> RwEngineGetVideoModeInfo
    RwEngineGetVideoModeInfo_callee["RwEngineGetVideoModeInfo"]
    RwEngineGetVideoModeInfo -->|"call"| RwEngineGetVideoModeInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraSize` | `—` | `0x7f7f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineGetVideoModeInfo` | `—` | `0x36ea88` | `0x32c8bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f7fbc` | CameraSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwEngineGetVideoModeInfo | — | DATA | Yes | Yes |

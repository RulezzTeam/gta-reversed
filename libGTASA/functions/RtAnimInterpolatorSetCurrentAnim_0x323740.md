# Function: `RtAnimInterpolatorSetCurrentAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323740` |
| **Signature** | `RwBool RtAnimInterpolatorSetCurrentAnim(RtAnimInterpolator * animI, RtAnimAnimation * anim)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323740` .. `0x32374f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323740
 * Signature: RwBool RtAnimInterpolatorSetCurrentAnim(RtAnimInterpolator * animI, RtAnimAnimation * anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorSetCurrentAnim @ 0x388460 | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RtAnimInterpolatorSetCurrentAnim(RtAnimInterpolator *animI,RtAnimAnimation *anim)

{
  RwBool RVar1;
  
  RVar1 = RtAnimInterpolatorSetCurrentAnim(animI,anim);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32374c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32374c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32374c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animI | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| anim | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animI | RtAnimInterpolator * | 1 |
| anim | RtAnimAnimation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323740 | — |
| stmt_0 | StmtNode | call | 0x32374c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32374c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32374c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32374c | (register, 0x4000, 4) = (ram, 0x388460, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32374c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32374c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323740\n0x32374c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323740 | 0x32374c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323740\n0x32374f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323740 | 0x32374f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animI | RtAnimInterpolator * |
| parameter | anim | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x388460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorSetCurrentAnim["RtAnimInterpolatorSetCurrentAnim"]
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RtAnimInterpolatorSetCurrentAnim
    RpMaterialSetUVAnim_caller["RpMaterialSetUVAnim"]
    RpMaterialSetUVAnim_caller --> RtAnimInterpolatorSetCurrentAnim
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RtAnimInterpolatorSetCurrentAnim
    RtAnimInterpolatorSetCurrentAnim_callee["RtAnimInterpolatorSetCurrentAnim"]
    RtAnimInterpolatorSetCurrentAnim -->|"call"| RtAnimInterpolatorSetCurrentAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `RpMaterialSetUVAnim` | `—` | `0x35f580` |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x388460` | `0x32374c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35edbc` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f5e4` | RpMaterialSetUVAnim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bb70` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RtAnimInterpolatorSetCurrentAnim | — | DATA | Yes | Yes |

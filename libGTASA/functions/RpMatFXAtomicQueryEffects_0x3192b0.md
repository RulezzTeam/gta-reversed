# Function: `RpMatFXAtomicQueryEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3192b0` |
| **Signature** | `RwBool RpMatFXAtomicQueryEffects(RpAtomic * atomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3192b0` .. `0x3192bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3192b0
 * Signature: RwBool RpMatFXAtomicQueryEffects(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXAtomicQueryEffects @ 0x35ab30 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
 */

RwBool RpMatFXAtomicQueryEffects(RpAtomic *atomic)

{
  RwBool RVar1;
  
  RVar1 = RpMatFXAtomicQueryEffects(atomic);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3192bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x35ab30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3192bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3192bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3192b0 | — |
| stmt_0 | StmtNode | call | 0x3192bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x35ab30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3192bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3192bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3192bc | (register, 0x4000, 4) = (ram, 0x35ab30, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x35ab30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3192bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3192bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3192b0\n0x3192bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3192b0 | 0x3192bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3192b0\n0x3192bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3192b0 | 0x3192bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35ab30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXAtomicQueryEffects["RpMatFXAtomicQueryEffects"]
    _rpSkinPipelinesAttach_caller["_rpSkinPipelinesAttach"]
    _rpSkinPipelinesAttach_caller --> RpMatFXAtomicQueryEffects
    PreRender_caller["PreRender"]
    PreRender_caller --> RpMatFXAtomicQueryEffects
    RpMatFXAtomicQueryEffects_callee["RpMatFXAtomicQueryEffects"]
    RpMatFXAtomicQueryEffects -->|"call"| RpMatFXAtomicQueryEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinPipelinesAttach` | `—` | `0x35ca78` |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXAtomicQueryEffects` | `—` | `0x35ab30` | `0x3192bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35caac` | _rpSkinPipelinesAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbe3c` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpMatFXAtomicQueryEffects | — | DATA | Yes | Yes |

# Function: `_rwOpenGLLightsGlobalLightsEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e3a0` |
| **Signature** | `RwBool _rwOpenGLLightsGlobalLightsEnable(RpLightFlag lightFlags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e3a0` .. `0x32e3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e3a0
 * Signature: RwBool _rwOpenGLLightsGlobalLightsEnable(RpLightFlag lightFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLLightsGlobalLightsEnable @ 0x3cc8d8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpLightFlag | RpLightFlag
 */

RwBool _rwOpenGLLightsGlobalLightsEnable(RpLightFlag lightFlags)

{
  RwBool RVar1;
  
  RVar1 = _rwOpenGLLightsGlobalLightsEnable(lightFlags);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e3ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cc8d8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32e3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e3ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| lightFlags | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lightFlags | RpLightFlag | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| lightFlags | RpLightFlag | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e3a0 | — |
| stmt_0 | StmtNode | call | 0x32e3ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3cc8d8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e3ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e3ac | (register, 0x4000, 4) = (ram, 0x3cc8d8, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3cc8d8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32e3ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e3ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e3a0\n0x32e3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e3a0 | 0x32e3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e3a0\n0x32e3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e3a0 | 0x32e3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lightFlags | RpLightFlag |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cc8d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsGlobalLightsEnable["_rwOpenGLLightsGlobalLightsEnable"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB_caller["_rxOpenGLDefaultAllInOneAtomicLightingCB"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB_caller --> _rwOpenGLLightsGlobalLightsEnable
    openglDefaultWorldSectorLightingCB_caller["openglDefaultWorldSectorLightingCB"]
    openglDefaultWorldSectorLightingCB_caller --> _rwOpenGLLightsGlobalLightsEnable
    _rwOpenGLLightsGlobalLightsEnable_callee["_rwOpenGLLightsGlobalLightsEnable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| _rwOpenGLLightsGlobalLightsEnable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLDefaultAllInOneAtomicLightingCB` | `—` | `0x3cbc2c` |
| `openglDefaultWorldSectorLightingCB` | `—` | `0x3cc4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLLightsGlobalLightsEnable` | `—` | `0x3cc8d8` | `0x32e3ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cbc6c` | _rxOpenGLDefaultAllInOneAtomicLightingCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc528` | openglDefaultWorldSectorLightingCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwOpenGLLightsGlobalLightsEnable | — | DATA | Yes | Yes |

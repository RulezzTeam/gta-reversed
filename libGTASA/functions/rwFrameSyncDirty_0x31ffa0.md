# Function: `_rwFrameSyncDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ffa0` |
| **Signature** | `RwBool _rwFrameSyncDirty(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ffa0` .. `0x31ffaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ffa0
 * Signature: RwBool _rwFrameSyncDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameSyncDirty @ 0x373758 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool _rwFrameSyncDirty(void)

{
  RwBool RVar1;
  
  RVar1 = _rwFrameSyncDirty();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ffac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373758, 8)` | Direct function call |
| 1 | `0x31ffac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ffa0 | — |
| stmt_0 | StmtNode | call | 0x31ffac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x373758, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ffac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ffac | (register, 0x4000, 4) = (ram, 0x373758, 8)() | (register, 0x4000, 4) | (ram, 0x373758, 8) | inferred |
| 1 | 0x31ffac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ffa0\n0x31ffac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ffa0 | 0x31ffac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ffa0\n0x31ffaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ffa0 | 0x31ffaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373758, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameSyncDirty["_rwFrameSyncDirty"]
    CameraBeginUpdate_caller["CameraBeginUpdate"]
    CameraBeginUpdate_caller --> _rwFrameSyncDirty
    _rwFrameSyncDirty_callee["_rwFrameSyncDirty"]
    _rwFrameSyncDirty -->|"call"| _rwFrameSyncDirty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraBeginUpdate` | `—` | `0x36e0d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameSyncDirty` | `—` | `0x373758` | `0x31ffac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e0f8` | CameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwFrameSyncDirty | — | DATA | Yes | Yes |

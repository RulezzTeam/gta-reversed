# Function: `_rwDeviceGetHandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e750` |
| **Signature** | `RwDevice * _rwDeviceGetHandle(void)` |
| **Return Type** | `RwDevice *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e750` .. `0x31e75f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e750
 * Signature: RwDevice * _rwDeviceGetHandle(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwDeviceGetHandle @ 0x33ed8c | (global)
 * TYPE: RwDevice * | RwDevice
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwDevice * _rwDeviceGetHandle(void)

{
  RwDevice *pRVar1;
  
  pRVar1 = _rwDeviceGetHandle();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e75c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x33ed8c, 8)` | Direct function call |
| 1 | `0x31e75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwDevice * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e750 | — |
| stmt_0 | StmtNode | call | 0x31e75c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x33ed8c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e75c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e75c | (register, 0x4000, 8) = (ram, 0x33ed8c, 8)() | (register, 0x4000, 8) | (ram, 0x33ed8c, 8) | inferred |
| 1 | 0x31e75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e750\n0x31e75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e750 | 0x31e75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e750\n0x31e75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e750 | 0x31e75f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33ed8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwDeviceGetHandle["_rwDeviceGetHandle"]
    RwEngineOpen_caller["RwEngineOpen"]
    RwEngineOpen_caller --> _rwDeviceGetHandle
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> _rwDeviceGetHandle
    _rwDeviceGetHandle_callee["_rwDeviceGetHandle"]
    _rwDeviceGetHandle -->|"call"| _rwDeviceGetHandle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineOpen` | `—` | `0x36ef70` |
| `_rwOpenGLSystem` | `—` | `0x342f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwDeviceGetHandle` | `—` | `0x33ed8c` | `0x31e75c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36efbc` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343014` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rwDeviceGetHandle | — | DATA | Yes | Yes |

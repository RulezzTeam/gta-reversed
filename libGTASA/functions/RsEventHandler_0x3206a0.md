# Function: `RsEventHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3206a0` |
| **Signature** | `RsEventStatus RsEventHandler(RsEvent event, void * param)` |
| **Return Type** | `RsEventStatus` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3206a0` .. `0x3206af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3206a0
 * Signature: RsEventStatus RsEventHandler(RsEvent event, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsEventHandler @ 0x6d49a4 | (global)
 * TYPE: void * | void
 * TYPE: RsEvent | RsEvent
 * TYPE: RsEventStatus | RsEventStatus
 */

RsEventStatus RsEventHandler(RsEvent event,void *param)

{
  RsEventStatus RVar1;
  
  RVar1 = RsEventHandler(event,param);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3206ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d49a4, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3206ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3206ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| event | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | void * | 1 |
| event | RsEvent | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| event | RsEvent | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3206a0 | — |
| stmt_0 | StmtNode | call | 0x3206ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d49a4, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3206ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3206ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3206ac | (register, 0x4000, 4) = (ram, 0x6d49a4, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6d49a4, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x3206ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3206ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206a0\n0x3206ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3206a0 | 0x3206ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206a0\n0x3206af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3206a0 | 0x3206af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | void * |
| parameter | event | RsEvent |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d49a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsEventHandler["RsEventHandler"]
    DrawQuitGameScreen_caller["DrawQuitGameScreen"]
    DrawQuitGameScreen_caller --> RsEventHandler
    psCameraBeginUpdate_caller["psCameraBeginUpdate"]
    psCameraBeginUpdate_caller --> RsEventHandler
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> RsEventHandler
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> RsEventHandler
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> RsEventHandler
    RsEventHandler_callee["RsEventHandler"]
    RsEventHandler -->|"call"| RsEventHandler_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawQuitGameScreen` | `CMenuManager` | `0x619988` |
| `psCameraBeginUpdate` | `—` | `0x80a80c` |
| `OS_ApplicationStartup` | `—` | `0x80addc` |
| `MainGameFunc` | `—` | `0x80abb0` |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsEventHandler` | `—` | `0x6d49a4` | `0x3206ac` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6199e8` | CMenuManager::DrawQuitGameScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a83c` | psCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ac20` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ad30` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ad3c` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80adf8` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80af18` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80af30` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a39c` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a4d4` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RsEventHandler | — | DATA | Yes | Yes |

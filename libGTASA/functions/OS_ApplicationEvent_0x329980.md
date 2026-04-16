# Function: `OS_ApplicationEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329980` |
| **Signature** | `void OS_ApplicationEvent(OSEventType type, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329980` .. `0x32998f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329980
 * Signature: void OS_ApplicationEvent(OSEventType type, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ApplicationEvent @ 0x80afec | (global)
 * TYPE: OSEventType | OSEventType
 * TYPE: void * | void
 */

void OS_ApplicationEvent(OSEventType type,void *data)

{
  OS_ApplicationEvent(type,data);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32998c` | **CALL** | `` | `(ram, 0x80afec, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32998c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | OSEventType | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329980 | — |
| stmt_0 | StmtNode | call | 0x32998c | 0 |
| expr_1 | ExprNode | None (ram, 0x80afec, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32998c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32998c | (ram, 0x80afec, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x80afec, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32998c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329980\n0x32998c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329980 | 0x32998c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329980\n0x32998f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329980 | 0x32998f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | OSEventType |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80afec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationEvent["OS_ApplicationEvent"]
    OS_KeyboardRequest_caller["OS_KeyboardRequest"]
    OS_KeyboardRequest_caller --> OS_ApplicationEvent
    LIB_InputEvent_caller["LIB_InputEvent"]
    LIB_InputEvent_caller --> OS_ApplicationEvent
    AND_KeyboardSoftClosed_caller["AND_KeyboardSoftClosed"]
    AND_KeyboardSoftClosed_caller --> OS_ApplicationEvent
    LIB_GameServiceUpdate_caller["LIB_GameServiceUpdate"]
    LIB_GameServiceUpdate_caller --> OS_ApplicationEvent
    OS_KeyboardIsSoftVisible_caller["OS_KeyboardIsSoftVisible"]
    OS_KeyboardIsSoftVisible_caller --> OS_ApplicationEvent
    AND_TouchEvent_caller["AND_TouchEvent"]
    AND_TouchEvent_caller --> OS_ApplicationEvent
    AND_GamepadUpdate_caller["AND_GamepadUpdate"]
    AND_GamepadUpdate_caller --> OS_ApplicationEvent
    NVImeClosed_caller["NVImeClosed"]
    NVImeClosed_caller --> OS_ApplicationEvent
    AND_BillingUpdate_caller["AND_BillingUpdate"]
    AND_BillingUpdate_caller --> OS_ApplicationEvent
    Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange_caller["Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange"]
    Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange_caller --> OS_ApplicationEvent
    android_sigaction_caller["android_sigaction"]
    android_sigaction_caller --> OS_ApplicationEvent
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> OS_ApplicationEvent
    ProcessEvents_caller["ProcessEvents"]
    ProcessEvents_caller --> OS_ApplicationEvent
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    OS_ApplicationEvent -->|"call"| OS_ApplicationEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_KeyboardRequest` | `—` | `0x41ddec` |
| `LIB_InputEvent` | `—` | `0x41cf84` |
| `AND_KeyboardSoftClosed` | `—` | `0x41dffc` |
| `LIB_GameServiceUpdate` | `—` | `0x4235a4` |
| `OS_KeyboardIsSoftVisible` | `—` | `0x41dea4` |
| `AND_TouchEvent` | `—` | `0x41ec0c` |
| `AND_GamepadUpdate` | `—` | `0x41ccd4` |
| `NVImeClosed` | `—` | `0x427e68` |
| `AND_BillingUpdate` | `—` | `0x41fb34` |
| `Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange` | `—` | `0x4335d8` |
| `android_sigaction` | `—` | `0x427eb0` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `ProcessEvents` | `—` | `0x41e778` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ApplicationEvent` | `—` | `0x80afec` | `0x32998c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41cd84` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41de44` | OS_KeyboardRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41de88` | OS_KeyboardRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41def0` | OS_KeyboardIsSoftVisible | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e01c` | AND_KeyboardSoftClosed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ee5c` | AND_TouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f298` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f440` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f504` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fbf8` | AND_BillingUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423690` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4236b0` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4236d0` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4236f8` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423724` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42374c` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42377c` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427e88` | NVImeClosed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427ef8` | android_sigaction | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433600` | Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d694` | LIB_InputEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e940` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e970` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e984` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_ApplicationEvent | — | DATA | Yes | Yes |

# Function: `OS_ThreadLaunch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ad0` |
| **Signature** | `OSThreadHandle OS_ThreadLaunch(OSThreadFunction function, void * functionData, uint processorAffinity, char * threadName, int joinable, OSThreadPriority priority)` |
| **Return Type** | `typedef OSThreadHandle void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ad0` .. `0x319adf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ad0
 * Signature: OSThreadHandle OS_ThreadLaunch(OSThreadFunction function, void * functionData, uint processorAffinity, char * threadName, int joinable, OSThreadPriority priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadLaunch @ 0x421b78 | (global)
 * TYPE: typedef OSThreadHandle void * | typedef OSThreadHandle void
 * TYPE: typedef OSThreadFunction _func_uint_void_ptr * | typedef OSThreadFunction _func_uint_void_ptr
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: OSThreadPriority | OSThreadPriority
 */

OSThreadHandle
OS_ThreadLaunch(OSThreadFunction function,void *functionData,uint processorAffinity,char *threadName
               ,int joinable,OSThreadPriority priority)

{
  OSThreadHandle pvVar1;
  
  pvVar1 = OS_ThreadLaunch(function,functionData,processorAffinity,threadName,joinable,priority);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x421b78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| function | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| functionData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| processorAffinity | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| threadName | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| joinable | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| priority | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| function | typedef OSThreadFunction _func_uint_void_ptr * | 1 |
| functionData | void * | 1 |
| processorAffinity | uint | 1 |
| threadName | char * | 1 |
| joinable | int | 1 |
| priority | OSThreadPriority | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | typedef OSThreadHandle void * | (register, 0x4000, 8) |
| function | typedef OSThreadFunction _func_uint_void_ptr * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319ad0 | — |
| stmt_0 | StmtNode | call | 0x319adc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x421b78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319adc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319adc | (register, 0x4000, 8) = (ram, 0x421b78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4)) | (register, 0x4000, 8) | (ram, 0x421b78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319adc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ad0\n0x319adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ad0 | 0x319adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ad0\n0x319adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ad0 | 0x319adf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | function | typedef OSThreadFunction _func_uint_v... |
| parameter | functionData | void * |
| parameter | processorAffinity | uint |
| parameter | threadName | char * |
| parameter | joinable | int |
| parameter | priority | OSThreadPriority |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421b78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadLaunch["OS_ThreadLaunch"]
    CdStreamInitThread_caller["CdStreamInitThread"]
    CdStreamInitThread_caller --> OS_ThreadLaunch
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_ThreadLaunch
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_ThreadLaunch
    CAEMP3BankLoader_caller["CAEMP3BankLoader"]
    CAEMP3BankLoader_caller --> OS_ThreadLaunch
    OS_ApplicationTick_caller["OS_ApplicationTick"]
    OS_ApplicationTick_caller --> OS_ThreadLaunch
    StartDownload_caller["StartDownload"]
    StartDownload_caller --> OS_ThreadLaunch
    OS_ThreadLaunch_callee["OS_ThreadLaunch"]
    OS_ThreadLaunch -->|"call"| OS_ThreadLaunch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamInitThread` | `—` | `0x48a900` |
| `Initialize` | `RenderQueue` | `0x367c44` |
| `Initialise` | `CAEStreamThread` | `0x586a98` |
| `CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x4379a4` |
| `OS_ApplicationTick` | `—` | `0x80af48` |
| `StartDownload` | `—` | `0x452f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadLaunch` | `—` | `0x421b78` | `0x319adc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48a9d0` | CdStreamInitThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367cb8` | RenderQueue::Initialize | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437a20` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453028` | StartDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586b54` | CAEStreamThread::Initialise | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80afa0` | OS_ApplicationTick | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | OS_ThreadLaunch | — | DATA | Yes | Yes |

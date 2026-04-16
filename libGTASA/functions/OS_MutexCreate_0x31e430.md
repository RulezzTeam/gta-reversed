# Function: `OS_MutexCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e430` |
| **Signature** | `OSMutex OS_MutexCreate(char * name)` |
| **Return Type** | `typedef OSMutex void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e430` .. `0x31e43f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e430
 * Signature: OSMutex OS_MutexCreate(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexCreate @ 0x41b4c0 | (global)
 * TYPE: char * | char
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 */

OSMutex OS_MutexCreate(char *name)

{
  OSMutex pvVar1;
  
  pvVar1 = OS_MutexCreate(name);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41b4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e43c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| name | char * | (register, 0x4000, 8) |
| pvVar1 | typedef OSMutex void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e430 | — |
| stmt_0 | StmtNode | call | 0x31e43c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41b4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e43c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e43c | (register, 0x4000, 8) = (ram, 0x41b4c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x41b4c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e43c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e430\n0x31e43c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e430 | 0x31e43c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e430\n0x31e43f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e430 | 0x31e43f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b4c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_MutexCreate["OS_MutexCreate"]
    CdStreamInitThread_caller["CdStreamInitThread"]
    CdStreamInitThread_caller --> OS_MutexCreate
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_MutexCreate
    CAEMP3BankLoader_caller["CAEMP3BankLoader"]
    CAEMP3BankLoader_caller --> OS_MutexCreate
    RenderQueue_caller["RenderQueue"]
    RenderQueue_caller --> OS_MutexCreate
    InitOpenALListener_caller["InitOpenALListener"]
    InitOpenALListener_caller --> OS_MutexCreate
    OS_MutexCreate_callee["OS_MutexCreate"]
    OS_MutexCreate -->|"call"| OS_MutexCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamInitThread` | `—` | `0x48a900` |
| `Initialise` | `CAEStreamThread` | `0x586a98` |
| `CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x4379a4` |
| `RenderQueue` | `RenderQueue` | `0x366f94` |
| `InitOpenALListener` | `CAEAudioHardware` | `0x56c9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexCreate` | `—` | `0x41b4c0` | `0x31e43c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366fb8` | RenderQueue::RenderQueue | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a93c` | CdStreamInitThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4379f0` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ca94` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586b1c` | CAEStreamThread::Initialise | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586b2c` | CAEStreamThread::Initialise | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | OS_MutexCreate | — | DATA | Yes | Yes |

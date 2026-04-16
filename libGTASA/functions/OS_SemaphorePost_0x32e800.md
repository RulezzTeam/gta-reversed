# Function: `OS_SemaphorePost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e800` |
| **Signature** | `void OS_SemaphorePost(OSSemaphore onSem)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e800` .. `0x32e80f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e800
 * Signature: void OS_SemaphorePost(OSSemaphore onSem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphorePost @ 0x421efc | (global)
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 */

void OS_SemaphorePost(OSSemaphore onSem)

{
  OS_SemaphorePost(onSem);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e80c` | **CALL** | `` | `(ram, 0x421efc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e80c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| onSem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| onSem | typedef OSSemaphore void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e800 | — |
| stmt_0 | StmtNode | call | 0x32e80c | 0 |
| expr_1 | ExprNode | None (ram, 0x421efc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e80c | (ram, 0x421efc, 8)((register, 0x4000, 8)) |  | (ram, 0x421efc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e80c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e800\n0x32e80c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e800 | 0x32e80c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e800\n0x32e80f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e800 | 0x32e80f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | onSem | typedef OSSemaphore void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421efc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphorePost["OS_SemaphorePost"]
    CdStreamRead_caller["CdStreamRead"]
    CdStreamRead_caller --> OS_SemaphorePost
    GraphicsThread_caller["GraphicsThread"]
    GraphicsThread_caller --> OS_SemaphorePost
    CdStreamThread_caller["CdStreamThread"]
    CdStreamThread_caller --> OS_SemaphorePost
    AddLoaderTask_caller["AddLoaderTask"]
    AddLoaderTask_caller --> OS_SemaphorePost
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> OS_SemaphorePost
    Start_caller["Start"]
    Start_caller --> OS_SemaphorePost
    OS_SemaphorePost_callee["OS_SemaphorePost"]
    OS_SemaphorePost -->|"call"| OS_SemaphorePost_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamRead` | `—` | `0x48acb8` |
| `GraphicsThread` | `—` | `0x367968` |
| `CdStreamThread` | `—` | `0x48aa00` |
| `AddLoaderTask` | `—` | `0x43764c` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |
| `Start` | `CAEStreamThread` | `0x586c38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphorePost` | `—` | `0x421efc` | `0x32e80c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x367ac0` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367b48` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437a80` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aacc` | CdStreamThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ad70` | CdStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437724` | AddLoaderTask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586c48` | CAEStreamThread::Start | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OS_SemaphorePost | — | DATA | Yes | Yes |

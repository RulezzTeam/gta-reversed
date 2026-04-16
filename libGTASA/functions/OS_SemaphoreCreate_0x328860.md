# Function: `OS_SemaphoreCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328860` |
| **Signature** | `OSSemaphore OS_SemaphoreCreate(void)` |
| **Return Type** | `typedef OSSemaphore void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328860` .. `0x32886f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328860
 * Signature: OSSemaphore OS_SemaphoreCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphoreCreate @ 0x421ec0 | (global)
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OSSemaphore OS_SemaphoreCreate(void)

{
  OSSemaphore pvVar1;
  
  pvVar1 = OS_SemaphoreCreate();
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32886c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x421ec0, 8)` | Direct function call |
| 1 | `0x32886c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | typedef OSSemaphore void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328860 | — |
| stmt_0 | StmtNode | call | 0x32886c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x421ec0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32886c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32886c | (register, 0x4000, 8) = (ram, 0x421ec0, 8)() | (register, 0x4000, 8) | (ram, 0x421ec0, 8) | inferred |
| 1 | 0x32886c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328860\n0x32886c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328860 | 0x32886c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328860\n0x32886f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328860 | 0x32886f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421ec0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphoreCreate["OS_SemaphoreCreate"]
    CdStreamInitThread_caller["CdStreamInitThread"]
    CdStreamInitThread_caller --> OS_SemaphoreCreate
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_SemaphoreCreate
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_SemaphoreCreate
    CAEMP3BankLoader_caller["CAEMP3BankLoader"]
    CAEMP3BankLoader_caller --> OS_SemaphoreCreate
    OS_SemaphoreCreate_callee["OS_SemaphoreCreate"]
    OS_SemaphoreCreate -->|"call"| OS_SemaphoreCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamInitThread` | `—` | `0x48a900` |
| `Initialize` | `RenderQueue` | `0x367c44` |
| `Initialise` | `CAEStreamThread` | `0x586a98` |
| `CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x4379a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphoreCreate` | `—` | `0x421ec0` | `0x32886c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48a92c` | CdStreamInitThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a99c` | CdStreamInitThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367c78` | RenderQueue::Initialize | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367c88` | RenderQueue::Initialize | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4379d8` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586b0c` | CAEStreamThread::Initialise | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_SemaphoreCreate | — | DATA | Yes | Yes |

# Function: `syscall`

> **Qualified Name:** `<EXTERNAL>::syscall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ce60` |
| **Signature** | `long syscall(long __sysno, ...)` |
| **Return Type** | `long` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ce60` .. `0x32ce6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ce60
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: long syscall(long __sysno, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: syscall @ 0xe3e6d8 | <EXTERNAL>
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
  lVar1 = syscall(__sysno);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ce6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e6d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ce6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __sysno | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __sysno | long | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar1 | long | (register, 0x4000, 8) |
| __sysno | long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ce60 | — |
| stmt_0 | StmtNode | call | 0x32ce6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e6d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ce6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ce6c | (register, 0x4000, 8) = (ram, 0xe3e6d8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e6d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ce6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce60\n0x32ce6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ce60 | 0x32ce6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce60\n0x32ce6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ce60 | 0x32ce6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __sysno | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e6d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    syscall["syscall"]
    AND_CurrentThreadAffinityMask_caller["AND_CurrentThreadAffinityMask"]
    AND_CurrentThreadAffinityMask_caller --> syscall
    ANDRunThread_caller["ANDRunThread"]
    ANDRunThread_caller --> syscall
    syscall_callee["syscall"]
    syscall -->|"call"| syscall_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_CurrentThreadAffinityMask` | `—` | `0x4219f4` |
| `ANDRunThread` | `—` | `0x421a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `syscall` | `<EXTERNAL>` | `0xe3e6d8` | `0x32ce6c` | No | Yes | syscall |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x421a28` | AND_CurrentThreadAffinityMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421a7c` | AND_CurrentThreadAffinityMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421acc` | ANDRunThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421b20` | ANDRunThread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::syscall | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```


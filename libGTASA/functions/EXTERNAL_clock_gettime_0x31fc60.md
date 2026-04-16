# Function: `clock_gettime`

> **Qualified Name:** `<EXTERNAL>::clock_gettime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc60` |
| **Signature** | `int clock_gettime(clockid_t __clock_id, timespec * __tp)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc60` .. `0x31fc6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc60
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int clock_gettime(clockid_t __clock_id, timespec * __tp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: clock_gettime @ 0xe3e290 | <EXTERNAL>
 * TYPE: timespec * | timespec
 * TYPE: int | int
 * TYPE: typedef clockid_t __clockid_t | typedef clockid_t __clockid_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e290, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31fc6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31fc6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __tp | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| __clock_id | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __tp | timespec * | 1 |
| __clock_id | typedef clockid_t __clockid_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| __clock_id | typedef clockid_t __clockid_t | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fc60 | — |
| stmt_0 | StmtNode | call | 0x31fc6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e290, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fc6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fc6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc6c | (register, 0x4000, 4) = (ram, 0xe3e290, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e290, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31fc6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31fc6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc60\n0x31fc6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc60 | 0x31fc6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc60\n0x31fc6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc60 | 0x31fc6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __tp | timespec * |
| parameter | __clock_id | typedef clockid_t __clockid_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e290, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    clock_gettime["clock_gettime"]
    timeGetTime_caller["timeGetTime"]
    timeGetTime_caller --> clock_gettime
    OS_GetDateTime_caller["OS_GetDateTime"]
    OS_GetDateTime_caller --> clock_gettime
    clock_gettime_callee["clock_gettime"]
    clock_gettime -->|"call"| clock_gettime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `timeGetTime` | `—` | `0x4155bc` |
| `OS_GetDateTime` | `—` | `0x422028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `clock_gettime` | `<EXTERNAL>` | `0xe3e290` | `0x31fc6c` | No | Yes | clock_gettime |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4155e4` | timeGetTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4155fc` | timeGetTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422044` | OS_GetDateTime | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::clock_gettime | <EXTERNAL> | DATA | Yes | Yes |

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


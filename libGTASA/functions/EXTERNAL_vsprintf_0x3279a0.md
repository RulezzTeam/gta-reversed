# Function: `vsprintf`

> **Qualified Name:** `<EXTERNAL>::vsprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3279a0` |
| **Signature** | `int vsprintf(char * __s, char * __format, __gnuc_va_list __arg)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3279a0` .. `0x3279af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3279a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int vsprintf(char * __s, char * __format, __gnuc_va_list __arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: vsprintf @ 0xe3e510 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef __gnuc_va_list void * | typedef __gnuc_va_list void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsprintf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsprintf(__s,__format,__arg);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3279ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e510, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3279ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3279ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __format | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __arg | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s | char * | 1 |
| __format | char * | 1 |
| __arg | typedef __gnuc_va_list void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3279a0 | — |
| stmt_0 | StmtNode | call | 0x3279ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e510, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3279ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3279ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3279ac | (register, 0x4000, 4) = (ram, 0xe3e510, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0xe3e510, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3279ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3279ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3279a0\n0x3279ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3279a0 | 0x3279ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3279a0\n0x3279af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3279a0 | 0x3279af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s | char * |
| parameter | __format | char * |
| parameter | __arg | typedef __gnuc_va_list void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e510, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    vsprintf["vsprintf"]
    NVDefaultLogInfo_caller["NVDefaultLogInfo"]
    NVDefaultLogInfo_caller --> vsprintf
    NVDefaultLogTrace_caller["NVDefaultLogTrace"]
    NVDefaultLogTrace_caller --> vsprintf
    NVDefaultLogError_caller["NVDefaultLogError"]
    NVDefaultLogError_caller --> vsprintf
    NVDefaultLogFatal_caller["NVDefaultLogFatal"]
    NVDefaultLogFatal_caller --> vsprintf
    NVDefaultLog_caller["NVDefaultLog"]
    NVDefaultLog_caller --> vsprintf
    NVDefaultLogWarn_caller["NVDefaultLogWarn"]
    NVDefaultLogWarn_caller --> vsprintf
    gzprintf_caller["gzprintf"]
    gzprintf_caller --> vsprintf
    NVDefaultLogDebug_caller["NVDefaultLogDebug"]
    NVDefaultLogDebug_caller --> vsprintf
    SetSummary_caller["SetSummary"]
    SetSummary_caller --> vsprintf
    vsprintf_callee["vsprintf"]
    vsprintf -->|"call"| vsprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVDefaultLogInfo` | `—` | `0x42ec64` |
| `NVDefaultLogTrace` | `—` | `0x42f110` |
| `NVDefaultLogError` | `—` | `0x42ee44` |
| `NVDefaultLogFatal` | `—` | `0x42ef34` |
| `NVDefaultLog` | `—` | `0x42e904` |
| `NVDefaultLogWarn` | `—` | `0x42ed54` |
| `gzprintf` | `—` | `0x3b13c4` |
| `NVDefaultLogDebug` | `—` | `0x42eb74` |
| `SetSummary` | `CBug` | `0x59d394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `vsprintf` | `<EXTERNAL>` | `0xe3e510` | `0x3279ac` | No | Yes | vsprintf |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b1448` | gzprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e9b0` | NVDefaultLog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ec10` | NVDefaultLogDebug | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ed00` | NVDefaultLogInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42edf0` | NVDefaultLogWarn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42eee0` | NVDefaultLogError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42efd0` | NVDefaultLogFatal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f1ac` | NVDefaultLogTrace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d41c` | CBug::SetSummary | CBug | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::vsprintf | <EXTERNAL> | DATA | Yes | Yes |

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


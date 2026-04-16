# Function: `pthread_once`

> **Qualified Name:** `<EXTERNAL>::pthread_once`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ce40` |
| **Signature** | `int pthread_once(pthread_once_t * __once_control, __init_routine * __init_routine)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ce40` .. `0x32ce4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ce40
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_once(pthread_once_t * __once_control, __init_routine * __init_routine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_once @ 0xe3e6d0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: pthread_once_t * | pthread_once_t
 * TYPE: __init_routine * | __init_routine
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;
  
  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ce4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e6d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ce4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ce4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __once_control | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __init_routine | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __once_control | pthread_once_t * | 1 |
| __init_routine | __init_routine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ce40 | — |
| stmt_0 | StmtNode | call | 0x32ce4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e6d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ce4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ce4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ce4c | (register, 0x4000, 4) = (ram, 0xe3e6d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e6d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ce4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ce4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce40\n0x32ce4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ce40 | 0x32ce4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce40\n0x32ce4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ce40 | 0x32ce4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __once_control | pthread_once_t * |
| parameter | __init_routine | __init_routine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e6d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_once["pthread_once"]
    alcGetString_caller["alcGetString"]
    alcGetString_caller --> pthread_once
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> pthread_once
    alcCaptureOpenDevice_caller["alcCaptureOpenDevice"]
    alcCaptureOpenDevice_caller --> pthread_once
    alcLoopbackOpenDeviceSOFT_caller["alcLoopbackOpenDeviceSOFT"]
    alcLoopbackOpenDeviceSOFT_caller --> pthread_once
    pthread_once_callee["pthread_once"]
    pthread_once -->|"call"| pthread_once_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcGetString` | `—` | `0x3fa4ac` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `alcLoopbackOpenDeviceSOFT` | `—` | `0x3ff76c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_once` | `<EXTERNAL>` | `0xe3e6d0` | `0x32ce4c` | No | Yes | pthread_once |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3fa4fc` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa79c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd01c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fecc8` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff790` | alcLoopbackOpenDeviceSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa970` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fab00` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::pthread_once | <EXTERNAL> | DATA | Yes | Yes |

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


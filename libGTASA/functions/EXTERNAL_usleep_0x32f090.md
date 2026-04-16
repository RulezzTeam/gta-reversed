# Function: `usleep`

> **Qualified Name:** `<EXTERNAL>::usleep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f090` |
| **Signature** | `int usleep(__useconds_t __useconds)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f090` .. `0x32f09f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f090
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int usleep(__useconds_t __useconds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: usleep @ 0xe3e7b8 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: typedef __useconds_t uint | typedef __useconds_t uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f09c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e7b8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32f09c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f09c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| __useconds | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __useconds | typedef __useconds_t uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| __useconds | typedef __useconds_t uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f090 | — |
| stmt_0 | StmtNode | call | 0x32f09c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e7b8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f09c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f09c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f09c | (register, 0x4000, 4) = (ram, 0xe3e7b8, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0xe3e7b8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32f09c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f09c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f090\n0x32f09c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f090 | 0x32f09c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f090\n0x32f09f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f090 | 0x32f09f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __useconds | typedef __useconds_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    usleep["usleep"]
    Open_caller["Open"]
    Open_caller --> usleep
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> usleep
    thread_function_caller["thread_function"]
    thread_function_caller --> usleep
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> usleep
    OpenFromStorage_caller["OpenFromStorage"]
    OpenFromStorage_caller --> usleep
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> usleep
    OS_SystemCheckPause_caller["OS_SystemCheckPause"]
    OS_SystemCheckPause_caller --> usleep
    usleep_callee["usleep"]
    usleep -->|"call"| usleep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Open` | `ZIPFile` | `0x426b64` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `thread_function` | `—` | `0x41a3e8` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `OpenFromStorage` | `ZIPFile` | `0x41be44` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `OS_SystemCheckPause` | `—` | `0x41fd8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `usleep` | `<EXTERNAL>` | `0xe3e7b8` | `0x32f09c` | No | Yes | usleep |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41a67c` | thread_function | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bb14` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41be9c` | ZIPFile::OpenFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f398` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42099c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fdc8` | OS_SystemCheckPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fde4` | OS_SystemCheckPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fe08` | OS_ThreadSleep | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x426bb0` | ZIPFile::Open | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::usleep | <EXTERNAL> | DATA | Yes | Yes |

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


# Function: `GetJavaVM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320470` |
| **Signature** | `JavaVM.conflict * GetJavaVM(void)` |
| **Return Type** | `JavaVM.conflict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320470` .. `0x32047f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320470
 * Signature: JavaVM.conflict * GetJavaVM(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetJavaVM @ 0x427ea0 | (global)
 * TYPE: JavaVM.conflict * | JavaVM.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

JavaVM_conflict * GetJavaVM(void)

{
  JavaVM_conflict *pJVar1;
  
  pJVar1 = GetJavaVM();
  return pJVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32047c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x427ea0, 8)` | Direct function call |
| 1 | `0x32047c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pJVar1 | JavaVM.conflict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320470 | — |
| stmt_0 | StmtNode | call | 0x32047c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x427ea0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32047c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32047c | (register, 0x4000, 8) = (ram, 0x427ea0, 8)() | (register, 0x4000, 8) | (ram, 0x427ea0, 8) | inferred |
| 1 | 0x32047c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320470\n0x32047c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320470 | 0x32047c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320470\n0x32047f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320470 | 0x32047f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x427ea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetJavaVM["GetJavaVM"]
    alcGetJavaVM_caller["alcGetJavaVM"]
    alcGetJavaVM_caller --> GetJavaVM
    android_open_playback_caller["android_open_playback"]
    android_open_playback_caller --> GetJavaVM
    thread_function_caller["thread_function"]
    thread_function_caller --> GetJavaVM
    OpenAL_Android_Init_caller["OpenAL_Android_Init"]
    OpenAL_Android_Init_caller --> GetJavaVM
    alc_audiotrack_deinit_caller["alc_audiotrack_deinit"]
    alc_audiotrack_deinit_caller --> GetJavaVM
    GetJavaVM_callee["GetJavaVM"]
    GetJavaVM -->|"call"| GetJavaVM_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcGetJavaVM` | `—` | `0x413728` |
| `android_open_playback` | `—` | `0x41a024` |
| `thread_function` | `—` | `0x41a3e8` |
| `OpenAL_Android_Init` | `—` | `0x4136e4` |
| `alc_audiotrack_deinit` | `—` | `0x414200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetJavaVM` | `—` | `0x427ea0` | `0x32047c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4136f0` | OpenAL_Android_Init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413740` | alcGetJavaVM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x414218` | alc_audiotrack_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a04c` | android_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a424` | thread_function | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | GetJavaVM | — | DATA | Yes | Yes |

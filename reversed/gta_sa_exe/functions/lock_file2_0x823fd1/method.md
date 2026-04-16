# Function: `__lock_file2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823fd1` |
| **Signature** | `void __lock_file2(int _Index, void * _File)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __lock_file2

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Index | int | stack[4] |
| 1 | _File | void * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x823fd1\n0x823fd8"]
    BB1["Block 1\n0x823fe5\n0x823ff3"]
    BB2["Block 2\n0x823fda\n0x823fe4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823fd1 | 0x823fd8 | 0 | 2 |
| 1 | 0x823fe5 | 0x823ff3 | 1 | 0 |
| 2 | 0x823fda | 0x823fe4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Index` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Index | int |
| parameter | _File | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8580ec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __lock_file2["__lock_file2"]
    FUN_0082b206_caller["FUN_0082b206"]
    FUN_0082b206_caller --> __lock_file2
    flsall_caller["flsall"]
    flsall_caller --> __lock_file2
    FID_conflict__wprintf_caller["FID_conflict:_wprintf"]
    FID_conflict__wprintf_caller --> __lock_file2
    __lock_callee["__lock"]
    __lock_file2 -->|"call"| __lock_callee
    None_callee[""]
    __lock_file2 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082b206` | `—` | `0x82b206` |
| `flsall` | `—` | `0x823db1` |
| `FID_conflict:_wprintf` | `—` | `0x821982` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x823fde` | No | No |  |
| `0x8580ec` | `—` | `0x8580ec` | `0x823fed` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821996` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b26c` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823df5` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |

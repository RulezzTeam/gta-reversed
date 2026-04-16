# Function: `_fclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82318b` |
| **Signature** | `int _fclose(FILE * _File)` |
| **Return Type** | `int` |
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
 _fclose

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x82318b\n0x8231a2"]
    BB1["Block 1\n0x8231b1\n0x8231cf"]
    BB2["Block 2\n0x8231a4\n0x8231a4"]
    BB3["Block 3\n0x8231a8\n0x8231b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82318b | 0x8231a2 | 0 | 2 |
| 1 | 0x8231b1 | 0x8231cf | 1 | 1 |
| 2 | 0x8231a4 | 0x8231a4 | 1 | 1 |
| 3 | 0x8231a8 | 0x8231b0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `iStack_20` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x823fa2, 8) |
| call_arg | callee: (ram, 0x82313f, 8) |
| call_arg | callee: (ram, 0x8231d4, 8) |

## Call Graph

```mermaid
flowchart LR
    _fclose["_fclose"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> _fclose
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> _fclose
    FUN_00538890_caller["FUN_00538890"]
    FUN_00538890_caller --> _fclose
    FUN_0082c303_caller["FUN_0082c303"]
    FUN_0082c303_caller --> _fclose
    __lock_file_callee["__lock_file"]
    _fclose -->|"call"| __lock_file_callee
    FUN_0082313f_callee["FUN_0082313f"]
    _fclose -->|"call"| FUN_0082313f_callee
    FUN_008231d4_callee["FUN_008231d4"]
    _fclose -->|"call"| FUN_008231d4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_00538890` | `—` | `0x538890` |
| `FUN_0082c303` | `—` | `0x82c303` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock_file` | `—` | `0x823fa2` | `0x8231b2` | No | No |  |
| `FUN_0082313f` | `—` | `0x82313f` | `0x8231bd` | No | No |  |
| `FUN_008231d4` | `—` | `0x8231d4` | `0x8231ca` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5389d0` | _fclose | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5388dc` | FUN_00538890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e1e6` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c345` | FUN_0082c303 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804165` | FUN_00804140 | — | DATA | No | Yes |
| `0x705375` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

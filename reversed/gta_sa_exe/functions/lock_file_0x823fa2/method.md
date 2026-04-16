# Function: `__lock_file`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823fa2` |
| **Signature** | `void __lock_file(FILE * _File)` |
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
 __lock_file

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
    BB0["Block 0\n0x823fa2\n0x823fad"]
    BB1["Block 1\n0x823faf\n0x823fb4"]
    BB2["Block 2\n0x823fc6\n0x823fd0"]
    BB3["Block 3\n0x823fb6\n0x823fc5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823fa2 | 0x823fad | 0 | 2 |
| 1 | 0x823faf | 0x823fb4 | 1 | 2 |
| 2 | 0x823fc6 | 0x823fd0 | 2 | 0 |
| 3 | 0x823fb6 | 0x823fc5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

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
    __lock_file["__lock_file"]
    _fseek_caller["_fseek"]
    _fseek_caller --> __lock_file
    FUN_00823798_caller["FUN_00823798"]
    FUN_00823798_caller --> __lock_file
    _fwrite_caller["_fwrite"]
    _fwrite_caller --> __lock_file
    _fflush_caller["_fflush"]
    _fflush_caller --> __lock_file
    _fread_caller["_fread"]
    _fread_caller --> __lock_file
    _fwprintf_caller["_fwprintf"]
    _fwprintf_caller --> __lock_file
    _fclose_caller["_fclose"]
    _fclose_caller --> __lock_file
    __lock_callee["__lock"]
    __lock_file -->|"call"| __lock_callee
    None_callee[""]
    __lock_file -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fseek` | `—` | `0x82374f` |
| `FUN_00823798` | `—` | `0x823798` |
| `_fwrite` | `—` | `0x823674` |
| `_fflush` | `—` | `0x823e86` |
| `_fread` | `—` | `0x823521` |
| `_fwprintf` | `—` | `0x823a30` |
| `_fclose` | `—` | `0x82318b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x823fbf` | No | No |  |
| `0x8580ec` | `—` | `0x8580ec` | `0x823fca` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8231b2` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823530` | _fread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82375e` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8237bd` | FUN_00823798 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823683` | _fwrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a43` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823ea5` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826270` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8262d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

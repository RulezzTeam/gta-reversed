# Function: `_wcscat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa8ac` |
| **Signature** | `wchar_t * _wcscat(wchar_t * _Dest, wchar_t * _Source)` |
| **Return Type** | `wchar_t *` |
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
 _wcscat

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | wchar_t * | stack[4] |
| 1 | _Source | wchar_t * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa8ac\n0x12aa8b6"]
    BB1["Block 1\n0x12aa8b6\n0x12aa8b6"]
    BB2["Block 2\n0x12aa8b8\n0x12aa8be"]
    BB3["Block 3\n0x12aa8c5\n0x12aa8d2"]
    BB4["Block 4\n0x12aa8d4\n0x12aa8d5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa8ac | 0x12aa8b6 | 0 | 1 |
| 1 | 0x12aa8b6 | 0x12aa8b6 | 2 | 2 |
| 2 | 0x12aa8b8 | 0x12aa8be | 1 | 1 |
| 3 | 0x12aa8c5 | 0x12aa8d2 | 2 | 2 |
| 4 | 0x12aa8d4 | 0x12aa8d5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | param | 5 |
| `_Source` | param | 3 |
| `pwVar2` | local | 1 |
| `wVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | wchar_t * |
| parameter | _Source | wchar_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _wcscat["_wcscat"]
    FUN_0116a210_caller["FUN_0116a210"]
    FUN_0116a210_caller --> _wcscat
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116a210` | `—` | `0x116a210` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116a274` | FUN_0116a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a28e` | FUN_0116a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a29e` | FUN_0116a210 | — | UNCONDITIONAL_CALL | Yes | Yes |

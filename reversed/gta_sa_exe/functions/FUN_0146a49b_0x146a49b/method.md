# Function: `FUN_0146a49b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146a49b` |
| **Signature** | `undefined FUN_0146a49b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x146a49b\n0x146a4cc"]
    BB1["Block 1\n0x146a4cc\n0x146a4cc"]
    BB2["Block 2\n0x146a4db\n0x146a4ef"]
    BB3["Block 3\n0x146a4f1\n0x146a4f4"]
    BB4["Block 4\n0x146a505\n0x146a505"]
    BB5["Block 5\n0x146a4f6\n0x146a503"]
    BB6["Block 6\n0x146a507\n0x146a520"]
    BB7["Block 7\n0x146ac4c\n0x146ac56"]
    BB8["Block 8\n0x2444892c\n0x2444892c"]
    BB9["Block 9\n0x24448b1c\n0x24448b1c"]
    BB10["Block 10\n0x146ac5e\n0x146ac74"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146a49b | 0x146a4cc | 0 | 1 |
| 1 | 0x146a4cc | 0x146a4cc | 2 | 2 |
| 2 | 0x146a4db | 0x146a4ef | 1 | 2 |
| 3 | 0x146a4f1 | 0x146a4f4 | 1 | 2 |
| 4 | 0x146a505 | 0x146a505 | 2 | 1 |
| 5 | 0x146a4f6 | 0x146a503 | 1 | 1 |
| 6 | 0x146a507 | 0x146a520 | 2 | 3 |
| 7 | 0x146ac4c | 0x146ac56 | 1 | 1 |
| 8 | 0x2444892c | 0x2444892c | 1 | 0 |
| 9 | 0x24448b1c | 0x24448b1c | 1 | 0 |
| 10 | 0x146ac5e | 0x146ac74 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar3` | local | 3 |
| `param_2` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146a49b["FUN_0146a49b"]
    _sprintf_caller["_sprintf"]
    _sprintf_caller --> FUN_0146a49b
    _vsprintf_caller["_vsprintf"]
    _vsprintf_caller --> FUN_0146a49b
    FID_conflict__fwprintf_caller["FID_conflict:_fwprintf"]
    FID_conflict__fwprintf_caller --> FUN_0146a49b
    FID_conflict__wprintf_caller["FID_conflict:_wprintf"]
    FID_conflict__wprintf_caller --> FUN_0146a49b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_sprintf` | `—` | `0x1467f22` |
| `_vsprintf` | `—` | `0x146885c` |
| `FID_conflict:_fwprintf` | `—` | `0x1468063` |
| `FID_conflict:_wprintf` | `—` | `0x1468032` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `__security_check_cookie` | `—` | `0x146c537` | No | No |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467f4c` | _sprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146804c` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146807c` | FID_conflict:_fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468885` | _vsprintf | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_0145ef7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ef7c` |
| **Signature** | `undefined FUN_0145ef7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x145ef7c\n0x145efbf"]
    BB1["Block 1\n0x145efc1\n0x145efda"]
    BB2["Block 2\n0x145efdd\n0x145efe1"]
    BB3["Block 3\n0x145efe3\n0x145efe3"]
    BB4["Block 4\n0x145efea\n0x145eff0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ef7c | 0x145efbf | 0 | 2 |
| 1 | 0x145efc1 | 0x145efda | 1 | 1 |
| 2 | 0x145efdd | 0x145efe1 | 2 | 2 |
| 3 | 0x145efe3 | 0x145efe3 | 1 | 1 |
| 4 | 0x145efea | 0x145eff0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0x8bf28b14, 4) |
| call_arg | callee: (const, 0x8bf28b14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ef7c["FUN_0145ef7c"]
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0145ef7c
    _sprintf_callee["_sprintf"]
    FUN_0145ef7c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_0145ef7c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145ef7c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sprintf` | `—` | `0x1467f22` | `0x145ef90` | No | No |  |
| `(const, 0x8bf28b14, 4)` | `—` | `(const, 0x8bf28b14, 4)` | `0x145efb2` | Yes | No |  |
| `(const, 0x8bf28b14, 4)` | `—` | `(const, 0x8bf28b14, 4)` | `0x145efd4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459205` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |

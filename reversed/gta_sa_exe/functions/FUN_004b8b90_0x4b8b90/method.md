# Function: `FUN_004b8b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8b90` |
| **Signature** | `undefined FUN_004b8b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4b8b90\n0x4b8b9b"]
    BB1["Block 1\n0x4b8b9d\n0x4b8ba2"]
    BB2["Block 2\n0x4b8ba4\n0x4b8ba9"]
    BB3["Block 3\n0x4b8bab\n0x4b8baf"]
    BB4["Block 4\n0x4b8bb2\n0x4b8bb6"]
    BB5["Block 5\n0x4b8bb9\n0x4b8bc1"]
    BB6["Block 6\n0x4b8bc3\n0x4b8bca"]
    BB7["Block 7\n0x4b8bcc\n0x4b8bcc"]
    BB8["Block 8\n0x4b8bce\n0x4b8bd3"]
    BB9["Block 9\n0x4b8bd5\n0x4b8bde"]
    BB10["Block 10\n0x4b8be2\n0x4b8be5"]
    BB11["Block 11\n0x4b8be0\n0x4b8be5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8b90 | 0x4b8b9b | 0 | 2 |
| 1 | 0x4b8b9d | 0x4b8ba2 | 1 | 2 |
| 2 | 0x4b8ba4 | 0x4b8ba9 | 1 | 2 |
| 3 | 0x4b8bab | 0x4b8baf | 1 | 0 |
| 4 | 0x4b8bb2 | 0x4b8bb6 | 2 | 0 |
| 5 | 0x4b8bb9 | 0x4b8bc1 | 1 | 2 |
| 6 | 0x4b8bc3 | 0x4b8bca | 1 | 2 |
| 7 | 0x4b8bcc | 0x4b8bcc | 1 | 1 |
| 8 | 0x4b8bce | 0x4b8bd3 | 3 | 2 |
| 9 | 0x4b8bd5 | 0x4b8bde | 1 | 2 |
| 10 | 0x4b8be2 | 0x4b8be5 | 1 | 0 |
| 11 | 0x4b8be0 | 0x4b8be5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8b90["FUN_004b8b90"]
    FUN_00600db0_caller["FUN_00600db0"]
    FUN_00600db0_caller --> FUN_004b8b90
    None_callee[""]
    FUN_004b8b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b8b90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00600db0` | `—` | `0x600db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b8bc5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b8bd7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x600db3` | FUN_00600db0 | — | UNCONDITIONAL_CALL | Yes | Yes |

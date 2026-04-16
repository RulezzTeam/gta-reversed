# Function: `FUN_005408b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5408b0` |
| **Signature** | `undefined FUN_005408b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5408b0\n0x5408bb"]
    BB1["Block 1\n0x5408bd\n0x5408c5"]
    BB2["Block 2\n0x5408c7\n0x5408cb"]
    BB3["Block 3\n0x5408ce\n0x5408d8"]
    BB4["Block 4\n0x5408da\n0x5408e7"]
    BB5["Block 5\n0x5408e9\n0x5408f9"]
    BB6["Block 6\n0x5408fb\n0x540915"]
    BB7["Block 7\n0x540917\n0x540917"]
    BB8["Block 8\n0x540919\n0x540927"]
    BB9["Block 9\n0x540929\n0x54092b"]
    BB10["Block 10\n0x54092d\n0x54093c"]
    BB11["Block 11\n0x54093f\n0x540945"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5408b0 | 0x5408bb | 0 | 2 |
| 1 | 0x5408bd | 0x5408c5 | 1 | 2 |
| 2 | 0x5408c7 | 0x5408cb | 2 | 0 |
| 3 | 0x5408ce | 0x5408d8 | 1 | 2 |
| 4 | 0x5408da | 0x5408e7 | 1 | 2 |
| 5 | 0x5408e9 | 0x5408f9 | 1 | 2 |
| 6 | 0x5408fb | 0x540915 | 1 | 2 |
| 7 | 0x540917 | 0x540917 | 2 | 1 |
| 8 | 0x540919 | 0x540927 | 4 | 2 |
| 9 | 0x540929 | 0x54092b | 1 | 2 |
| 10 | 0x54092d | 0x54093c | 1 | 0 |
| 11 | 0x54093f | 0x540945 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005408b0["FUN_005408b0"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_005408b0
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_005408b0 -->|"call"| FUN_00600f70_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_005408b0 -->|"call"| FUN_006819d0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_005408b0 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_005408b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f70` | `—` | `0x600f70` | `0x5408e0` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5408f2` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x540904` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54090d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fc24` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

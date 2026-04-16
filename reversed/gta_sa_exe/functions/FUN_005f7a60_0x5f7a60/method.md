# Function: `FUN_005f7a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7a60` |
| **Signature** | `undefined FUN_005f7a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7a60\n0x5f7a6c"]
    BB1["Block 1\n0x5f7a6e\n0x5f7a8a"]
    BB2["Block 2\n0x5f7a90\n0x5f7a93"]
    BB3["Block 3\n0x5f7a96\n0x5f7a9a"]
    BB4["Block 4\n0x5f7a9c\n0x5f7ab4"]
    BB5["Block 5\n0x5f7ac4\n0x5f7ac8"]
    BB6["Block 6\n0x5f7ab6\n0x5f7abd"]
    BB7["Block 7\n0x5f7abf\n0x5f7ac3"]
    BB8["Block 8\n0x5f7a8c\n0x5f7a8f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7a60 | 0x5f7a6c | 0 | 2 |
| 1 | 0x5f7a6e | 0x5f7a8a | 1 | 2 |
| 2 | 0x5f7a90 | 0x5f7a93 | 1 | 1 |
| 3 | 0x5f7a96 | 0x5f7a9a | 2 | 2 |
| 4 | 0x5f7a9c | 0x5f7ab4 | 1 | 2 |
| 5 | 0x5f7ac4 | 0x5f7ac8 | 1 | 0 |
| 6 | 0x5f7ab6 | 0x5f7abd | 2 | 2 |
| 7 | 0x5f7abf | 0x5f7ac3 | 1 | 0 |
| 8 | 0x5f7a8c | 0x5f7a8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7a60["FUN_005f7a60"]
    FUN_005fb590_caller["FUN_005fb590"]
    FUN_005fb590_caller --> FUN_005f7a60
    FUN_005fb670_caller["FUN_005fb670"]
    FUN_005fb670_caller --> FUN_005f7a60
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_005f7a60 -->|"call"| FUN_0073b1c0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_005f7a60 -->|"call"| FUN_0073b1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb590` | `—` | `0x5fb590` |
| `FUN_005fb670` | `—` | `0x5fb670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x5f7a83` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x5f7aad` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb5b2` | FUN_005fb590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb6a1` | FUN_005fb670 | — | UNCONDITIONAL_CALL | Yes | Yes |

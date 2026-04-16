# Function: `FUN_0069f940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f940` |
| **Signature** | `undefined FUN_0069f940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x69f940\n0x69f954"]
    BB1["Block 1\n0x69f956\n0x69f95c"]
    BB2["Block 2\n0x69f95e\n0x69f96b"]
    BB3["Block 3\n0x69f96e\n0x69f971"]
    BB4["Block 4\n0x69f992\n0x69f998"]
    BB5["Block 5\n0x69f973\n0x69f987"]
    BB6["Block 6\n0x69f989\n0x69f98f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f940 | 0x69f954 | 0 | 1 |
| 1 | 0x69f956 | 0x69f95c | 2 | 2 |
| 2 | 0x69f95e | 0x69f96b | 1 | 1 |
| 3 | 0x69f96e | 0x69f971 | 2 | 2 |
| 4 | 0x69f992 | 0x69f998 | 1 | 0 |
| 5 | 0x69f973 | 0x69f987 | 1 | 2 |
| 6 | 0x69f989 | 0x69f98f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `piVar1` | local | 1 |
| `uVar2` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_1 | int |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000037, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f940["FUN_0069f940"]
    FUN_0069f9a0_caller["FUN_0069f9a0"]
    FUN_0069f9a0_caller --> FUN_0069f940
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069f940 -->|"call"| FUN_00538950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538950` | `—` | `0x538950` | `0x69f966` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69faab` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

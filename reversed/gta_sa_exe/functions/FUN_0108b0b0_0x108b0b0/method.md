# Function: `FUN_0108b0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108b0b0` |
| **Signature** | `undefined FUN_0108b0b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x108b0b0\n0x108b0bb"]
    BB1["Block 1\n0x108b0c6\n0x108b0ca"]
    BB2["Block 2\n0x108b0f2\n0x108b0f7"]
    BB3["Block 3\n0x108b0cc\n0x108b0e7"]
    BB4["Block 4\n0x108b0e9\n0x108b0f7"]
    BB5["Block 5\n0x108b0bd\n0x108b0f0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108b0b0 | 0x108b0bb | 0 | 1 |
| 1 | 0x108b0c6 | 0x108b0ca | 2 | 2 |
| 2 | 0x108b0f2 | 0x108b0f7 | 1 | 0 |
| 3 | 0x108b0cc | 0x108b0e7 | 1 | 2 |
| 4 | 0x108b0e9 | 0x108b0f7 | 1 | 0 |
| 5 | 0x108b0bd | 0x108b0f0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108b0b0["FUN_0108b0b0"]
    FUN_0108b100_caller["FUN_0108b100"]
    FUN_0108b100_caller --> FUN_0108b0b0
    _memcmp_callee["_memcmp"]
    FUN_0108b0b0 -->|"call"| _memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108b100` | `—` | `0x108b100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcmp` | `—` | `0x115c5b0` | `0x108b0dd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108b12b` | FUN_0108b100 | — | UNCONDITIONAL_CALL | Yes | Yes |

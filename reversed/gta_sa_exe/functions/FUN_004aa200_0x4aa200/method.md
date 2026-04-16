# Function: `FUN_004aa200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa200` |
| **Signature** | `undefined FUN_004aa200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa200\n0x4aa208"]
    BB1["Block 1\n0x4aa20a\n0x4aa219"]
    BB2["Block 2\n0x4aa21b\n0x4aa22b"]
    BB3["Block 3\n0x4aa236\n0x4aa236"]
    BB4["Block 4\n0x4aa22d\n0x4aa234"]
    BB5["Block 5\n0x4aa238\n0x4aa256"]
    BB6["Block 6\n0x4aa259\n0x4aa25a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa200 | 0x4aa208 | 0 | 2 |
| 1 | 0x4aa20a | 0x4aa219 | 1 | 2 |
| 2 | 0x4aa21b | 0x4aa22b | 1 | 2 |
| 3 | 0x4aa236 | 0x4aa236 | 1 | 1 |
| 4 | 0x4aa22d | 0x4aa234 | 1 | 1 |
| 5 | 0x4aa238 | 0x4aa256 | 2 | 1 |
| 6 | 0x4aa259 | 0x4aa25a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa200["FUN_004aa200"]
    FUN_005c05f0_caller["FUN_005c05f0"]
    FUN_005c05f0_caller --> FUN_004aa200
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004aa200 -->|"call"| FUN_004a9ca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c05f0` | `—` | `0x5c05f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4aa224` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c07f4` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

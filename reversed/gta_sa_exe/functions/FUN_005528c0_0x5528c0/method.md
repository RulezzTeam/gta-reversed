# Function: `FUN_005528c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5528c0` |
| **Signature** | `undefined FUN_005528c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5528c0\n0x5528d0"]
    BB1["Block 1\n0x5528d0\n0x5528d0"]
    BB2["Block 2\n0x5528d2\n0x5528e3"]
    BB3["Block 3\n0x5528e5\n0x5528ee"]
    BB4["Block 4\n0x5528f0\n0x5528f4"]
    BB5["Block 5\n0x5528f6\n0x552903"]
    BB6["Block 6\n0x552905\n0x55290d"]
    BB7["Block 7\n0x552912\n0x552919"]
    BB8["Block 8\n0x55291b\n0x552920"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5528c0 | 0x5528d0 | 0 | 1 |
| 1 | 0x5528d0 | 0x5528d0 | 2 | 2 |
| 2 | 0x5528d2 | 0x5528e3 | 1 | 1 |
| 3 | 0x5528e5 | 0x5528ee | 1 | 1 |
| 4 | 0x5528f0 | 0x5528f4 | 2 | 2 |
| 5 | 0x5528f6 | 0x552903 | 1 | 2 |
| 6 | 0x552905 | 0x55290d | 1 | 1 |
| 7 | 0x552912 | 0x552919 | 3 | 2 |
| 8 | 0x55291b | 0x552920 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5335e0, 8) |
| call_arg | callee: (ram, 0x5526a0, 8) |
| call_arg | callee: (ram, 0x5528c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005528c0["FUN_005528c0"]
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_005528c0
    FUN_0043f4b0_caller["FUN_0043f4b0"]
    FUN_0043f4b0_caller --> FUN_005528c0
    FUN_005528c0_caller["FUN_005528c0"]
    FUN_005528c0_caller --> FUN_005528c0
    FUN_005335e0_callee["FUN_005335e0"]
    FUN_005528c0 -->|"call"| FUN_005335e0_callee
    FUN_005526a0_callee["FUN_005526a0"]
    FUN_005528c0 -->|"call"| FUN_005526a0_callee
    FUN_005528c0_callee["FUN_005528c0"]
    FUN_005528c0 -->|"call"| FUN_005528c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00440d10` | `—` | `0x440d10` |
| `FUN_0043f4b0` | `—` | `0x43f4b0` |
| `FUN_005528c0` | `—` | `0x5528c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005335e0` | `—` | `0x5335e0` | `0x5528d9` | No | No |  |
| `FUN_005526a0` | `—` | `0x5526a0` | `0x5528fc` | No | No |  |
| `FUN_005528c0` | `—` | `0x5528c0` | `0x55290d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f536` | FUN_0043f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55290d` | FUN_005528c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440df5` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |

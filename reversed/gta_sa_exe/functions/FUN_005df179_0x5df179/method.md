# Function: `FUN_005df179`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df179` |
| **Signature** | `undefined FUN_005df179(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5df179\n0x5df17b"]
    BB1["Block 1\n0x5df17d\n0x5df19e"]
    BB2["Block 2\n0x5df1a0\n0x5df1b3"]
    BB3["Block 3\n0x5df1b5\n0x5df1c8"]
    BB4["Block 4\n0x5df1cb\n0x5df1ec"]
    BB5["Block 5\n0x5df1ee\n0x5df1f1"]
    BB6["Block 6\n0x5df1fb\n0x5df1fc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df179 | 0x5df17b | 0 | 2 |
| 1 | 0x5df17d | 0x5df19e | 1 | 2 |
| 2 | 0x5df1a0 | 0x5df1b3 | 1 | 2 |
| 3 | 0x5df1b5 | 0x5df1c8 | 1 | 1 |
| 4 | 0x5df1cb | 0x5df1ec | 3 | 2 |
| 5 | 0x5df1ee | 0x5df1f1 | 1 | 1 |
| 6 | 0x5df1fb | 0x5df1fc | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_EAX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732ac0, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005df179["FUN_005df179"]
    FUN_0040151c_caller["FUN_0040151c"]
    FUN_0040151c_caller --> FUN_005df179
    FUN_00732ac0_callee["FUN_00732ac0"]
    FUN_005df179 -->|"call"| FUN_00732ac0_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_005df179 -->|"call"| FUN_004c4bb0_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_005df179 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_005df179 -->|"call"| FUN_007c7550_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005df179 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_005df179 -->|"call"| FUN_0074a310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040151c` | `—` | `0x40151c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732ac0` | `—` | `0x732ac0` | `0x5df17e` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x5df188` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x5df194` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x5df1a4` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5df1c3` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x5df1d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401522` | FUN_0040151c | — | UNCONDITIONAL_CALL | Yes | Yes |

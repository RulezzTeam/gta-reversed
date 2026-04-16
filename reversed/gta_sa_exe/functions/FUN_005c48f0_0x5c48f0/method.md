# Function: `FUN_005c48f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c48f0` |
| **Signature** | `undefined FUN_005c48f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5c48f0\n0x5c4909"]
    BB1["Block 1\n0x5c49ad\n0x5c49b1"]
    BB2["Block 2\n0x5c490f\n0x5c492f"]
    BB3["Block 3\n0x5c4931\n0x5c4940"]
    BB4["Block 4\n0x5c4942\n0x5c4949"]
    BB5["Block 5\n0x5c494c\n0x5c495f"]
    BB6["Block 6\n0x5c4961\n0x5c4970"]
    BB7["Block 7\n0x5c49b2\n0x5c49b7"]
    BB8["Block 8\n0x5c4972\n0x5c4979"]
    BB9["Block 9\n0x5c497c\n0x5c4989"]
    BB10["Block 10\n0x5c498b\n0x5c498e"]
    BB11["Block 11\n0x5c4990\n0x5c49a5"]
    BB12["Block 12\n0x5c49a7\n0x5c49ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c48f0 | 0x5c4909 | 0 | 2 |
| 1 | 0x5c49ad | 0x5c49b1 | 1 | 0 |
| 2 | 0x5c490f | 0x5c492f | 1 | 2 |
| 3 | 0x5c4931 | 0x5c4940 | 1 | 2 |
| 4 | 0x5c4942 | 0x5c4949 | 1 | 1 |
| 5 | 0x5c494c | 0x5c495f | 2 | 2 |
| 6 | 0x5c4961 | 0x5c4970 | 1 | 2 |
| 7 | 0x5c49b2 | 0x5c49b7 | 2 | 0 |
| 8 | 0x5c4972 | 0x5c4979 | 1 | 1 |
| 9 | 0x5c497c | 0x5c4989 | 2 | 2 |
| 10 | 0x5c498b | 0x5c498e | 1 | 1 |
| 11 | 0x5c4990 | 0x5c49a5 | 2 | 2 |
| 12 | 0x5c49a7 | 0x5c49ac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 5 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c4640, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c48f0["FUN_005c48f0"]
    FUN_005c4640_callee["FUN_005c4640"]
    FUN_005c48f0 -->|"call"| FUN_005c4640_callee
    None_callee[""]
    FUN_005c48f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c48f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c4640` | `—` | `0x5c4640` | `0x5c48ff` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4938` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4968` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c4a0c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_005c87e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c87e0` |
| **Signature** | `undefined FUN_005c87e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5c87e0\n0x5c87ec"]
    BB1["Block 1\n0x5c87ee\n0x5c87fc"]
    BB2["Block 2\n0x5c8809\n0x5c8809"]
    BB3["Block 3\n0x5c8810\n0x5c8818"]
    BB4["Block 4\n0x5c8848\n0x5c884d"]
    BB5["Block 5\n0x5c884f\n0x5c8865"]
    BB6["Block 6\n0x5c8868\n0x5c886e"]
    BB7["Block 7\n0x5c881a\n0x5c8825"]
    BB8["Block 8\n0x5c8827\n0x5c8835"]
    BB9["Block 9\n0x5c8838\n0x5c8847"]
    BB10["Block 10\n0x5c87fe\n0x5c8808"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c87e0 | 0x5c87ec | 0 | 2 |
| 1 | 0x5c87ee | 0x5c87fc | 1 | 2 |
| 2 | 0x5c8809 | 0x5c8809 | 1 | 1 |
| 3 | 0x5c8810 | 0x5c8818 | 2 | 2 |
| 4 | 0x5c8848 | 0x5c884d | 1 | 2 |
| 5 | 0x5c884f | 0x5c8865 | 1 | 1 |
| 6 | 0x5c8868 | 0x5c886e | 2 | 0 |
| 7 | 0x5c881a | 0x5c8825 | 1 | 2 |
| 8 | 0x5c8827 | 0x5c8835 | 1 | 1 |
| 9 | 0x5c8838 | 0x5c8847 | 2 | 0 |
| 10 | 0x5c87fe | 0x5c8808 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cccc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5c8620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c8620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c87e0["FUN_005c87e0"]
    FUN_005d05f0_caller["FUN_005d05f0"]
    FUN_005d05f0_caller --> FUN_005c87e0
    FUN_005cccc0_callee["FUN_005cccc0"]
    FUN_005c87e0 -->|"call"| FUN_005cccc0_callee
    None_callee[""]
    FUN_005c87e0 --->|"indirect"| None_callee
    FUN_005c8620_callee["FUN_005c8620"]
    FUN_005c87e0 -->|"call"| FUN_005c8620_callee
    None_callee[""]
    FUN_005c87e0 --->|"indirect"| None_callee
    FUN_005c8620_callee["FUN_005c8620"]
    FUN_005c87e0 -->|"call"| FUN_005c8620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d05f0` | `—` | `0x5d05f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005cccc0` | `—` | `0x5cccc0` | `0x5c87ef` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8833` | Yes | No |  |
| `FUN_005c8620` | `—` | `0x5c8620` | `0x5c8841` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8863` | Yes | No |  |
| `FUN_005c8620` | `—` | `0x5c8620` | `0x5c8868` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0663` | FUN_005d05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_005cffb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cffb0` |
| **Signature** | `undefined FUN_005cffb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5cffb0\n0x5cffcc"]
    BB1["Block 1\n0x5d0029\n0x5d003f"]
    BB2["Block 2\n0x5d001a\n0x5d0028"]
    BB3["Block 3\n0x5d0012\n0x5d0019"]
    BB4["Block 4\n0x5cffd3\n0x5cffe7"]
    BB5["Block 5\n0x5cffee\n0x5cffff"]
    BB6["Block 6\n0x5d0001\n0x5d0011"]
    BB7["Block 7\n0x5d0042\n0x5d0046"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cffb0 | 0x5cffcc | 0 | 5 |
| 1 | 0x5d0029 | 0x5d003f | 1 | 1 |
| 2 | 0x5d001a | 0x5d0028 | 1 | 0 |
| 3 | 0x5d0012 | 0x5d0019 | 1 | 0 |
| 4 | 0x5cffd3 | 0x5cffe7 | 1 | 1 |
| 5 | 0x5cffee | 0x5cffff | 2 | 2 |
| 6 | 0x5d0001 | 0x5d0011 | 1 | 0 |
| 7 | 0x5d0042 | 0x5d0046 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cfe20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cffb0["FUN_005cffb0"]
    FUN_005d01d0_caller["FUN_005d01d0"]
    FUN_005d01d0_caller --> FUN_005cffb0
    None_callee[""]
    FUN_005cffb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cffb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cffb0 --->|"indirect"| None_callee
    FUN_005cfe20_callee["FUN_005cfe20"]
    FUN_005cffb0 -->|"call"| FUN_005cfe20_callee
    None_callee[""]
    FUN_005cffb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cffb0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d01d0` | `—` | `0x5d01d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cffda` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cffe1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfff5` | Yes | No |  |
| `FUN_005cfe20` | `—` | `0x5cfe20` | `0x5d0001` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d0021` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d003d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0200` | FUN_005d01d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

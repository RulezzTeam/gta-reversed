# Function: `FUN_004c8120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8120` |
| **Signature** | `undefined FUN_004c8120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8120\n0x4c8131"]
    BB1["Block 1\n0x4c8143\n0x4c814e"]
    BB2["Block 2\n0x4c8150\n0x4c8155"]
    BB3["Block 3\n0x4c8157\n0x4c8162"]
    BB4["Block 4\n0x4c8164\n0x4c816f"]
    BB5["Block 5\n0x4c8171\n0x4c8175"]
    BB6["Block 6\n0x4c8177\n0x4c817b"]
    BB7["Block 7\n0x4c8198\n0x4c819e"]
    BB8["Block 8\n0x4c81a0\n0x4c81ab"]
    BB9["Block 9\n0x4c81ad\n0x4c81bc"]
    BB10["Block 10\n0x4c81be\n0x4c81dc"]
    BB11["Block 11\n0x4c81de\n0x4c81ea"]
    BB12["Block 12\n0x4c81ed\n0x4c81f5"]
    BB13["Block 13\n0x4c817d\n0x4c8197"]
    BB14["Block 14\n0x4c8133\n0x4c8142"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8120 | 0x4c8131 | 0 | 2 |
| 1 | 0x4c8143 | 0x4c814e | 1 | 2 |
| 2 | 0x4c8150 | 0x4c8155 | 1 | 2 |
| 3 | 0x4c8157 | 0x4c8162 | 1 | 2 |
| 4 | 0x4c8164 | 0x4c816f | 1 | 2 |
| 5 | 0x4c8171 | 0x4c8175 | 1 | 2 |
| 6 | 0x4c8177 | 0x4c817b | 1 | 2 |
| 7 | 0x4c8198 | 0x4c819e | 2 | 2 |
| 8 | 0x4c81a0 | 0x4c81ab | 1 | 2 |
| 9 | 0x4c81ad | 0x4c81bc | 1 | 2 |
| 10 | 0x4c81be | 0x4c81dc | 1 | 2 |
| 11 | 0x4c81de | 0x4c81ea | 1 | 1 |
| 12 | 0x4c81ed | 0x4c81f5 | 5 | 0 |
| 13 | 0x4c817d | 0x4c8197 | 5 | 0 |
| 14 | 0x4c8133 | 0x4c8142 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c7fb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c7e10, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x4c7e50, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8120["FUN_004c8120"]
    FUN_004c7fb0_callee["FUN_004c7fb0"]
    FUN_004c8120 -->|"call"| FUN_004c7fb0_callee
    FUN_004c7e10_callee["FUN_004c7e10"]
    FUN_004c8120 -->|"call"| FUN_004c7e10_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004c8120 -->|"call"| FUN_00407180_callee
    FUN_004c7e50_callee["FUN_004c7e50"]
    FUN_004c8120 -->|"call"| FUN_004c7e50_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004c8120 -->|"call"| FUN_00407180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c7fb0` | `—` | `0x4c7fb0` | `0x4c8187` | No | No |  |
| `FUN_004c7e10` | `—` | `0x4c7e10` | `0x4c81a1` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c81b1` | No | No |  |
| `FUN_004c7e50` | `—` | `0x4c7e50` | `0x4c81d2` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c81e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9741` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8a6459` | — | FUN_004c8120 | — | READ | Yes | Yes |

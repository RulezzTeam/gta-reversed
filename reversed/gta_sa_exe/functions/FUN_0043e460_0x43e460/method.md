# Function: `FUN_0043e460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e460` |
| **Signature** | `undefined FUN_0043e460(void)` |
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
    BB0["Block 0\n0x43e460\n0x43e48a"]
    BB1["Block 1\n0x43e4fc\n0x43e5b8"]
    BB2["Block 2\n0x43e5ba\n0x43e5c6"]
    BB3["Block 3\n0x43e5c8\n0x43e5d4"]
    BB4["Block 4\n0x43e5d6\n0x43e5e2"]
    BB5["Block 5\n0x43e5e4\n0x43e5f7"]
    BB6["Block 6\n0x43e5f9\n0x43e63e"]
    BB7["Block 7\n0x43e611\n0x43e625"]
    BB8["Block 8\n0x43e48c\n0x43e4a4"]
    BB9["Block 9\n0x43e4aa\n0x43e4b2"]
    BB10["Block 10\n0x43e4b8\n0x43e4c4"]
    BB11["Block 11\n0x43e4ca\n0x43e4d6"]
    BB12["Block 12\n0x43e4dc\n0x43e4ef"]
    BB13["Block 13\n0x43e4f5\n0x43e63e"]
    BB14["Block 14\n0x43e629\n0x43e63e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e460 | 0x43e48a | 0 | 2 |
| 1 | 0x43e4fc | 0x43e5b8 | 1 | 2 |
| 2 | 0x43e5ba | 0x43e5c6 | 1 | 2 |
| 3 | 0x43e5c8 | 0x43e5d4 | 1 | 2 |
| 4 | 0x43e5d6 | 0x43e5e2 | 1 | 2 |
| 5 | 0x43e5e4 | 0x43e5f7 | 1 | 2 |
| 6 | 0x43e5f9 | 0x43e63e | 1 | 0 |
| 7 | 0x43e611 | 0x43e625 | 5 | 1 |
| 8 | 0x43e48c | 0x43e4a4 | 1 | 2 |
| 9 | 0x43e4aa | 0x43e4b2 | 1 | 2 |
| 10 | 0x43e4b8 | 0x43e4c4 | 1 | 2 |
| 11 | 0x43e4ca | 0x43e4d6 | 1 | 2 |
| 12 | 0x43e4dc | 0x43e4ef | 1 | 2 |
| 13 | 0x43e4f5 | 0x43e63e | 1 | 0 |
| 14 | 0x43e629 | 0x43e63e | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_6c` | local | 5 |
| `fStack_70` | local | 6 |
| `fStack_74` | local | 6 |
| `fStack_78` | local | 6 |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_10` | local | 5 |
| `uStack_14` | local | 5 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043e460["FUN_0043e460"]
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_0043e460
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_0043e460 -->|"call"| FUN_0059b0e0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0043e460 -->|"call"| FUN_0059c890_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0043e460 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0043e460 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00440d10` | `—` | `0x440d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x43e55e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x43e572` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x43e608` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x43e620` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441030` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0043e460 | — | READ | Yes | Yes |

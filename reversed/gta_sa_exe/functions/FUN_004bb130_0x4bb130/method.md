# Function: `FUN_004bb130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb130` |
| **Signature** | `undefined FUN_004bb130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb130\n0x4bb155"]
    BB1["Block 1\n0x4bb157\n0x4bb16e"]
    BB2["Block 2\n0x4bb171\n0x4bb176"]
    BB3["Block 3\n0x4bb1e3\n0x4bb1e6"]
    BB4["Block 4\n0x4bb25e\n0x4bb26e"]
    BB5["Block 5\n0x4bb1e8\n0x4bb1eb"]
    BB6["Block 6\n0x4bb25e\n0x4bb26e"]
    BB7["Block 7\n0x4bb1ed\n0x4bb205"]
    BB8["Block 8\n0x4bb207\n0x4bb257"]
    BB9["Block 9\n0x4bb178\n0x4bb190"]
    BB10["Block 10\n0x4bb259\n0x4bb259"]
    BB11["Block 11\n0x4bb196\n0x4bb1e1"]
    BB12["Block 12\n0x4bb25b\n0x4bb26e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb130 | 0x4bb155 | 0 | 2 |
| 1 | 0x4bb157 | 0x4bb16e | 1 | 0 |
| 2 | 0x4bb171 | 0x4bb176 | 1 | 2 |
| 3 | 0x4bb1e3 | 0x4bb1e6 | 1 | 2 |
| 4 | 0x4bb25e | 0x4bb26e | 1 | 0 |
| 5 | 0x4bb1e8 | 0x4bb1eb | 1 | 2 |
| 6 | 0x4bb25e | 0x4bb26e | 1 | 0 |
| 7 | 0x4bb1ed | 0x4bb205 | 1 | 2 |
| 8 | 0x4bb207 | 0x4bb257 | 1 | 1 |
| 9 | 0x4bb178 | 0x4bb190 | 1 | 2 |
| 10 | 0x4bb259 | 0x4bb259 | 2 | 1 |
| 11 | 0x4bb196 | 0x4bb1e1 | 1 | 1 |
| 12 | 0x4bb25b | 0x4bb26e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x684190, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x684210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bb130["FUN_004bb130"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bb130
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb130 -->|"call"| FUN_0061a5a0_callee
    FUN_00684190_callee["FUN_00684190"]
    FUN_004bb130 -->|"call"| FUN_00684190_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb130 -->|"call"| FUN_0061a5a0_callee
    FUN_00684210_callee["FUN_00684210"]
    FUN_004bb130 -->|"call"| FUN_00684210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb17a` | No | No |  |
| `FUN_00684190` | `—` | `0x684190` | `0x4bb1dc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb1ef` | No | No |  |
| `FUN_00684210` | `—` | `0x684210` | `0x4bb252` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3bdd` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bb130 | — | READ | Yes | Yes |

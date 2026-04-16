# Function: `FUN_005816e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5816e0` |
| **Signature** | `undefined FUN_005816e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5816e0\n0x5816ee"]
    BB1["Block 1\n0x5816f0\n0x5816f0"]
    BB2["Block 2\n0x5816f5\n0x58170a"]
    BB3["Block 3\n0x58170c\n0x58177d"]
    BB4["Block 4\n0x581782\n0x58179c"]
    BB5["Block 5\n0x5817a4\n0x5817a8"]
    BB6["Block 6\n0x5817ae\n0x5817bd"]
    BB7["Block 7\n0x5817c0\n0x5817dd"]
    BB8["Block 8\n0x5817e3\n0x581872"]
    BB9["Block 9\n0x581875\n0x581961"]
    BB10["Block 10\n0x58196b\n0x581980"]
    BB11["Block 11\n0x581988\n0x58198c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5816e0 | 0x5816ee | 0 | 2 |
| 1 | 0x5816f0 | 0x5816f0 | 1 | 1 |
| 2 | 0x5816f5 | 0x58170a | 2 | 2 |
| 3 | 0x58170c | 0x58177d | 1 | 1 |
| 4 | 0x581782 | 0x58179c | 2 | 2 |
| 5 | 0x5817a4 | 0x5817a8 | 2 | 2 |
| 6 | 0x5817ae | 0x5817bd | 1 | 1 |
| 7 | 0x5817c0 | 0x5817dd | 2 | 2 |
| 8 | 0x5817e3 | 0x581872 | 1 | 1 |
| 9 | 0x581875 | 0x581961 | 2 | 2 |
| 10 | 0x58196b | 0x581980 | 2 | 2 |
| 11 | 0x581988 | 0x58198c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `bVar9` | local | 3 |
| `fStack_10` | local | 13 |
| `fStack_14` | local | 14 |
| `fStack_18` | local | 15 |
| `fStack_1c` | local | 14 |
| `fStack_20` | local | 14 |
| `fStack_4` | local | 13 |
| `fStack_8` | local | 12 |
| `fStack_c` | local | 12 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar5` | local | 7 |
| `param_1` | param | 4 |
| `param_2` | param | 5 |
| `puVar4` | local | 1 |
| `uStack_23` | local | 1 |
| `uStack_24` | local | 1 |
| `uStack_26` | local | 1 |
| `uStack_44` | local | 3 |
| `uVar10` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x573ee0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005816e0["FUN_005816e0"]
    FUN_00582630_caller["FUN_00582630"]
    FUN_00582630_caller --> FUN_005816e0
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005816e0 -->|"call"| FUN_007170c0_callee
    FUN_00573ee0_callee["FUN_00573ee0"]
    FUN_005816e0 -->|"call"| FUN_00573ee0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005816e0 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_005816e0 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005816e0 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_005816e0 -->|"call"| thunk_FUN_00409737_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00582630` | `—` | `0x582630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x581760` | No | No |  |
| `FUN_00573ee0` | `—` | `0x573ee0` | `0x58177d` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x581862` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x58186d` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x581933` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x58193e` | No | Yes | FUN_00409737 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x582679` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5826cf` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58274d` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_006b7080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7080` |
| **Signature** | `undefined FUN_006b7080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7080\n0x6b708d"]
    BB1["Block 1\n0x6b708f\n0x6b7093"]
    BB2["Block 2\n0x6b7095\n0x6b709c"]
    BB3["Block 3\n0x6b70a2\n0x6b70aa"]
    BB4["Block 4\n0x6b70ac\n0x6b70b4"]
    BB5["Block 5\n0x6b70b6\n0x6b70bf"]
    BB6["Block 6\n0x6b70c0\n0x6b70d5"]
    BB7["Block 7\n0x6b70d7\n0x6b70e0"]
    BB8["Block 8\n0x6b710f\n0x6b7111"]
    BB9["Block 9\n0x6b7113\n0x6b7128"]
    BB10["Block 10\n0x6b7127\n0x6b7128"]
    BB11["Block 11\n0x6b70e2\n0x6b70e4"]
    BB12["Block 12\n0x6b70e6\n0x6b70ed"]
    BB13["Block 13\n0x6b70ef\n0x6b70fe"]
    BB14["Block 14\n0x6b7103\n0x6b710e"]
    BB15["Block 15\n0x6b7127\n0x6b7128"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7080 | 0x6b708d | 0 | 2 |
| 1 | 0x6b708f | 0x6b7093 | 1 | 2 |
| 2 | 0x6b7095 | 0x6b709c | 1 | 2 |
| 3 | 0x6b70a2 | 0x6b70aa | 3 | 2 |
| 4 | 0x6b70ac | 0x6b70b4 | 1 | 2 |
| 5 | 0x6b70b6 | 0x6b70bf | 1 | 0 |
| 6 | 0x6b70c0 | 0x6b70d5 | 1 | 2 |
| 7 | 0x6b70d7 | 0x6b70e0 | 1 | 2 |
| 8 | 0x6b710f | 0x6b7111 | 1 | 2 |
| 9 | 0x6b7113 | 0x6b7128 | 1 | 0 |
| 10 | 0x6b7127 | 0x6b7128 | 1 | 0 |
| 11 | 0x6b70e2 | 0x6b70e4 | 1 | 2 |
| 12 | 0x6b70e6 | 0x6b70ed | 1 | 2 |
| 13 | 0x6b70ef | 0x6b70fe | 1 | 1 |
| 14 | 0x6b7103 | 0x6b710e | 4 | 0 |
| 15 | 0x6b7127 | 0x6b7128 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b7080["FUN_006b7080"]
    _rand_callee["_rand"]
    FUN_006b7080 -->|"call"| _rand_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006b7080 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006b7080 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6b70c0` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6b70fe` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6b7122` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871438` | — | — | DATA | No | Yes |
| `0x871600` | — | — | DATA | No | Yes |

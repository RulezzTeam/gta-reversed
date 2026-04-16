# Function: `FUN_006b3e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b3e90` |
| **Signature** | `undefined FUN_006b3e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6b3e90\n0x6b3e9b"]
    BB1["Block 1\n0x6b3e9d\n0x6b3ea1"]
    BB2["Block 2\n0x6b3ea6\n0x6b3eae"]
    BB3["Block 3\n0x6b3eb0\n0x6b3eb6"]
    BB4["Block 4\n0x6b3ebb\n0x6b3ec3"]
    BB5["Block 5\n0x6b3ec5\n0x6b3ecb"]
    BB6["Block 6\n0x6b3ed0\n0x6b3ed8"]
    BB7["Block 7\n0x6b3eda\n0x6b3ee0"]
    BB8["Block 8\n0x6b3ee5\n0x6b3eed"]
    BB9["Block 9\n0x6b3eef\n0x6b3ef5"]
    BB10["Block 10\n0x6b3efa\n0x6b3f02"]
    BB11["Block 11\n0x6b3f04\n0x6b3f0a"]
    BB12["Block 12\n0x6b3f0f\n0x6b3f17"]
    BB13["Block 13\n0x6b3f19\n0x6b3f1f"]
    BB14["Block 14\n0x6b3f24\n0x6b3f2c"]
    BB15["Block 15\n0x6b3f2e\n0x6b3f34"]
    BB16["Block 16\n0x6b3f39\n0x6b3f41"]
    BB17["Block 17\n0x6b3f43\n0x6b3f49"]
    BB18["Block 18\n0x6b3f4e\n0x6b3f56"]
    BB19["Block 19\n0x6b3f58\n0x6b3f5e"]
    BB20["Block 20\n0x6b3f63\n0x6b3f64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b3e90 | 0x6b3e9b | 0 | 2 |
| 1 | 0x6b3e9d | 0x6b3ea1 | 1 | 1 |
| 2 | 0x6b3ea6 | 0x6b3eae | 2 | 2 |
| 3 | 0x6b3eb0 | 0x6b3eb6 | 1 | 1 |
| 4 | 0x6b3ebb | 0x6b3ec3 | 2 | 2 |
| 5 | 0x6b3ec5 | 0x6b3ecb | 1 | 1 |
| 6 | 0x6b3ed0 | 0x6b3ed8 | 2 | 2 |
| 7 | 0x6b3eda | 0x6b3ee0 | 1 | 1 |
| 8 | 0x6b3ee5 | 0x6b3eed | 2 | 2 |
| 9 | 0x6b3eef | 0x6b3ef5 | 1 | 1 |
| 10 | 0x6b3efa | 0x6b3f02 | 2 | 2 |
| 11 | 0x6b3f04 | 0x6b3f0a | 1 | 1 |
| 12 | 0x6b3f0f | 0x6b3f17 | 2 | 2 |
| 13 | 0x6b3f19 | 0x6b3f1f | 1 | 1 |
| 14 | 0x6b3f24 | 0x6b3f2c | 2 | 2 |
| 15 | 0x6b3f2e | 0x6b3f34 | 1 | 1 |
| 16 | 0x6b3f39 | 0x6b3f41 | 2 | 2 |
| 17 | 0x6b3f43 | 0x6b3f49 | 1 | 1 |
| 18 | 0x6b3f4e | 0x6b3f56 | 2 | 2 |
| 19 | 0x6b3f58 | 0x6b3f5e | 1 | 1 |
| 20 | 0x6b3f63 | 0x6b3f64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b1350, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1350, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1480, 8) |
| call_arg | callee: (ram, 0x6b1480, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b3e90["FUN_006b3e90"]
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006b3e90 -->|"call"| FUN_006b1350_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3e90 -->|"call"| FUN_006b1600_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006b3e90 -->|"call"| FUN_006b1350_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3e90 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3e90 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3e90 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3e90 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3e90 -->|"call"| FUN_006b1600_callee
    FUN_006b1480_callee["FUN_006b1480"]
    FUN_006b3e90 -->|"call"| FUN_006b1480_callee
    FUN_006b1480_callee["FUN_006b1480"]
    FUN_006b3e90 -->|"call"| FUN_006b1480_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6b3ea1` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3eb6` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6b3ecb` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3ee0` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3ef5` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3f0a` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3f1f` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3f34` | No | No |  |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x6b3f49` | No | No |  |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x6b3f5e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8711ec` | — | — | DATA | No | Yes |
| `0x8718a4` | — | — | DATA | No | Yes |
| `0x871cf4` | — | — | DATA | No | Yes |

# Function: `FUN_004f8df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8df0` |
| **Signature** | `undefined FUN_004f8df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8df0\n0x4f8e19"]
    BB1["Block 1\n0x4f8e1f\n0x4f8e30"]
    BB2["Block 2\n0x4f8e32\n0x4f8e3a"]
    BB3["Block 3\n0x4f8e40\n0x4f8e48"]
    BB4["Block 4\n0x4f8e55\n0x4f8e5d"]
    BB5["Block 5\n0x4f8e5f\n0x4f8e6b"]
    BB6["Block 6\n0x4f8e71\n0x4f8e71"]
    BB7["Block 7\n0x4f8e4a\n0x4f8e53"]
    BB8["Block 8\n0x4f8e77\n0x4f8e86"]
    BB9["Block 9\n0x4f8e88\n0x4f8e8a"]
    BB10["Block 10\n0x4f8e8e\n0x4f8ea7"]
    BB11["Block 11\n0x4f8ea9\n0x4f8ea9"]
    BB12["Block 12\n0x4f8eae\n0x4f8ecb"]
    BB13["Block 13\n0x4f8ecd\n0x4f8ee6"]
    BB14["Block 14\n0x4f8eea\n0x4f8f01"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8df0 | 0x4f8e19 | 0 | 2 |
| 1 | 0x4f8e1f | 0x4f8e30 | 1 | 2 |
| 2 | 0x4f8e32 | 0x4f8e3a | 1 | 2 |
| 3 | 0x4f8e40 | 0x4f8e48 | 2 | 2 |
| 4 | 0x4f8e55 | 0x4f8e5d | 1 | 2 |
| 5 | 0x4f8e5f | 0x4f8e6b | 1 | 1 |
| 6 | 0x4f8e71 | 0x4f8e71 | 2 | 1 |
| 7 | 0x4f8e4a | 0x4f8e53 | 1 | 1 |
| 8 | 0x4f8e77 | 0x4f8e86 | 2 | 2 |
| 9 | 0x4f8e88 | 0x4f8e8a | 1 | 1 |
| 10 | 0x4f8e8e | 0x4f8ea7 | 2 | 2 |
| 11 | 0x4f8ea9 | 0x4f8ea9 | 1 | 1 |
| 12 | 0x4f8eae | 0x4f8ecb | 2 | 2 |
| 13 | 0x4f8ecd | 0x4f8ee6 | 1 | 1 |
| 14 | 0x4f8eea | 0x4f8f01 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `fVar4` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f87d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f8df0["FUN_004f8df0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004f8df0
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f8df0 -->|"call"| FUN_004d9e50_callee
    FUN_004f87d0_callee["FUN_004f87d0"]
    FUN_004f8df0 -->|"call"| FUN_004f87d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f8ed2` | No | No |  |
| `FUN_004f87d0` | `—` | `0x4f87d0` | `0x4f8ef7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502170` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |

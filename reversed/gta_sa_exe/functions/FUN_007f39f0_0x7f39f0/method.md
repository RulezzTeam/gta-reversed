# Function: `FUN_007f39f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f39f0` |
| **Signature** | `undefined FUN_007f39f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7f39f0\n0x7f3a03"]
    BB1["Block 1\n0x7f3a03\n0x7f3a03"]
    BB2["Block 2\n0x7f3a09\n0x7f3a11"]
    BB3["Block 3\n0x7f3a13\n0x7f3a1b"]
    BB4["Block 4\n0x7f3a1b\n0x7f3a1b"]
    BB5["Block 5\n0x7f3a1d\n0x7f3a21"]
    BB6["Block 6\n0x7f3a23\n0x7f3a26"]
    BB7["Block 7\n0x7f3a28\n0x7f3a2b"]
    BB8["Block 8\n0x7f3a2d\n0x7f3a2d"]
    BB9["Block 9\n0x7f3a30\n0x7f3a33"]
    BB10["Block 10\n0x7f3a35\n0x7f3a38"]
    BB11["Block 11\n0x7f3a3a\n0x7f3a3a"]
    BB12["Block 12\n0x7f3a3d\n0x7f3a3f"]
    BB13["Block 13\n0x7f3a41\n0x7f3a48"]
    BB14["Block 14\n0x7f3a4a\n0x7f3a50"]
    BB15["Block 15\n0x7f3a5e\n0x7f3a62"]
    BB16["Block 16\n0x7f3a52\n0x7f3a5a"]
    BB17["Block 17\n0x7f3a5c\n0x7f3a62"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB4
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f39f0 | 0x7f3a03 | 0 | 1 |
| 1 | 0x7f3a03 | 0x7f3a03 | 2 | 2 |
| 2 | 0x7f3a09 | 0x7f3a11 | 1 | 2 |
| 3 | 0x7f3a13 | 0x7f3a1b | 1 | 1 |
| 4 | 0x7f3a1b | 0x7f3a1b | 2 | 2 |
| 5 | 0x7f3a1d | 0x7f3a21 | 1 | 2 |
| 6 | 0x7f3a23 | 0x7f3a26 | 1 | 2 |
| 7 | 0x7f3a28 | 0x7f3a2b | 1 | 2 |
| 8 | 0x7f3a2d | 0x7f3a2d | 1 | 1 |
| 9 | 0x7f3a30 | 0x7f3a33 | 3 | 2 |
| 10 | 0x7f3a35 | 0x7f3a38 | 1 | 2 |
| 11 | 0x7f3a3a | 0x7f3a3a | 1 | 1 |
| 12 | 0x7f3a3d | 0x7f3a3f | 3 | 2 |
| 13 | 0x7f3a41 | 0x7f3a48 | 1 | 1 |
| 14 | 0x7f3a4a | 0x7f3a50 | 2 | 2 |
| 15 | 0x7f3a5e | 0x7f3a62 | 1 | 0 |
| 16 | 0x7f3a52 | 0x7f3a5a | 3 | 1 |
| 17 | 0x7f3a5c | 0x7f3a62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 5 |
| `cVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar4` | local | 3 |
| `pcVar5` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f39f0["FUN_007f39f0"]
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_007f39f0
    FUN_00812160_caller["FUN_00812160"]
    FUN_00812160_caller --> FUN_007f39f0
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_007f39f0
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_007f39f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8f00` | `—` | `0x5b8f00` |
| `FUN_00812160` | `—` | `0x812160` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6b3f` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6111` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6122` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6131` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6212` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6221` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a622f` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a631b` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6329` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f9f` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8fb4` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7520` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7533` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c757a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731733` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8122ac` | FUN_00812160 | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_00608790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608790` |
| **Signature** | `undefined FUN_00608790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x608790\n0x60879a"]
    BB1["Block 1\n0x6087a0\n0x6087a9"]
    BB2["Block 2\n0x6087b0\n0x6087b8"]
    BB3["Block 3\n0x6087ba\n0x6087bc"]
    BB4["Block 4\n0x6087be\n0x6087c8"]
    BB5["Block 5\n0x6087d8\n0x6087da"]
    BB6["Block 6\n0x6087ca\n0x6087d2"]
    BB7["Block 7\n0x6087d4\n0x6087d6"]
    BB8["Block 8\n0x6087dd\n0x6087df"]
    BB9["Block 9\n0x608803\n0x608809"]
    BB10["Block 10\n0x6087e1\n0x6087e5"]
    BB11["Block 11\n0x6087e7\n0x6087f3"]
    BB12["Block 12\n0x6087f5\n0x6087f5"]
    BB13["Block 13\n0x6087f5\n0x6087f5"]
    BB14["Block 14\n0x6087f7\n0x6087f7"]
    BB15["Block 15\n0x60880a\n0x608813"]
    BB16["Block 16\n0x608818\n0x608818"]
    BB17["Block 17\n0x608818\n0x608818"]
    BB18["Block 18\n0x60881a\n0x608828"]
    BB19["Block 19\n0x6087f9\n0x608802"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608790 | 0x60879a | 0 | 1 |
| 1 | 0x6087a0 | 0x6087a9 | 2 | 1 |
| 2 | 0x6087b0 | 0x6087b8 | 2 | 2 |
| 3 | 0x6087ba | 0x6087bc | 1 | 2 |
| 4 | 0x6087be | 0x6087c8 | 1 | 2 |
| 5 | 0x6087d8 | 0x6087da | 2 | 1 |
| 6 | 0x6087ca | 0x6087d2 | 1 | 2 |
| 7 | 0x6087d4 | 0x6087d6 | 2 | 1 |
| 8 | 0x6087dd | 0x6087df | 2 | 2 |
| 9 | 0x608803 | 0x608809 | 1 | 0 |
| 10 | 0x6087e1 | 0x6087e5 | 1 | 2 |
| 11 | 0x6087e7 | 0x6087f3 | 1 | 1 |
| 12 | 0x6087f5 | 0x6087f5 | 2 | 2 |
| 13 | 0x6087f5 | 0x6087f5 | 1 | 2 |
| 14 | 0x6087f7 | 0x6087f7 | 2 | 2 |
| 15 | 0x60880a | 0x608813 | 1 | 1 |
| 16 | 0x608818 | 0x608818 | 2 | 2 |
| 17 | 0x608818 | 0x608818 | 1 | 2 |
| 18 | 0x60881a | 0x608828 | 2 | 0 |
| 19 | 0x6087f9 | 0x608802 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar6` | local | 11 |
| `iVar3` | local | 3 |
| `iVar5` | local | 9 |
| `param_1` | param | 4 |
| `pbVar2` | local | 6 |
| `pbVar4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00608790["FUN_00608790"]
    FUN_00608b30_caller["FUN_00608b30"]
    FUN_00608b30_caller --> FUN_00608790
    FUN_005b7420_caller["FUN_005b7420"]
    FUN_005b7420_caller --> FUN_00608790
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00608b30` | `—` | `0x608b30` |
| `FUN_005b7420` | `—` | `0x5b7420` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x608bc1` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608c37` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608cb1` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608d27` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608d6a` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b74f2` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |

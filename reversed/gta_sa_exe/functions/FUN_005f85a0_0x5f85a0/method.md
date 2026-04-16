# Function: `FUN_005f85a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f85a0` |
| **Signature** | `undefined FUN_005f85a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5f85a0\n0x5f85b1"]
    BB1["Block 1\n0x5f85b3\n0x5f85b5"]
    BB2["Block 2\n0x5f85c2\n0x5f85c5"]
    BB3["Block 3\n0x5f85b7\n0x5f85be"]
    BB4["Block 4\n0x5f85c9\n0x5f85cb"]
    BB5["Block 5\n0x5f85cd\n0x5f85d2"]
    BB6["Block 6\n0x5f85d4\n0x5f85d6"]
    BB7["Block 7\n0x5f85e3\n0x5f85e6"]
    BB8["Block 8\n0x5f85d8\n0x5f85df"]
    BB9["Block 9\n0x5f85ea\n0x5f85ec"]
    BB10["Block 10\n0x5f85ee\n0x5f85f6"]
    BB11["Block 11\n0x5f85f8\n0x5f85fa"]
    BB12["Block 12\n0x5f85fc\n0x5f8603"]
    BB13["Block 13\n0x5f8605\n0x5f8608"]
    BB14["Block 14\n0x5f860b\n0x5f860e"]
    BB15["Block 15\n0x5f8612\n0x5f8615"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB11
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f85a0 | 0x5f85b1 | 0 | 1 |
| 1 | 0x5f85b3 | 0x5f85b5 | 2 | 2 |
| 2 | 0x5f85c2 | 0x5f85c5 | 1 | 1 |
| 3 | 0x5f85b7 | 0x5f85be | 1 | 2 |
| 4 | 0x5f85c9 | 0x5f85cb | 2 | 2 |
| 5 | 0x5f85cd | 0x5f85d2 | 1 | 1 |
| 6 | 0x5f85d4 | 0x5f85d6 | 2 | 2 |
| 7 | 0x5f85e3 | 0x5f85e6 | 1 | 1 |
| 8 | 0x5f85d8 | 0x5f85df | 1 | 2 |
| 9 | 0x5f85ea | 0x5f85ec | 2 | 2 |
| 10 | 0x5f85ee | 0x5f85f6 | 1 | 1 |
| 11 | 0x5f85f8 | 0x5f85fa | 2 | 2 |
| 12 | 0x5f85fc | 0x5f8603 | 1 | 2 |
| 13 | 0x5f8605 | 0x5f8608 | 1 | 0 |
| 14 | 0x5f860b | 0x5f860e | 1 | 1 |
| 15 | 0x5f8612 | 0x5f8615 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 10 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f85a0["FUN_005f85a0"]
    FUN_00633010_caller["FUN_00633010"]
    FUN_00633010_caller --> FUN_005f85a0
    FUN_00632fb0_caller["FUN_00632fb0"]
    FUN_00632fb0_caller --> FUN_005f85a0
    FUN_00632f40_caller["FUN_00632f40"]
    FUN_00632f40_caller --> FUN_005f85a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00633010` | `—` | `0x633010` |
| `FUN_00632fb0` | `—` | `0x632fb0` |
| `FUN_00632f40` | `—` | `0x632f40` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x632fd5` | FUN_00632fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632f67` | FUN_00632f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63302d` | FUN_00633010 | — | UNCONDITIONAL_CALL | Yes | Yes |

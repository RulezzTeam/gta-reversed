# Function: `FUN_00584e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584e00` |
| **Signature** | `undefined FUN_00584e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x584e00\n0x584e36"]
    BB1["Block 1\n0x584ea0\n0x584ea2"]
    BB2["Block 2\n0x584e38\n0x584e62"]
    BB3["Block 3\n0x584e64\n0x584e73"]
    BB4["Block 4\n0x584e75\n0x584e84"]
    BB5["Block 5\n0x584e86\n0x584e9e"]
    BB6["Block 6\n0x584ea4\n0x584ec3"]
    BB7["Block 7\n0x584ec5\n0x584eef"]
    BB8["Block 8\n0x584ef1\n0x584f00"]
    BB9["Block 9\n0x584f02\n0x584f0d"]
    BB10["Block 10\n0x584f0f\n0x584f27"]
    BB11["Block 11\n0x584f2d\n0x584f4e"]
    BB12["Block 12\n0x584f50\n0x584f77"]
    BB13["Block 13\n0x584f79\n0x584f88"]
    BB14["Block 14\n0x584f8a\n0x584f95"]
    BB15["Block 15\n0x584f97\n0x584fac"]
    BB16["Block 16\n0x584fb2\n0x584fd3"]
    BB17["Block 17\n0x584fd5\n0x584ff4"]
    BB18["Block 18\n0x584ff6\n0x585005"]
    BB19["Block 19\n0x585007\n0x585010"]
    BB20["Block 20\n0x585012\n0x585026"]
    BB21["Block 21\n0x58502d\n0x585031"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584e00 | 0x584e36 | 0 | 2 |
| 1 | 0x584ea0 | 0x584ea2 | 1 | 1 |
| 2 | 0x584e38 | 0x584e62 | 1 | 2 |
| 3 | 0x584e64 | 0x584e73 | 1 | 2 |
| 4 | 0x584e75 | 0x584e84 | 1 | 2 |
| 5 | 0x584e86 | 0x584e9e | 1 | 1 |
| 6 | 0x584ea4 | 0x584ec3 | 5 | 2 |
| 7 | 0x584ec5 | 0x584eef | 1 | 2 |
| 8 | 0x584ef1 | 0x584f00 | 1 | 2 |
| 9 | 0x584f02 | 0x584f0d | 1 | 2 |
| 10 | 0x584f0f | 0x584f27 | 1 | 1 |
| 11 | 0x584f2d | 0x584f4e | 5 | 2 |
| 12 | 0x584f50 | 0x584f77 | 1 | 2 |
| 13 | 0x584f79 | 0x584f88 | 1 | 2 |
| 14 | 0x584f8a | 0x584f95 | 1 | 2 |
| 15 | 0x584f97 | 0x584fac | 1 | 1 |
| 16 | 0x584fb2 | 0x584fd3 | 5 | 2 |
| 17 | 0x584fd5 | 0x584ff4 | 1 | 2 |
| 18 | 0x584ff6 | 0x585005 | 1 | 2 |
| 19 | 0x585007 | 0x585010 | 1 | 2 |
| 20 | 0x585012 | 0x585026 | 1 | 0 |
| 21 | 0x58502d | 0x585031 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 16 |
| `fVar2` | local | 4 |
| `fVar3` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00584e00["FUN_00584e00"]
    FUN_00585040_caller["FUN_00585040"]
    FUN_00585040_caller --> FUN_00584e00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00585040` | `—` | `0x585040` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585220` | FUN_00585040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585254` | FUN_00585040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58529d` | FUN_00585040 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858624` | — | FUN_00584e00 | — | READ | Yes | Yes |

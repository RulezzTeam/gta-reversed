# Function: `FUN_00699e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699e20` |
| **Signature** | `undefined FUN_00699e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x699e20\n0x699e2b"]
    BB1["Block 1\n0x699e30\n0x699e35"]
    BB2["Block 2\n0x699e37\n0x699e3a"]
    BB3["Block 3\n0x699e3d\n0x699e41"]
    BB4["Block 4\n0x699e43\n0x699e46"]
    BB5["Block 5\n0x699e49\n0x699e4e"]
    BB6["Block 6\n0x699e50\n0x699e53"]
    BB7["Block 7\n0x699e56\n0x699e5b"]
    BB8["Block 8\n0x699e5d\n0x699e60"]
    BB9["Block 9\n0x699e63\n0x699e68"]
    BB10["Block 10\n0x699e6a\n0x699e6d"]
    BB11["Block 11\n0x699e70\n0x699e75"]
    BB12["Block 12\n0x699e77\n0x699e7a"]
    BB13["Block 13\n0x699e7d\n0x699e82"]
    BB14["Block 14\n0x699e84\n0x699e87"]
    BB15["Block 15\n0x699e8a\n0x699e8f"]
    BB16["Block 16\n0x699e91\n0x699e94"]
    BB17["Block 17\n0x699e97\n0x699e9c"]
    BB18["Block 18\n0x699e9e\n0x699ea1"]
    BB19["Block 19\n0x699ea4\n0x699ea9"]
    BB20["Block 20\n0x699eab\n0x699eae"]
    BB21["Block 21\n0x699eb1\n0x699eb5"]
    BB22["Block 22\n0x699ebb\n0x699ebe"]
    BB23["Block 23\n0x699ec0\n0x699ecb"]
    BB24["Block 24\n0x699ecd\n0x699ecd"]
    BB25["Block 25\n0x699ecf\n0x699ed2"]
    BB26["Block 26\n0x699ecd\n0x699ecd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB1
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699e20 | 0x699e2b | 0 | 1 |
| 1 | 0x699e30 | 0x699e35 | 2 | 2 |
| 2 | 0x699e37 | 0x699e3a | 1 | 1 |
| 3 | 0x699e3d | 0x699e41 | 2 | 2 |
| 4 | 0x699e43 | 0x699e46 | 1 | 1 |
| 5 | 0x699e49 | 0x699e4e | 2 | 2 |
| 6 | 0x699e50 | 0x699e53 | 1 | 1 |
| 7 | 0x699e56 | 0x699e5b | 2 | 2 |
| 8 | 0x699e5d | 0x699e60 | 1 | 1 |
| 9 | 0x699e63 | 0x699e68 | 2 | 2 |
| 10 | 0x699e6a | 0x699e6d | 1 | 1 |
| 11 | 0x699e70 | 0x699e75 | 2 | 2 |
| 12 | 0x699e77 | 0x699e7a | 1 | 1 |
| 13 | 0x699e7d | 0x699e82 | 2 | 2 |
| 14 | 0x699e84 | 0x699e87 | 1 | 1 |
| 15 | 0x699e8a | 0x699e8f | 2 | 2 |
| 16 | 0x699e91 | 0x699e94 | 1 | 1 |
| 17 | 0x699e97 | 0x699e9c | 2 | 2 |
| 18 | 0x699e9e | 0x699ea1 | 1 | 1 |
| 19 | 0x699ea4 | 0x699ea9 | 2 | 2 |
| 20 | 0x699eab | 0x699eae | 1 | 1 |
| 21 | 0x699eb1 | 0x699eb5 | 2 | 2 |
| 22 | 0x699ebb | 0x699ebe | 1 | 2 |
| 23 | 0x699ec0 | 0x699ecb | 1 | 1 |
| 24 | 0x699ecd | 0x699ecd | 2 | 2 |
| 25 | 0x699ecf | 0x699ed2 | 2 | 0 |
| 26 | 0x699ecd | 0x699ecd | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 22 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 22 |
| `piVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00699e20["FUN_00699e20"]
    FUN_0069a4c0_caller["FUN_0069a4c0"]
    FUN_0069a4c0_caller --> FUN_00699e20
    FUN_0069a420_caller["FUN_0069a420"]
    FUN_0069a420_caller --> FUN_00699e20
    FUN_0069a450_caller["FUN_0069a450"]
    FUN_0069a450_caller --> FUN_00699e20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069a4c0` | `—` | `0x69a4c0` |
| `FUN_0069a420` | `—` | `0x69a420` |
| `FUN_0069a450` | `—` | `0x69a450` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69a520` | FUN_0069a4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a44a` | FUN_0069a420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a4a8` | FUN_0069a450 | — | UNCONDITIONAL_CALL | Yes | Yes |

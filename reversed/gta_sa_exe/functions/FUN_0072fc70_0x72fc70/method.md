# Function: `FUN_0072fc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fc70` |
| **Signature** | `undefined FUN_0072fc70(void)` |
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
    BB0["Block 0\n0x72fc70\n0x72fc7a"]
    BB1["Block 1\n0x72fc80\n0x72fca4"]
    BB2["Block 2\n0x72fca6\n0x72fcab"]
    BB3["Block 3\n0x72fcbf\n0x72fcc3"]
    BB4["Block 4\n0x72fcad\n0x72fcbd"]
    BB5["Block 5\n0x72fcc7\n0x72fcd7"]
    BB6["Block 6\n0x72fcdb\n0x72fce0"]
    BB7["Block 7\n0x72fce2\n0x72fce5"]
    BB8["Block 8\n0x72fce7\n0x72fcf6"]
    BB9["Block 9\n0x72fcf9\n0x72fcfe"]
    BB10["Block 10\n0x72fd16\n0x72fd26"]
    BB11["Block 11\n0x72fd42\n0x72fd56"]
    BB12["Block 12\n0x72fd28\n0x72fd40"]
    BB13["Block 13\n0x72fd00\n0x72fd14"]
    BB14["Block 14\n0x72fd5a\n0x72fd7b"]
    BB15["Block 15\n0x72fd7c\n0x72fd80"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fc70 | 0x72fc7a | 0 | 2 |
| 1 | 0x72fc80 | 0x72fca4 | 1 | 2 |
| 2 | 0x72fca6 | 0x72fcab | 1 | 2 |
| 3 | 0x72fcbf | 0x72fcc3 | 1 | 1 |
| 4 | 0x72fcad | 0x72fcbd | 1 | 1 |
| 5 | 0x72fcc7 | 0x72fcd7 | 2 | 1 |
| 6 | 0x72fcdb | 0x72fce0 | 2 | 2 |
| 7 | 0x72fce2 | 0x72fce5 | 1 | 2 |
| 8 | 0x72fce7 | 0x72fcf6 | 2 | 1 |
| 9 | 0x72fcf9 | 0x72fcfe | 2 | 2 |
| 10 | 0x72fd16 | 0x72fd26 | 1 | 2 |
| 11 | 0x72fd42 | 0x72fd56 | 1 | 1 |
| 12 | 0x72fd28 | 0x72fd40 | 1 | 1 |
| 13 | 0x72fd00 | 0x72fd14 | 1 | 1 |
| 14 | 0x72fd5a | 0x72fd7b | 3 | 1 |
| 15 | 0x72fd7c | 0x72fd80 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_c` | local | 3 |
| `fStack_2c` | local | 5 |
| `fStack_30` | local | 5 |
| `iStack_14` | local | 3 |
| `iStack_18` | local | 3 |
| `iStack_1c` | local | 8 |
| `iStack_20` | local | 8 |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_24` | local | 6 |
| `uStack_28` | local | 6 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 * |
| parameter | param_4 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2d20, 8) |
| call_arg | callee: (ram, 0x7f2cf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee410, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072fc70["FUN_0072fc70"]
    FUN_0053d690_caller["FUN_0053d690"]
    FUN_0053d690_caller --> FUN_0072fc70
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_0072fc70
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_0072fc70
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0072fc70
    FUN_0053d7a0_caller["FUN_0053d7a0"]
    FUN_0053d7a0_caller --> FUN_0072fc70
    FUN_007f2d20_callee["FUN_007f2d20"]
    FUN_0072fc70 -->|"call"| FUN_007f2d20_callee
    FUN_007f2cf0_callee["FUN_007f2cf0"]
    FUN_0072fc70 -->|"call"| FUN_007f2cf0_callee
    FUN_007ee410_callee["FUN_007ee410"]
    FUN_0072fc70 -->|"call"| FUN_007ee410_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d690` | `—` | `0x53d690` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0053d7a0` | `—` | `0x53d7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2d20` | `—` | `0x7f2d20` | `0x72fc82` | No | No |  |
| `FUN_007f2cf0` | `—` | `0x7f2cf0` | `0x72fc8d` | No | No |  |
| `FUN_007ee410` | `—` | `0x7ee410` | `0x72fd60` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d708` | FUN_0053d690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ec61` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd6e2` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53eb44` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d7d3` | FUN_0053d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e7e4` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |

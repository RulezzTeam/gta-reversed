# Function: `FUN_005b3b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3b20` |
| **Signature** | `undefined FUN_005b3b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3b20\n0x5b3b36"]
    BB1["Block 1\n0x5b3b3e\n0x5b3b3e"]
    BB2["Block 2\n0x5b3b38\n0x5b3b3c"]
    BB3["Block 3\n0x5b3b42\n0x5b3b45"]
    BB4["Block 4\n0x5b3b47\n0x5b3b57"]
    BB5["Block 5\n0x5b3b5b\n0x5b3b5e"]
    BB6["Block 6\n0x5b3b60\n0x5b3b72"]
    BB7["Block 7\n0x5b3b76\n0x5b3b79"]
    BB8["Block 8\n0x5b3b7b\n0x5b3b8b"]
    BB9["Block 9\n0x5b3b8f\n0x5b3b92"]
    BB10["Block 10\n0x5b3b94\n0x5b3ba6"]
    BB11["Block 11\n0x5b3baa\n0x5b3bad"]
    BB12["Block 12\n0x5b3baf\n0x5b3bbf"]
    BB13["Block 13\n0x5b3bc3\n0x5b3bc5"]
    BB14["Block 14\n0x5b3bcd\n0x5b3bcd"]
    BB15["Block 15\n0x5b3bc7\n0x5b3bcb"]
    BB16["Block 16\n0x5b3bd1\n0x5b3bd7"]
    BB17["Block 17\n0x5b3bd9\n0x5b3beb"]
    BB18["Block 18\n0x5b3bef\n0x5b3bf5"]
    BB19["Block 19\n0x5b3bf7\n0x5b3c07"]
    BB20["Block 20\n0x5b3c0b\n0x5b3c12"]
    BB21["Block 21\n0x5b3c14\n0x5b3c26"]
    BB22["Block 22\n0x5b3c2a\n0x5b3c2a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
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
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3b20 | 0x5b3b36 | 0 | 2 |
| 1 | 0x5b3b3e | 0x5b3b3e | 1 | 1 |
| 2 | 0x5b3b38 | 0x5b3b3c | 1 | 1 |
| 3 | 0x5b3b42 | 0x5b3b45 | 2 | 2 |
| 4 | 0x5b3b47 | 0x5b3b57 | 1 | 1 |
| 5 | 0x5b3b5b | 0x5b3b5e | 2 | 2 |
| 6 | 0x5b3b60 | 0x5b3b72 | 1 | 1 |
| 7 | 0x5b3b76 | 0x5b3b79 | 2 | 2 |
| 8 | 0x5b3b7b | 0x5b3b8b | 1 | 1 |
| 9 | 0x5b3b8f | 0x5b3b92 | 2 | 2 |
| 10 | 0x5b3b94 | 0x5b3ba6 | 1 | 1 |
| 11 | 0x5b3baa | 0x5b3bad | 2 | 2 |
| 12 | 0x5b3baf | 0x5b3bbf | 1 | 1 |
| 13 | 0x5b3bc3 | 0x5b3bc5 | 2 | 2 |
| 14 | 0x5b3bcd | 0x5b3bcd | 1 | 1 |
| 15 | 0x5b3bc7 | 0x5b3bcb | 1 | 1 |
| 16 | 0x5b3bd1 | 0x5b3bd7 | 2 | 2 |
| 17 | 0x5b3bd9 | 0x5b3beb | 1 | 1 |
| 18 | 0x5b3bef | 0x5b3bf5 | 2 | 2 |
| 19 | 0x5b3bf7 | 0x5b3c07 | 1 | 1 |
| 20 | 0x5b3c0b | 0x5b3c12 | 2 | 2 |
| 21 | 0x5b3c14 | 0x5b3c26 | 1 | 1 |
| 22 | 0x5b3c2a | 0x5b3c2a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b3ad0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3b20["FUN_005b3b20"]
    FUN_005b3de0_caller["FUN_005b3de0"]
    FUN_005b3de0_caller --> FUN_005b3b20
    FUN_005b3c60_caller["FUN_005b3c60"]
    FUN_005b3c60_caller --> FUN_005b3b20
    FUN_005b3ad0_callee["FUN_005b3ad0"]
    FUN_005b3b20 -->|"call"| FUN_005b3ad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b3de0` | `—` | `0x5b3de0` |
| `FUN_005b3c60` | `—` | `0x5b3c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005b3ad0` | `—` | `0x5b3ad0` | `0x5b3b2b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b3dcd` | FUN_005b3c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3f7b` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_007d9f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d9f60` |
| **Signature** | `undefined FUN_007d9f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7d9f60\n0x7d9f7a"]
    BB1["Block 1\n0x7d9f7c\n0x7d9f7e"]
    BB2["Block 2\n0x7d9f80\n0x7d9f83"]
    BB3["Block 3\n0x7d9ff3\n0x7d9ff5"]
    BB4["Block 4\n0x7d9ff7\n0x7d9ff9"]
    BB5["Block 5\n0x7d9ffb\n0x7d9ffe"]
    BB6["Block 6\n0x7da045\n0x7da047"]
    BB7["Block 7\n0x7da049\n0x7da04f"]
    BB8["Block 8\n0x7da051\n0x7da054"]
    BB9["Block 9\n0x7da05c\n0x7da05c"]
    BB10["Block 10\n0x7da05e\n0x7da06a"]
    BB11["Block 11\n0x7da06c\n0x7da071"]
    BB12["Block 12\n0x7da008\n0x7da008"]
    BB13["Block 13\n0x7da00a\n0x7da041"]
    BB14["Block 14\n0x7d9f8d\n0x7d9f8d"]
    BB15["Block 15\n0x7d9f8f\n0x7d9fc4"]
    BB16["Block 16\n0x7d9fce\n0x7d9ff2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d9f60 | 0x7d9f7a | 0 | 2 |
| 1 | 0x7d9f7c | 0x7d9f7e | 1 | 2 |
| 2 | 0x7d9f80 | 0x7d9f83 | 1 | 2 |
| 3 | 0x7d9ff3 | 0x7d9ff5 | 3 | 2 |
| 4 | 0x7d9ff7 | 0x7d9ff9 | 1 | 2 |
| 5 | 0x7d9ffb | 0x7d9ffe | 1 | 2 |
| 6 | 0x7da045 | 0x7da047 | 3 | 2 |
| 7 | 0x7da049 | 0x7da04f | 1 | 2 |
| 8 | 0x7da051 | 0x7da054 | 1 | 2 |
| 9 | 0x7da05c | 0x7da05c | 2 | 2 |
| 10 | 0x7da05e | 0x7da06a | 1 | 1 |
| 11 | 0x7da06c | 0x7da071 | 4 | 0 |
| 12 | 0x7da008 | 0x7da008 | 2 | 2 |
| 13 | 0x7da00a | 0x7da041 | 1 | 1 |
| 14 | 0x7d9f8d | 0x7d9f8d | 2 | 2 |
| 15 | 0x7d9f8f | 0x7d9fc4 | 1 | 1 |
| 16 | 0x7d9fce | 0x7d9ff2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `cVar2` | local | 1 |
| `iVar4` | local | 6 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar1` | local | 2 |
| `pbVar5` | local | 6 |
| `pbVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | byte * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000052, 4) |
| global_write | addr: (unique, 0x10000037, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d9f60["FUN_007d9f60"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d9f60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d7289` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |

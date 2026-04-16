# Function: `FUN_007df260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7df260` |
| **Signature** | `undefined FUN_007df260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7df260\n0x7df26c"]
    BB1["Block 1\n0x7df300\n0x7df303"]
    BB2["Block 2\n0x7df305\n0x7df309"]
    BB3["Block 3\n0x7df32c\n0x7df336"]
    BB4["Block 4\n0x7df336\n0x7df336"]
    BB5["Block 5\n0x7df338\n0x7df35c"]
    BB6["Block 6\n0x7df30b\n0x7df315"]
    BB7["Block 7\n0x7df319\n0x7df327"]
    BB8["Block 8\n0x7df329\n0x7df32b"]
    BB9["Block 9\n0x7df272\n0x7df276"]
    BB10["Block 10\n0x7df2ab\n0x7df2b5"]
    BB11["Block 11\n0x7df2bb\n0x7df2fb"]
    BB12["Block 12\n0x7df2fd\n0x7df2ff"]
    BB13["Block 13\n0x7df278\n0x7df282"]
    BB14["Block 14\n0x7df28a\n0x7df2a6"]
    BB15["Block 15\n0x7df2a8\n0x7df2aa"]
    BB16["Block 16\n0x7df35e\n0x7df360"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7df260 | 0x7df26c | 0 | 2 |
| 1 | 0x7df300 | 0x7df303 | 1 | 2 |
| 2 | 0x7df305 | 0x7df309 | 1 | 2 |
| 3 | 0x7df32c | 0x7df336 | 1 | 1 |
| 4 | 0x7df336 | 0x7df336 | 2 | 2 |
| 5 | 0x7df338 | 0x7df35c | 1 | 1 |
| 6 | 0x7df30b | 0x7df315 | 1 | 2 |
| 7 | 0x7df319 | 0x7df327 | 2 | 2 |
| 8 | 0x7df329 | 0x7df32b | 1 | 0 |
| 9 | 0x7df272 | 0x7df276 | 1 | 2 |
| 10 | 0x7df2ab | 0x7df2b5 | 1 | 2 |
| 11 | 0x7df2bb | 0x7df2fb | 2 | 2 |
| 12 | 0x7df2fd | 0x7df2ff | 1 | 0 |
| 13 | 0x7df278 | 0x7df282 | 1 | 2 |
| 14 | 0x7df28a | 0x7df2a6 | 2 | 2 |
| 15 | 0x7df2a8 | 0x7df2aa | 1 | 0 |
| 16 | 0x7df35e | 0x7df360 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 9 |
| `puVar3` | local | 3 |
| `puVar4` | local | 12 |
| `uVar1` | local | 4 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000036, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007df260["FUN_007df260"]
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007df260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ded70` | `—` | `0x7ded70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dee83` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_00719240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719240` |
| **Signature** | `undefined FUN_00719240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x719240\n0x719256"]
    BB1["Block 1\n0x719258\n0x719261"]
    BB2["Block 2\n0x719262\n0x71926b"]
    BB3["Block 3\n0x71926d\n0x71927c"]
    BB4["Block 4\n0x71927c\n0x71927c"]
    BB5["Block 5\n0x719280\n0x719283"]
    BB6["Block 6\n0x71929b\n0x71929e"]
    BB7["Block 7\n0x719285\n0x71928c"]
    BB8["Block 8\n0x71928c\n0x71928c"]
    BB9["Block 9\n0x719290\n0x719297"]
    BB10["Block 10\n0x71929f\n0x7192a5"]
    BB11["Block 11\n0x7192a7\n0x7192b2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719240 | 0x719256 | 0 | 2 |
| 1 | 0x719258 | 0x719261 | 1 | 1 |
| 2 | 0x719262 | 0x71926b | 2 | 2 |
| 3 | 0x71926d | 0x71927c | 2 | 1 |
| 4 | 0x71927c | 0x71927c | 2 | 2 |
| 5 | 0x719280 | 0x719283 | 1 | 2 |
| 6 | 0x71929b | 0x71929e | 1 | 1 |
| 7 | 0x719285 | 0x71928c | 1 | 1 |
| 8 | 0x71928c | 0x71928c | 2 | 2 |
| 9 | 0x719290 | 0x719297 | 1 | 1 |
| 10 | 0x71929f | 0x7192a5 | 2 | 1 |
| 11 | 0x7192a7 | 0x7192b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_100` | local | 6 |
| `cVar3` | local | 6 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719240["FUN_00719240"]
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00719240
    FUN_005594cf_caller["FUN_005594cf"]
    FUN_005594cf_caller --> FUN_00719240
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_005594cf` | `—` | `0x5594cf` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5594f2` | FUN_005594cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8f3` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b64c` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |

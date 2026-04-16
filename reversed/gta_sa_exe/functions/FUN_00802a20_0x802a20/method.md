# Function: `FUN_00802a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x802a20` |
| **Signature** | `undefined FUN_00802a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x802a20\n0x802a2d"]
    BB1["Block 1\n0x802a2f\n0x802a32"]
    BB2["Block 2\n0x802aa8\n0x802ab4"]
    BB3["Block 3\n0x802ab6\n0x802ab6"]
    BB4["Block 4\n0x802ab9\n0x802ac7"]
    BB5["Block 5\n0x802ac9\n0x802ac9"]
    BB6["Block 6\n0x802acb\n0x802ad3"]
    BB7["Block 7\n0x802ad5\n0x802ad5"]
    BB8["Block 8\n0x802ad7\n0x802ade"]
    BB9["Block 9\n0x802a34\n0x802a37"]
    BB10["Block 10\n0x802a3d\n0x802a4d"]
    BB11["Block 11\n0x802ae0\n0x802ae5"]
    BB12["Block 12\n0x802a53\n0x802a56"]
    BB13["Block 13\n0x802a57\n0x802a5b"]
    BB14["Block 14\n0x802a5d\n0x802a5d"]
    BB15["Block 15\n0x802a60\n0x802a6e"]
    BB16["Block 16\n0x802a70\n0x802a70"]
    BB17["Block 17\n0x802a72\n0x802a7a"]
    BB18["Block 18\n0x802a7c\n0x802a7c"]
    BB19["Block 19\n0x802a7e\n0x802a8a"]
    BB20["Block 20\n0x802a8c\n0x802a9f"]
    BB21["Block 21\n0x802aa1\n0x802aa7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x802a20 | 0x802a2d | 0 | 2 |
| 1 | 0x802a2f | 0x802a32 | 1 | 2 |
| 2 | 0x802aa8 | 0x802ab4 | 2 | 2 |
| 3 | 0x802ab6 | 0x802ab6 | 1 | 1 |
| 4 | 0x802ab9 | 0x802ac7 | 2 | 2 |
| 5 | 0x802ac9 | 0x802ac9 | 1 | 1 |
| 6 | 0x802acb | 0x802ad3 | 2 | 2 |
| 7 | 0x802ad5 | 0x802ad5 | 1 | 1 |
| 8 | 0x802ad7 | 0x802ade | 2 | 2 |
| 9 | 0x802a34 | 0x802a37 | 1 | 2 |
| 10 | 0x802a3d | 0x802a4d | 1 | 2 |
| 11 | 0x802ae0 | 0x802ae5 | 4 | 0 |
| 12 | 0x802a53 | 0x802a56 | 1 | 1 |
| 13 | 0x802a57 | 0x802a5b | 2 | 2 |
| 14 | 0x802a5d | 0x802a5d | 1 | 1 |
| 15 | 0x802a60 | 0x802a6e | 2 | 2 |
| 16 | 0x802a70 | 0x802a70 | 1 | 1 |
| 17 | 0x802a72 | 0x802a7a | 2 | 2 |
| 18 | 0x802a7c | 0x802a7c | 1 | 1 |
| 19 | 0x802a7e | 0x802a8a | 2 | 2 |
| 20 | 0x802a8c | 0x802a9f | 2 | 2 |
| 21 | 0x802aa1 | 0x802aa7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 12 |
| `iVar2` | local | 1 |
| `iVar3` | local | 7 |
| `iVar5` | local | 4 |
| `iVar7` | local | 3 |
| `param_1` | param | 4 |
| `pbVar6` | local | 6 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00802a20["FUN_00802a20"]
    FUN_008035c0_caller["FUN_008035c0"]
    FUN_008035c0_caller --> FUN_00802a20
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_00802a20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008035c0` | `—` | `0x8035c0` |
| `FUN_00810830` | `—` | `0x810830` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x803635` | FUN_008035c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810928` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |

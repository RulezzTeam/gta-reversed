# Function: `FUN_006641a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6641a0` |
| **Signature** | `undefined FUN_006641a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6641a0\n0x6641f5"]
    BB1["Block 1\n0x664212\n0x664215"]
    BB2["Block 2\n0x664232\n0x664235"]
    BB3["Block 3\n0x664252\n0x664255"]
    BB4["Block 4\n0x664272\n0x664275"]
    BB5["Block 5\n0x664285\n0x664288"]
    BB6["Block 6\n0x66428a\n0x664291"]
    BB7["Block 7\n0x664294\n0x664297"]
    BB8["Block 8\n0x664277\n0x664284"]
    BB9["Block 9\n0x664257\n0x664271"]
    BB10["Block 10\n0x664237\n0x664251"]
    BB11["Block 11\n0x664217\n0x664231"]
    BB12["Block 12\n0x6641f7\n0x664211"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6641a0 | 0x6641f5 | 0 | 2 |
| 1 | 0x664212 | 0x664215 | 1 | 2 |
| 2 | 0x664232 | 0x664235 | 1 | 2 |
| 3 | 0x664252 | 0x664255 | 1 | 2 |
| 4 | 0x664272 | 0x664275 | 1 | 2 |
| 5 | 0x664285 | 0x664288 | 1 | 2 |
| 6 | 0x66428a | 0x664291 | 1 | 1 |
| 7 | 0x664294 | 0x664297 | 2 | 0 |
| 8 | 0x664277 | 0x664284 | 1 | 0 |
| 9 | 0x664257 | 0x664271 | 1 | 0 |
| 10 | 0x664237 | 0x664251 | 1 | 0 |
| 11 | 0x664217 | 0x664231 | 1 | 0 |
| 12 | 0x6641f7 | 0x664211 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x664c7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

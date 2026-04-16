# Function: `FUN_00667a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667a10` |
| **Signature** | `undefined FUN_00667a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x667a10\n0x667a1c"]
    BB1["Block 1\n0x667a23\n0x667a23"]
    BB2["Block 2\n0x667a1e\n0x667a21"]
    BB3["Block 3\n0x667a26\n0x667a43"]
    BB4["Block 4\n0x667a45\n0x667a59"]
    BB5["Block 5\n0x667a5b\n0x667a67"]
    BB6["Block 6\n0x667a70\n0x667a7c"]
    BB7["Block 7\n0x667a7e\n0x667a81"]
    BB8["Block 8\n0x667a69\n0x667a6e"]
    BB9["Block 9\n0x667a83\n0x667a83"]
    BB10["Block 10\n0x667a86\n0x667a92"]
    BB11["Block 11\n0x667a9b\n0x667aa7"]
    BB12["Block 12\n0x667aa9\n0x667aac"]
    BB13["Block 13\n0x667a94\n0x667a99"]
    BB14["Block 14\n0x667aae\n0x667aae"]
    BB15["Block 15\n0x667ab1\n0x667aba"]
    BB16["Block 16\n0x667ac4\n0x667ac9"]
    BB17["Block 17\n0x667abc\n0x667ac1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667a10 | 0x667a1c | 0 | 2 |
| 1 | 0x667a23 | 0x667a23 | 1 | 1 |
| 2 | 0x667a1e | 0x667a21 | 1 | 1 |
| 3 | 0x667a26 | 0x667a43 | 2 | 2 |
| 4 | 0x667a45 | 0x667a59 | 1 | 2 |
| 5 | 0x667a5b | 0x667a67 | 2 | 2 |
| 6 | 0x667a70 | 0x667a7c | 1 | 2 |
| 7 | 0x667a7e | 0x667a81 | 1 | 1 |
| 8 | 0x667a69 | 0x667a6e | 1 | 1 |
| 9 | 0x667a83 | 0x667a83 | 2 | 1 |
| 10 | 0x667a86 | 0x667a92 | 2 | 2 |
| 11 | 0x667a9b | 0x667aa7 | 1 | 2 |
| 12 | 0x667aa9 | 0x667aac | 1 | 1 |
| 13 | 0x667a94 | 0x667a99 | 1 | 1 |
| 14 | 0x667aae | 0x667aae | 2 | 1 |
| 15 | 0x667ab1 | 0x667aba | 2 | 2 |
| 16 | 0x667ac4 | 0x667ac9 | 2 | 0 |
| 17 | 0x667abc | 0x667ac1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar5` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |
| `uVar4` | local | 5 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x663594` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d72c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

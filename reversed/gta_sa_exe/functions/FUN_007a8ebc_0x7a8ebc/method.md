# Function: `FUN_007a8ebc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8ebc` |
| **Signature** | `undefined FUN_007a8ebc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8ebc\n0x7a8edc"]
    BB1["Block 1\n0x7a8ede\n0x7a8ede"]
    BB2["Block 2\n0x7a8ee1\n0x7a8ee6"]
    BB3["Block 3\n0x7a8ee8\n0x7a8eeb"]
    BB4["Block 4\n0x7a8eed\n0x7a8f71"]
    BB5["Block 5\n0x7a8f69\n0x7a8f71"]
    BB6["Block 6\n0x7a8efb\n0x7a8efe"]
    BB7["Block 7\n0x7a8f1c\n0x7a8f1f"]
    BB8["Block 8\n0x7a8f33\n0x7a8f36"]
    BB9["Block 9\n0x7a8f38\n0x7a8f3b"]
    BB10["Block 10\n0x7a8f3d\n0x7a8f71"]
    BB11["Block 11\n0x7a8f69\n0x7a8f71"]
    BB12["Block 12\n0x7a8f48\n0x7a8f4d"]
    BB13["Block 13\n0x7a8f5b\n0x7a8f5d"]
    BB14["Block 14\n0x7a8f5f\n0x7a8f71"]
    BB15["Block 15\n0x7a8f69\n0x7a8f71"]
    BB16["Block 16\n0x7a8f4f\n0x7a8f52"]
    BB17["Block 17\n0x7a8f69\n0x7a8f71"]
    BB18["Block 18\n0x7a8f54\n0x7a8f71"]
    BB19["Block 19\n0x7a8f21\n0x7a8f24"]
    BB20["Block 20\n0x7a8f69\n0x7a8f71"]
    BB21["Block 21\n0x7a8f26\n0x7a8f31"]
    BB22["Block 22\n0x7a8f00\n0x7a8f03"]
    BB23["Block 23\n0x7a8f69\n0x7a8f71"]
    BB24["Block 24\n0x7a8f05\n0x7a8f0e"]
    BB25["Block 25\n0x7a8f14\n0x7a8f16"]
    BB26["Block 26\n0x7a8f18\n0x7a8f1a"]
    BB27["Block 27\n0x7a8f65\n0x7a8f71"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB23
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8ebc | 0x7a8edc | 0 | 2 |
| 1 | 0x7a8ede | 0x7a8ede | 1 | 1 |
| 2 | 0x7a8ee1 | 0x7a8ee6 | 2 | 2 |
| 3 | 0x7a8ee8 | 0x7a8eeb | 1 | 2 |
| 4 | 0x7a8eed | 0x7a8f71 | 1 | 0 |
| 5 | 0x7a8f69 | 0x7a8f71 | 1 | 0 |
| 6 | 0x7a8efb | 0x7a8efe | 1 | 2 |
| 7 | 0x7a8f1c | 0x7a8f1f | 1 | 2 |
| 8 | 0x7a8f33 | 0x7a8f36 | 1 | 2 |
| 9 | 0x7a8f38 | 0x7a8f3b | 1 | 2 |
| 10 | 0x7a8f3d | 0x7a8f71 | 1 | 0 |
| 11 | 0x7a8f69 | 0x7a8f71 | 1 | 0 |
| 12 | 0x7a8f48 | 0x7a8f4d | 1 | 2 |
| 13 | 0x7a8f5b | 0x7a8f5d | 1 | 2 |
| 14 | 0x7a8f5f | 0x7a8f71 | 1 | 0 |
| 15 | 0x7a8f69 | 0x7a8f71 | 1 | 0 |
| 16 | 0x7a8f4f | 0x7a8f52 | 1 | 2 |
| 17 | 0x7a8f69 | 0x7a8f71 | 1 | 0 |
| 18 | 0x7a8f54 | 0x7a8f71 | 1 | 0 |
| 19 | 0x7a8f21 | 0x7a8f24 | 1 | 2 |
| 20 | 0x7a8f69 | 0x7a8f71 | 1 | 0 |
| 21 | 0x7a8f26 | 0x7a8f31 | 1 | 1 |
| 22 | 0x7a8f00 | 0x7a8f03 | 1 | 2 |
| 23 | 0x7a8f69 | 0x7a8f71 | 1 | 0 |
| 24 | 0x7a8f05 | 0x7a8f0e | 1 | 1 |
| 25 | 0x7a8f14 | 0x7a8f16 | 2 | 2 |
| 26 | 0x7a8f18 | 0x7a8f1a | 1 | 1 |
| 27 | 0x7a8f65 | 0x7a8f71 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | uint * |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a60` | — | — | DATA | No | Yes |

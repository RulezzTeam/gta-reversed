# Function: `FUN_007a42e7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a42e7` |
| **Signature** | `undefined FUN_007a42e7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7a42e7\n0x7a4303"]
    BB1["Block 1\n0x7a431b\n0x7a431e"]
    BB2["Block 2\n0x7a433a\n0x7a4340"]
    BB3["Block 3\n0x7a4320\n0x7a4322"]
    BB4["Block 4\n0x7a433a\n0x7a4340"]
    BB5["Block 5\n0x7a4324\n0x7a4332"]
    BB6["Block 6\n0x7a4334\n0x7a4334"]
    BB7["Block 7\n0x7a4305\n0x7a4307"]
    BB8["Block 8\n0x7a433a\n0x7a4340"]
    BB9["Block 9\n0x7a4309\n0x7a4314"]
    BB10["Block 10\n0x7a4316\n0x7a4319"]
    BB11["Block 11\n0x7a4336\n0x7a4340"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a42e7 | 0x7a4303 | 0 | 2 |
| 1 | 0x7a431b | 0x7a431e | 1 | 2 |
| 2 | 0x7a433a | 0x7a4340 | 1 | 0 |
| 3 | 0x7a4320 | 0x7a4322 | 1 | 2 |
| 4 | 0x7a433a | 0x7a4340 | 1 | 0 |
| 5 | 0x7a4324 | 0x7a4332 | 1 | 2 |
| 6 | 0x7a4334 | 0x7a4334 | 1 | 1 |
| 7 | 0x7a4305 | 0x7a4307 | 1 | 2 |
| 8 | 0x7a433a | 0x7a4340 | 1 | 0 |
| 9 | 0x7a4309 | 0x7a4314 | 1 | 2 |
| 10 | 0x7a4316 | 0x7a4319 | 1 | 1 |
| 11 | 0x7a4336 | 0x7a4340 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |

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
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807f0` | — | — | DATA | No | Yes |

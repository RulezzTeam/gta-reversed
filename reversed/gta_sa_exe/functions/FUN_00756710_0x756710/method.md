# Function: `FUN_00756710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x756710` |
| **Signature** | `undefined FUN_00756710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x756710\n0x756717"]
    BB1["Block 1\n0x75674f\n0x756764"]
    BB2["Block 2\n0x756719\n0x756721"]
    BB3["Block 3\n0x756723\n0x75672d"]
    BB4["Block 4\n0x75672f\n0x75672f"]
    BB5["Block 5\n0x756731\n0x756733"]
    BB6["Block 6\n0x756735\n0x756735"]
    BB7["Block 7\n0x756737\n0x75673b"]
    BB8["Block 8\n0x75673d\n0x75674e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x756710 | 0x756717 | 0 | 2 |
| 1 | 0x75674f | 0x756764 | 1 | 0 |
| 2 | 0x756719 | 0x756721 | 1 | 1 |
| 3 | 0x756723 | 0x75672d | 2 | 2 |
| 4 | 0x75672f | 0x75672f | 1 | 1 |
| 5 | 0x756731 | 0x756733 | 2 | 2 |
| 6 | 0x756735 | 0x756735 | 1 | 1 |
| 7 | 0x756737 | 0x75673b | 2 | 2 |
| 8 | 0x75673d | 0x75674e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 5 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | ushort * |
| parameter | param_4 | uint * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c8e9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

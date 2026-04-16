# Function: `FUN_006924f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6924f0` |
| **Signature** | `undefined FUN_006924f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6924f0\n0x6924f5"]
    BB1["Block 1\n0x6924f7\n0x6924fc"]
    BB2["Block 2\n0x692520\n0x692522"]
    BB3["Block 3\n0x6924fe\n0x692504"]
    BB4["Block 4\n0x692506\n0x692506"]
    BB5["Block 5\n0x69250c\n0x69251d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6924f0 | 0x6924f5 | 0 | 2 |
| 1 | 0x6924f7 | 0x6924fc | 1 | 2 |
| 2 | 0x692520 | 0x692522 | 2 | 0 |
| 3 | 0x6924fe | 0x692504 | 1 | 2 |
| 4 | 0x692506 | 0x692506 | 1 | 1 |
| 5 | 0x69250c | 0x69251d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62f84a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_008125b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8125b0` |
| **Signature** | `undefined FUN_008125b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x8125b0\n0x8125c5"]
    BB1["Block 1\n0x8125ca\n0x8125dd"]
    BB2["Block 2\n0x8125f7\n0x81260e"]
    BB3["Block 3\n0x8125df\n0x8125e7"]
    BB4["Block 4\n0x8125e9\n0x8125f6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8125b0 | 0x8125c5 | 0 | 1 |
| 1 | 0x8125ca | 0x8125dd | 2 | 2 |
| 2 | 0x8125f7 | 0x81260e | 1 | 0 |
| 3 | 0x8125df | 0x8125e7 | 1 | 2 |
| 4 | 0x8125e9 | 0x8125f6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8873` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ab74` | — | FUN_008125b0 | — | READ | Yes | Yes |

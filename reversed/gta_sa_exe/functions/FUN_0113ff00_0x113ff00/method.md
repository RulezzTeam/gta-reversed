# Function: `FUN_0113ff00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113ff00` |
| **Signature** | `undefined FUN_0113ff00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x113ff00\n0x113ff07"]
    BB1["Block 1\n0x113ff0d\n0x113ff15"]
    BB2["Block 2\n0x113ff17\n0x113ff25"]
    BB3["Block 3\n0x113ff2e\n0x113ff2e"]
    BB4["Block 4\n0x113ff27\n0x113ff2c"]
    BB5["Block 5\n0x113ff09\n0x113ff0b"]
    BB6["Block 6\n0x113ff30\n0x113ff31"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113ff00 | 0x113ff07 | 0 | 2 |
| 1 | 0x113ff0d | 0x113ff15 | 1 | 2 |
| 2 | 0x113ff17 | 0x113ff25 | 1 | 2 |
| 3 | 0x113ff2e | 0x113ff2e | 2 | 1 |
| 4 | 0x113ff27 | 0x113ff2c | 1 | 1 |
| 5 | 0x113ff09 | 0x113ff0b | 1 | 1 |
| 6 | 0x113ff30 | 0x113ff31 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113ff00["FUN_0113ff00"]
    FUN_0113fcc0_caller["FUN_0113fcc0"]
    FUN_0113fcc0_caller --> FUN_0113ff00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113fcc0` | `—` | `0x113fcc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113fe1c` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

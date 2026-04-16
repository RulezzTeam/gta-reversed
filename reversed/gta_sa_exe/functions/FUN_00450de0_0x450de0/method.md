# Function: `FUN_00450de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450de0` |
| **Signature** | `undefined FUN_00450de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x450de0\n0x450def"]
    BB1["Block 1\n0x450df1\n0x450df5"]
    BB2["Block 2\n0x450df7\n0x450e01"]
    BB3["Block 3\n0x450e03\n0x450e03"]
    BB4["Block 4\n0x450e06\n0x450e09"]
    BB5["Block 5\n0x450e0b\n0x450e5b"]
    BB6["Block 6\n0x450e7a\n0x450e83"]
    BB7["Block 7\n0x450e5d\n0x450e63"]
    BB8["Block 8\n0x450e65\n0x450e6c"]
    BB9["Block 9\n0x450e6e\n0x450e77"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450de0 | 0x450def | 0 | 1 |
| 1 | 0x450df1 | 0x450df5 | 2 | 2 |
| 2 | 0x450df7 | 0x450e01 | 1 | 2 |
| 3 | 0x450e03 | 0x450e03 | 1 | 1 |
| 4 | 0x450e06 | 0x450e09 | 2 | 2 |
| 5 | 0x450e0b | 0x450e5b | 1 | 2 |
| 6 | 0x450e7a | 0x450e83 | 1 | 0 |
| 7 | 0x450e5d | 0x450e63 | 2 | 2 |
| 8 | 0x450e65 | 0x450e6c | 3 | 2 |
| 9 | 0x450e6e | 0x450e77 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `psVar4` | local | 3 |
| `puVar7` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00450de0["FUN_00450de0"]
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_00450de0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e670` | `—` | `0x40e670` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e784` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |

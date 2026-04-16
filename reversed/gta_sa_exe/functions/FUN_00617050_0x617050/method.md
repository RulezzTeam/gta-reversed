# Function: `FUN_00617050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617050` |
| **Signature** | `undefined FUN_00617050(void)` |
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
    BB0["Block 0\n0x617050\n0x61705c"]
    BB1["Block 1\n0x617060\n0x617065"]
    BB2["Block 2\n0x617076\n0x617077"]
    BB3["Block 3\n0x617067\n0x617071"]
    BB4["Block 4\n0x617073\n0x617077"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617050 | 0x61705c | 0 | 1 |
| 1 | 0x617060 | 0x617065 | 2 | 2 |
| 2 | 0x617076 | 0x617077 | 1 | 0 |
| 3 | 0x617067 | 0x617071 | 1 | 2 |
| 4 | 0x617073 | 0x617077 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `psVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00617050["FUN_00617050"]
    FUN_00617ca0_caller["FUN_00617ca0"]
    FUN_00617ca0_caller --> FUN_00617050
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00617ca0` | `—` | `0x617ca0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x617d39` | FUN_00617ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617d9a` | FUN_00617ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |

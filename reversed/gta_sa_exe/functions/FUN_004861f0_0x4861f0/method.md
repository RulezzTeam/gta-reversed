# Function: `FUN_004861f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4861f0` |
| **Signature** | `undefined FUN_004861f0(void)` |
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
    BB0["Block 0\n0x4861f0\n0x48620b"]
    BB1["Block 1\n0x48620d\n0x486213"]
    BB2["Block 2\n0x48621b\n0x486230"]
    BB3["Block 3\n0x486232\n0x486234"]
    BB4["Block 4\n0x486235\n0x486237"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4861f0 | 0x48620b | 0 | 2 |
| 1 | 0x48620d | 0x486213 | 1 | 1 |
| 2 | 0x48621b | 0x486230 | 2 | 2 |
| 3 | 0x486232 | 0x486234 | 1 | 0 |
| 4 | 0x486235 | 0x486237 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 4 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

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
    FUN_004861f0["FUN_004861f0"]
    FUN_00488ec0_caller["FUN_00488ec0"]
    FUN_00488ec0_caller --> FUN_004861f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00488ec0` | `—` | `0x488ec0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x488f2f` | FUN_00488ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d6ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

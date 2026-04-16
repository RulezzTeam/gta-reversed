# Function: `FUN_004042d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4042d0` |
| **Signature** | `undefined FUN_004042d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4042d0\n0x4042e1"]
    BB1["Block 1\n0x4042e3\n0x4042f1"]
    BB2["Block 2\n0x4042f3\n0x404302"]
    BB3["Block 3\n0x404304\n0x404313"]
    BB4["Block 4\n0x40431a\n0x40431c"]
    BB5["Block 5\n0x404315\n0x404317"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4042d0 | 0x4042e1 | 0 | 2 |
| 1 | 0x4042e3 | 0x4042f1 | 1 | 2 |
| 2 | 0x4042f3 | 0x404302 | 1 | 2 |
| 3 | 0x404304 | 0x404313 | 1 | 2 |
| 4 | 0x40431a | 0x40431c | 4 | 0 |
| 5 | 0x404315 | 0x404317 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004042d0["FUN_004042d0"]
    FUN_004053f0_caller["FUN_004053f0"]
    FUN_004053f0_caller --> FUN_004042d0
    FUN_004045f0_caller["FUN_004045f0"]
    FUN_004045f0_caller --> FUN_004042d0
    FUN_00410ad0_caller["FUN_00410ad0"]
    FUN_00410ad0_caller --> FUN_004042d0
    FUN_00404660_caller["FUN_00404660"]
    FUN_00404660_caller --> FUN_004042d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004053f0` | `—` | `0x4053f0` |
| `FUN_004045f0` | `—` | `0x4045f0` |
| `FUN_00410ad0` | `—` | `0x410ad0` |
| `FUN_00404660` | `—` | `0x404660` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404611` | FUN_004045f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404678` | FUN_00404660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4054a6` | FUN_004053f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410b7b` | FUN_00410ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

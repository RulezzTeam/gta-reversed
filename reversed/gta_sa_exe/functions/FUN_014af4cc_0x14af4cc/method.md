# Function: `FUN_014af4cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14af4cc` |
| **Signature** | `undefined FUN_014af4cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14af4cc\n0x14af4db"]
    BB1["Block 1\n0x14af4e2\n0x14af500"]
    BB2["Block 2\n0x14af502\n0x14af525"]
    BB3["Block 3\n0x14af52b\n0x14af52e"]
    BB4["Block 4\n0x14af527\n0x14af529"]
    BB5["Block 5\n0x14af531\n0x14af534"]
    BB6["Block 6\n0x14af504\n0x14af516"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14af4cc | 0x14af4db | 0 | 1 |
| 1 | 0x14af4e2 | 0x14af500 | 2 | 2 |
| 2 | 0x14af502 | 0x14af525 | 1 | 2 |
| 3 | 0x14af52b | 0x14af52e | 1 | 1 |
| 4 | 0x14af527 | 0x14af529 | 1 | 1 |
| 5 | 0x14af531 | 0x14af534 | 2 | 0 |
| 6 | 0x14af504 | 0x14af516 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014af4cc["FUN_014af4cc"]
    FUN_014aa29c_caller["FUN_014aa29c"]
    FUN_014aa29c_caller --> FUN_014af4cc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa29c` | `—` | `0x14aa29c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa3a3` | FUN_014aa29c | — | UNCONDITIONAL_CALL | Yes | Yes |

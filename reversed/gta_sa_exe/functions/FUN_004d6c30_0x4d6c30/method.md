# Function: `FUN_004d6c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6c30` |
| **Signature** | `undefined FUN_004d6c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6c30\n0x4d6c42"]
    BB1["Block 1\n0x4d6c42\n0x4d6c42"]
    BB2["Block 2\n0x4d6c45\n0x4d6c4c"]
    BB3["Block 3\n0x4d6c4e\n0x4d6c52"]
    BB4["Block 4\n0x4d6c5b\n0x4d6c68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6c30 | 0x4d6c42 | 0 | 1 |
| 1 | 0x4d6c42 | 0x4d6c42 | 3 | 2 |
| 2 | 0x4d6c45 | 0x4d6c4c | 1 | 2 |
| 3 | 0x4d6c4e | 0x4d6c52 | 1 | 1 |
| 4 | 0x4d6c5b | 0x4d6c68 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6c30["FUN_004d6c30"]
    FUN_005a82c0_caller["FUN_005a82c0"]
    FUN_005a82c0_caller --> FUN_004d6c30
    None_callee[""]
    FUN_004d6c30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a82c0` | `—` | `0x5a82c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d6c52` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8361` | FUN_005a82c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_004d6370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6370` |
| **Signature** | `undefined FUN_004d6370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6370\n0x4d6393"]
    BB1["Block 1\n0x4d6395\n0x4d63a8"]
    BB2["Block 2\n0x4d63c2\n0x4d63d9"]
    BB3["Block 3\n0x4d63aa\n0x4d63c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6370 | 0x4d6393 | 0 | 2 |
| 1 | 0x4d6395 | 0x4d63a8 | 1 | 2 |
| 2 | 0x4d63c2 | 0x4d63d9 | 2 | 0 |
| 3 | 0x4d63aa | 0x4d63c1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x4cf190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cf190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6370["FUN_004d6370"]
    FUN_004cec20_caller["FUN_004cec20"]
    FUN_004cec20_caller --> FUN_004d6370
    FUN_004ced50_caller["FUN_004ced50"]
    FUN_004ced50_caller --> FUN_004d6370
    FUN_00734820_callee["FUN_00734820"]
    FUN_004d6370 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004d6370 -->|"call"| FUN_007c7550_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d6370 -->|"call"| FUN_004cf190_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d6370 -->|"call"| FUN_004cf190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cec20` | `—` | `0x4cec20` |
| `FUN_004ced50` | `—` | `0x4ced50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734820` | `—` | `0x734820` | `0x4d6389` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4d6399` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d63b6` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d63ce` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cec9b` | FUN_004cec20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceddb` | FUN_004ced50 | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_004cea02`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cea02` |
| **Signature** | `undefined FUN_004cea02(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4cea02\n0x4cea1b"]
    BB1["Block 1\n0x4cea20\n0x4cea2e"]
    BB2["Block 2\n0x4cea31\n0x4cea33"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cea02 | 0x4cea1b | 0 | 2 |
| 1 | 0x4cea20 | 0x4cea2e | 2 | 2 |
| 2 | 0x4cea31 | 0x4cea33 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f4c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cfb70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cea02["FUN_004cea02"]
    FUN_00402280_caller["FUN_00402280"]
    FUN_00402280_caller --> FUN_004cea02
    FUN_0072f4c0_callee["FUN_0072f4c0"]
    FUN_004cea02 -->|"call"| FUN_0072f4c0_callee
    FUN_004cfb70_callee["FUN_004cfb70"]
    FUN_004cea02 -->|"call"| FUN_004cfb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402280` | `—` | `0x402280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f4c0` | `—` | `0x72f4c0` | `0x4cea0e` | No | No |  |
| `FUN_004cfb70` | `—` | `0x4cfb70` | `0x4cea25` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402287` | FUN_00402280 | — | UNCONDITIONAL_CALL | Yes | Yes |

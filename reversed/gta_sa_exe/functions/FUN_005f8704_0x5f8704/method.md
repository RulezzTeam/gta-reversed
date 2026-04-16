# Function: `FUN_005f8704`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8704` |
| **Signature** | `undefined FUN_005f8704(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f8704\n0x5f870e"]
    BB1["Block 1\n0x5f8710\n0x5f8721"]
    BB2["Block 2\n0x5f8723\n0x5f873e"]
    BB3["Block 3\n0x5f8745\n0x5f8749"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8704 | 0x5f870e | 0 | 2 |
| 1 | 0x5f8710 | 0x5f8721 | 1 | 2 |
| 2 | 0x5f8723 | 0x5f873e | 1 | 1 |
| 3 | 0x5f8745 | 0x5f8749 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_EAX` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f76c0, 8) |
| call_arg | callee: (ram, 0x5f76c0, 8) |
| call_arg | callee: (ram, 0x5f76c0, 8) |
| call_arg | callee: (ram, 0x5f76c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f8704["FUN_005f8704"]
    FUN_004013f5_caller["FUN_004013f5"]
    FUN_004013f5_caller --> FUN_005f8704
    FUN_005f76c0_callee["FUN_005f76c0"]
    FUN_005f8704 -->|"call"| FUN_005f76c0_callee
    FUN_005f76c0_callee["FUN_005f76c0"]
    FUN_005f8704 -->|"call"| FUN_005f76c0_callee
    FUN_005f76c0_callee["FUN_005f76c0"]
    FUN_005f8704 -->|"call"| FUN_005f76c0_callee
    FUN_005f76c0_callee["FUN_005f76c0"]
    FUN_005f8704 -->|"call"| FUN_005f76c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004013f5` | `—` | `0x4013f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f76c0` | `—` | `0x5f76c0` | `0x5f8707` | No | No |  |
| `FUN_005f76c0` | `—` | `0x5f76c0` | `0x5f8718` | No | No |  |
| `FUN_005f76c0` | `—` | `0x5f76c0` | `0x5f872e` | No | No |  |
| `FUN_005f76c0` | `—` | `0x5f76c0` | `0x5f873e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4013fb` | FUN_004013f5 | — | UNCONDITIONAL_CALL | Yes | Yes |

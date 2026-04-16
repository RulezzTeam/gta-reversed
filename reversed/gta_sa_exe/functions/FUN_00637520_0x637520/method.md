# Function: `FUN_00637520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637520` |
| **Signature** | `undefined FUN_00637520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x637520\n0x637531"]
    BB1["Block 1\n0x637543\n0x63754f"]
    BB2["Block 2\n0x637533\n0x637541"]
    BB3["Block 3\n0x637554\n0x63757c"]
    BB4["Block 4\n0x63757e\n0x637584"]
    BB5["Block 5\n0x637587\n0x6375ad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637520 | 0x637531 | 0 | 2 |
| 1 | 0x637543 | 0x63754f | 1 | 1 |
| 2 | 0x637533 | 0x637541 | 1 | 1 |
| 3 | 0x637554 | 0x63757c | 2 | 2 |
| 4 | 0x63757e | 0x637584 | 1 | 1 |
| 5 | 0x637587 | 0x6375ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d4410, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e5320, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5ded10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00637520["FUN_00637520"]
    FUN_006397e0_caller["FUN_006397e0"]
    FUN_006397e0_caller --> FUN_00637520
    FUN_004d4410_callee["FUN_004d4410"]
    FUN_00637520 -->|"call"| FUN_004d4410_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00637520 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00637520 -->|"call"| FUN_004cebe0_callee
    FUN_005e5320_callee["FUN_005e5320"]
    FUN_00637520 -->|"call"| FUN_005e5320_callee
    FUN_005ded10_callee["FUN_005ded10"]
    FUN_00637520 -->|"call"| FUN_005ded10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006397e0` | `—` | `0x6397e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4410` | `—` | `0x4d4410` | `0x63753c` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x63754f` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x637562` | No | No |  |
| `FUN_005e5320` | `—` | `0x5e5320` | `0x637589` | No | No |  |
| `FUN_005ded10` | `—` | `0x5ded10` | `0x63759a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x639827` | FUN_006397e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

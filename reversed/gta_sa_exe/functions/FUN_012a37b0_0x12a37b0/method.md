# Function: `FUN_012a37b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a37b0` |
| **Signature** | `undefined FUN_012a37b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x12a37b0\n0x12a37c0"]
    BB1["Block 1\n0x12a37c2\n0x12a37d7"]
    BB2["Block 2\n0x12a37e1\n0x12a383b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a37b0 | 0x12a37c0 | 0 | 2 |
| 1 | 0x12a37c2 | 0x12a37d7 | 1 | 1 |
| 2 | 0x12a37e1 | 0x12a383b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x12a36a0, 8) |
| call_arg | callee: (ram, 0x10925d0, 8) |
| call_arg | callee: (ram, 0x12a36e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a37b0["FUN_012a37b0"]
    _memset_callee["_memset"]
    FUN_012a37b0 -->|"call"| _memset_callee
    FUN_012a36a0_callee["FUN_012a36a0"]
    FUN_012a37b0 -->|"call"| FUN_012a36a0_callee
    FUN_010925d0_callee["FUN_010925d0"]
    FUN_012a37b0 -->|"call"| FUN_010925d0_callee
    FUN_012a36e0_callee["FUN_012a36e0"]
    FUN_012a37b0 -->|"call"| FUN_012a36e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x12a37cf` | No | No |  |
| `FUN_012a36a0` | `—` | `0x12a36a0` | `0x12a37ec` | No | No |  |
| `FUN_010925d0` | `—` | `0x10925d0` | `0x12a381e` | No | No |  |
| `FUN_012a36e0` | `—` | `0x12a36e0` | `0x12a3831` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x154eee0` | — | — | DATA | No | Yes |

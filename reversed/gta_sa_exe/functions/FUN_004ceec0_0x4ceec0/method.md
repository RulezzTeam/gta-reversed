# Function: `FUN_004ceec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ceec0` |
| **Signature** | `undefined FUN_004ceec0(void)` |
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
    BB0["Block 0\n0x4ceec0\n0x4cef00"]
    BB1["Block 1\n0x4cef02\n0x4cef04"]
    BB2["Block 2\n0x4cef05\n0x4cef23"]
    BB3["Block 3\n0x4cef26\n0x4cef28"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ceec0 | 0x4cef00 | 0 | 2 |
| 1 | 0x4cef02 | 0x4cef04 | 1 | 1 |
| 2 | 0x4cef05 | 0x4cef23 | 2 | 2 |
| 3 | 0x4cef26 | 0x4cef28 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ce9f0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ceec0["FUN_004ceec0"]
    FUN_004cf080_caller["FUN_004cf080"]
    FUN_004cf080_caller --> FUN_004ceec0
    FUN_004ce9f0_callee["FUN_004ce9f0"]
    FUN_004ceec0 -->|"call"| FUN_004ce9f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf080` | `—` | `0x4cf080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce9f0` | `—` | `0x4ce9f0` | `0x4ceef5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf0b2` | FUN_004cf080 | — | UNCONDITIONAL_CALL | Yes | Yes |

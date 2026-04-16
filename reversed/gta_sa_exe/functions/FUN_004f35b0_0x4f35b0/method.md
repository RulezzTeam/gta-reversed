# Function: `FUN_004f35b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f35b0` |
| **Signature** | `undefined FUN_004f35b0(void)` |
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
    BB0["Block 0\n0x4f35b0\n0x4f35e3"]
    BB1["Block 1\n0x4f35e5\n0x4f35e5"]
    BB2["Block 2\n0x4f35ef\n0x4f35ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f35b0 | 0x4f35e3 | 0 | 2 |
| 1 | 0x4f35e5 | 0x4f35e5 | 1 | 1 |
| 2 | 0x4f35ef | 0x4f35ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f2fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x502b80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e7c70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f35b0["FUN_004f35b0"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004f35b0
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_004f35b0
    FUN_004f2fd0_callee["FUN_004f2fd0"]
    FUN_004f35b0 -->|"call"| FUN_004f2fd0_callee
    FUN_00502b80_callee["FUN_00502b80"]
    FUN_004f35b0 -->|"call"| FUN_00502b80_callee
    FUN_004e7c70_callee["FUN_004e7c70"]
    FUN_004f35b0 -->|"call"| FUN_004e7c70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f2fd0` | `—` | `0x4f2fd0` | `0x4f35b3` | No | No |  |
| `FUN_00502b80` | `—` | `0x502b80` | `0x4f35ce` | No | No |  |
| `FUN_004e7c70` | `—` | `0x4e7c70` | `0x4f35d6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9bb5` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57befe` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |

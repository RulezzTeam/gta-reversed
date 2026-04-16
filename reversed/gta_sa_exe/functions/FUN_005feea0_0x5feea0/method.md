# Function: `FUN_005feea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5feea0` |
| **Signature** | `undefined FUN_005feea0(void)` |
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
    BB0["Block 0\n0x5feea0\n0x5feed2"]
    BB1["Block 1\n0x5feed4\n0x5fef05"]
    BB2["Block 2\n0x5fef07\n0x5fef17"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5feea0 | 0x5feed2 | 0 | 2 |
| 1 | 0x5feed4 | 0x5fef05 | 1 | 1 |
| 2 | 0x5fef07 | 0x5fef17 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4ac990, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005feea0["FUN_005feea0"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_005feea0 -->|"call"| FUN_004b5620_callee
    FUN_004ac990_callee["FUN_004ac990"]
    FUN_005feea0 -->|"call"| FUN_004ac990_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x5feebc` | No | No |  |
| `FUN_004ac990` | `—` | `0x4ac990` | `0x5feefa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c9c0` | — | — | DATA | No | Yes |

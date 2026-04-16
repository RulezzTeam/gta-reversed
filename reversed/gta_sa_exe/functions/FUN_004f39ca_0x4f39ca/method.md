# Function: `FUN_004f39ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f39ca` |
| **Signature** | `undefined FUN_004f39ca(void)` |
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
    BB0["Block 0\n0x4f39ca\n0x4f39f4"]
    BB1["Block 1\n0x4f39f6\n0x4f39f9"]
    BB2["Block 2\n0x4f39fb\n0x4f3a13"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f39ca | 0x4f39f4 | 0 | 2 |
| 1 | 0x4f39f6 | 0x4f39f9 | 1 | 1 |
| 2 | 0x4f39fb | 0x4f3a13 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 3 |
| `pvVar2` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f3a3e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f39ca["FUN_004f39ca"]
    FUN_00401b46_caller["FUN_00401b46"]
    FUN_00401b46_caller --> FUN_004f39ca
    operator_new_callee["operator_new"]
    FUN_004f39ca -->|"call"| operator_new_callee
    FUN_004f3a3e_callee["FUN_004f3a3e"]
    FUN_004f39ca -->|"call"| FUN_004f3a3e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401b46` | `—` | `0x401b46` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4f3a06` | No | No |  |
| `FUN_004f3a3e` | `—` | `0x4f3a3e` | `0x4f3a13` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401b5c` | FUN_00401b46 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004f39ca | — | READ | Yes | Yes |

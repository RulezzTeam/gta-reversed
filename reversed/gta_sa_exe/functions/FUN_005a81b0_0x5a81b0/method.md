# Function: `FUN_005a81b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a81b0` |
| **Signature** | `undefined FUN_005a81b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5a81b0\n0x5a81b8"]
    BB1["Block 1\n0x5a81d1\n0x5a81d6"]
    BB2["Block 2\n0x5a81bb\n0x5a81bb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a81b0 | 0x5a81b8 | 0 | 2 |
| 1 | 0x5a81d1 | 0x5a81d6 | 1 | 0 |
| 2 | 0x5a81bb | 0x5a81bb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a7fb0, 8) |
| call_arg | callee: (ram, 0x406b49, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a81b0["FUN_005a81b0"]
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_005a81b0
    FUN_00630f70_caller["FUN_00630f70"]
    FUN_00630f70_caller --> FUN_005a81b0
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_005a81b0
    FUN_005a7fb0_callee["FUN_005a7fb0"]
    FUN_005a81b0 -->|"call"| FUN_005a7fb0_callee
    FUN_00406b49_callee["FUN_00406b49"]
    FUN_005a81b0 -->|"call"| FUN_00406b49_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_00630f70` | `—` | `0x630f70` |
| `FUN_006098f0` | `—` | `0x6098f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a7fb0` | `—` | `0x5a7fb0` | `0x5a81b0` | No | No |  |
| `FUN_00406b49` | `—` | `0x406b49` | `0x5a81bb` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ae1a` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630fa9` | FUN_00630f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609a3b` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5a7fb0` | FUN_005a7fb0 | FUN_005a81b0 | — | UNCONDITIONAL_CALL | No | Yes |

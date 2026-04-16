# Function: `FUN_014b0fad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0fad` |
| **Signature** | `undefined FUN_014b0fad(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14b0fad\n0x14b0fb8"]
    BB1["Block 1\n0x14b0fba\n0x14b0fc0"]
    BB2["Block 2\n0x14b0fc1\n0x14b0fc1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0fad | 0x14b0fb8 | 0 | 2 |
| 1 | 0x14b0fba | 0x14b0fc0 | 1 | 1 |
| 2 | 0x14b0fc1 | 0x14b0fc1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14b02bc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014b0fad["FUN_014b0fad"]
    FUN_014b0fc2_caller["FUN_014b0fc2"]
    FUN_014b0fc2_caller --> FUN_014b0fad
    _free_callee["_free"]
    FUN_014b0fad -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014b0fc2` | `—` | `0x14b0fc2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x14b02bc` | `0x14b0fbb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b0fc5` | FUN_014b0fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4178d8` | — | FUN_014b0fad | — | DATA | Yes | Yes |

# Function: `FUN_0048e227`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e227` |
| **Signature** | `undefined FUN_0048e227(void)` |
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
    BB0["Block 0\n0x48e227\n0x48e253"]
    BB1["Block 1\n0x48e255\n0x48e256"]
    BB2["Block 2\n0x48e25b\n0x48e279"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e227 | 0x48e253 | 0 | 2 |
| 1 | 0x48e255 | 0x48e256 | 1 | 1 |
| 2 | 0x48e25b | 0x48e279 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 4 |
| `uStack00000004` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4ac480, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0048e227["FUN_0048e227"]
    FUN_0040166a_caller["FUN_0040166a"]
    FUN_0040166a_caller --> FUN_0048e227
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0048e227 -->|"call"| FUN_00571a00_callee
    FUN_004ac480_callee["FUN_004ac480"]
    FUN_0048e227 -->|"call"| FUN_004ac480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040166a` | `—` | `0x40166a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x48e256` | No | No |  |
| `FUN_004ac480` | `—` | `0x4ac480` | `0x48e265` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40167d` | FUN_0040166a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0048e227 | — | READ | Yes | Yes |

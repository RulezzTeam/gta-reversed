# Function: `FUN_006f6320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6320` |
| **Signature** | `undefined FUN_006f6320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6320\n0x6f632b"]
    BB1["Block 1\n0x6f6367\n0x6f636a"]
    BB2["Block 2\n0x6f632d\n0x6f6330"]
    BB3["Block 3\n0x6f6333\n0x6f6366"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6320 | 0x6f632b | 0 | 2 |
| 1 | 0x6f6367 | 0x6f636a | 1 | 1 |
| 2 | 0x6f632d | 0x6f6330 | 1 | 1 |
| 3 | 0x6f6333 | 0x6f6366 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6320["FUN_006f6320"]
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006f6320 -->|"call"| FUN_005674e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6f6359` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f8dce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

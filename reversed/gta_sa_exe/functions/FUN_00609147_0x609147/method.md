# Function: `FUN_00609147`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609147` |
| **Signature** | `undefined FUN_00609147(void)` |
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
    BB0["Block 0\n0x609147\n0x609173"]
    BB1["Block 1\n0x609175\n0x609176"]
    BB2["Block 2\n0x60917b\n0x609199"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609147 | 0x609173 | 0 | 2 |
| 1 | 0x609175 | 0x609176 | 1 | 1 |
| 2 | 0x60917b | 0x609199 | 2 | 0 |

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
| call_arg | callee: (ram, 0x4ac010, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609147["FUN_00609147"]
    FUN_004021bc_caller["FUN_004021bc"]
    FUN_004021bc_caller --> FUN_00609147
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00609147 -->|"call"| FUN_00571a00_callee
    FUN_004ac010_callee["FUN_004ac010"]
    FUN_00609147 -->|"call"| FUN_004ac010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004021bc` | `—` | `0x4021bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x609176` | No | No |  |
| `FUN_004ac010` | `—` | `0x4ac010` | `0x609185` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4021d2` | FUN_004021bc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00609147 | — | READ | Yes | Yes |

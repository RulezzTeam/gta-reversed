# Function: `FUN_004e94a6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e94a6` |
| **Signature** | `undefined FUN_004e94a6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4e94a6\n0x4e94a6"]
    BB1["Block 1\n0x4e9487\n0x4e949a"]
    BB2["Block 2\n0x4e94a8\n0x4e94af"]
    BB3["Block 3\n0x4e94a1\n0x4e94a1"]
    BB4["Block 4\n0x4e94b1\n0x4e94b7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e94a6 | 0x4e94a6 | 0 | 2 |
| 1 | 0x4e9487 | 0x4e949a | 1 | 2 |
| 2 | 0x4e94a8 | 0x4e94af | 1 | 2 |
| 3 | 0x4e94a1 | 0x4e94a1 | 2 | 0 |
| 4 | 0x4e94b1 | 0x4e94b7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_DL` | local | 1 |
| `in_ZF` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x40a0ed, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e94a6["FUN_004e94a6"]
    FUN_0040a0ed_caller["FUN_0040a0ed"]
    FUN_0040a0ed_caller --> FUN_004e94a6
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e94a6 -->|"call"| FUN_004d9c10_callee
    FUN_0040a0ed_callee["FUN_0040a0ed"]
    FUN_004e94a6 -->|"call"| FUN_0040a0ed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a0ed` | `—` | `0x40a0ed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e948a` | No | No |  |
| `FUN_0040a0ed` | `—` | `0x40a0ed` | `0x4e94a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a0f3` | FUN_0040a0ed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4e9487` | FUN_004e8e40 | FUN_004e94a6 | — | CONDITIONAL_JUMP | No | Yes |

# Function: `FUN_006c7c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7c50` |
| **Signature** | `undefined FUN_006c7c50(void)` |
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
    BB0["Block 0\n0x6c7c50\n0x6c7c5b"]
    BB1["Block 1\n0x6c7c61\n0x6c7c61"]
    BB2["Block 2\n0x6c7c63\n0x6c7cfd"]
    BB3["Block 3\n0x6c7d03\n0x6c7d05"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7c50 | 0x6c7c5b | 0 | 2 |
| 1 | 0x6c7c61 | 0x6c7c61 | 1 | 1 |
| 2 | 0x6c7c63 | 0x6c7cfd | 2 | 2 |
| 3 | 0x6c7d03 | 0x6c7d05 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iVar2` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c58e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c7c50["FUN_006c7c50"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_006c7c50
    FUN_006c58e0_callee["FUN_006c58e0"]
    FUN_006c7c50 -->|"call"| FUN_006c58e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c58e0` | `—` | `0x6c58e0` | `0x6c7ce8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1d1` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc1c96c` | — | FUN_006c7c50 | — | READ | Yes | Yes |

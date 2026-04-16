# Function: `FUN_0075ee60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ee60` |
| **Signature** | `undefined FUN_0075ee60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x75ee60\n0x75ee6a"]
    BB1["Block 1\n0x75ee6c\n0x75ee6d"]
    BB2["Block 2\n0x75ee72\n0x75ee76"]
    BB3["Block 3\n0x75ee78\n0x75ee81"]
    BB4["Block 4\n0x75ee87\n0x75ee92"]
    BB5["Block 5\n0x75ee95\n0x75eec6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75ee60 | 0x75ee6a | 0 | 2 |
| 1 | 0x75ee6c | 0x75ee6d | 1 | 1 |
| 2 | 0x75ee72 | 0x75ee76 | 2 | 2 |
| 3 | 0x75ee78 | 0x75ee81 | 1 | 1 |
| 4 | 0x75ee87 | 0x75ee92 | 2 | 2 |
| 5 | 0x75ee95 | 0x75eec6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fac90, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0075ee60["FUN_0075ee60"]
    FUN_0074ec00_caller["FUN_0074ec00"]
    FUN_0074ec00_caller --> FUN_0075ee60
    FUN_007fac90_callee["FUN_007fac90"]
    FUN_0075ee60 -->|"call"| FUN_007fac90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ec00` | `—` | `0x74ec00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fac90` | `—` | `0x7fac90` | `0x75ee79` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ec51` | FUN_0074ec00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc94bf8` | — | FUN_0075ee60 | — | READ | Yes | Yes |

# Function: `FUN_0060a440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a440` |
| **Signature** | `undefined FUN_0060a440(void)` |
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
    BB0["Block 0\n0x60a440\n0x60a446"]
    BB1["Block 1\n0x60a450\n0x60a46d"]
    BB2["Block 2\n0x60a46f\n0x60a476"]
    BB3["Block 3\n0x60a478\n0x60a491"]
    BB4["Block 4\n0x60a49b\n0x60a49f"]
    BB5["Block 5\n0x60a4a1\n0x60a4a3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a440 | 0x60a446 | 0 | 1 |
| 1 | 0x60a450 | 0x60a46d | 2 | 2 |
| 2 | 0x60a46f | 0x60a476 | 1 | 2 |
| 3 | 0x60a478 | 0x60a491 | 1 | 1 |
| 4 | 0x60a49b | 0x60a49f | 3 | 2 |
| 5 | 0x60a4a1 | 0x60a4a3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a440["FUN_0060a440"]
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0060a440 -->|"call"| FUN_005f69b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x60a466` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47601b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

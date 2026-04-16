# Function: `FUN_00403f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403f00` |
| **Signature** | `undefined FUN_00403f00(void)` |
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
    BB0["Block 0\n0x403f00\n0x403f08"]
    BB1["Block 1\n0x403f1e\n0x403f1f"]
    BB2["Block 2\n0x403f0a\n0x403f19"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403f00 | 0x403f08 | 0 | 2 |
| 1 | 0x403f1e | 0x403f1f | 1 | 0 |
| 2 | 0x403f0a | 0x403f19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535fa0, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x532b20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403f00["FUN_00403f00"]
    FUN_00535fa0_callee["FUN_00535fa0"]
    FUN_00403f00 -->|"call"| FUN_00535fa0_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_00403f00 -->|"call"| FUN_00532b00_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_00403f00 -->|"call"| FUN_00532b20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535fa0` | `—` | `0x535fa0` | `0x403f0a` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x403f11` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x403f19` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8639f4` | — | — | DATA | No | Yes |

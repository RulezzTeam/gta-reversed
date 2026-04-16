# Function: `FUN_004f2c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2c10` |
| **Signature** | `undefined FUN_004f2c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2c10\n0x4f2c1b"]
    BB1["Block 1\n0x4f2c1d\n0x4f2c25"]
    BB2["Block 2\n0x4f2c27\n0x4f2c2f"]
    BB3["Block 3\n0x4f2c4d\n0x4f2c60"]
    BB4["Block 4\n0x4f2c31\n0x4f2c4b"]
    BB5["Block 5\n0x4f2c67\n0x4f2c8e"]
    BB6["Block 6\n0x4f2c8f\n0x4f2c90"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2c10 | 0x4f2c1b | 0 | 2 |
| 1 | 0x4f2c1d | 0x4f2c25 | 1 | 2 |
| 2 | 0x4f2c27 | 0x4f2c2f | 1 | 2 |
| 3 | 0x4f2c4d | 0x4f2c60 | 1 | 1 |
| 4 | 0x4f2c31 | 0x4f2c4b | 1 | 1 |
| 5 | 0x4f2c67 | 0x4f2c8e | 2 | 1 |
| 6 | 0x4f2c8f | 0x4f2c90 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2c10["FUN_004f2c10"]
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004f2c10 -->|"call"| FUN_004d9c10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f2c7e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2ed3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

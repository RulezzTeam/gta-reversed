# Function: `FUN_014c1029`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1029` |
| **Signature** | `undefined FUN_014c1029(void)` |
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
    BB0["Block 0\n0x14c1029\n0x14c1030"]
    BB1["Block 1\n0x14c1032\n0x14c1032"]
    BB2["Block 2\n0x14c1034\n0x14c1055"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1029 | 0x14c1030 | 0 | 2 |
| 1 | 0x14c1032 | 0x14c1032 | 1 | 1 |
| 2 | 0x14c1034 | 0x14c1055 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1000a154, 4) |
| call_arg | callee: (ram, 0x14c112d, 8) |
| call_arg | callee: (ram, 0x14c112d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1029["FUN_014c1029"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c1029
    None_callee[""]
    FUN_014c1029 --->|"indirect"| None_callee
    FUN_014c112d_callee["FUN_014c112d"]
    FUN_014c1029 -->|"call"| FUN_014c112d_callee
    FUN_014c112d_callee["FUN_014c112d"]
    FUN_014c1029 -->|"call"| FUN_014c112d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1000a154, 4)` | `—` | `(ram, 0x1000a154, 4)` | `0x14c1032` | Yes | No |  |
| `FUN_014c112d` | `—` | `0x14c112d` | `0x14c103e` | No | No |  |
| `FUN_014c112d` | `—` | `0x14c112d` | `0x14c104d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0f08` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1000a154` | — | FUN_014c1029 | — | READ | Yes | Yes |

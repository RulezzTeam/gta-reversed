# Function: `FUN_0075e310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e310` |
| **Signature** | `undefined FUN_0075e310(void)` |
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
    BB0["Block 0\n0x75e310\n0x75e3a4"]
    BB1["Block 1\n0x75e3a6\n0x75e3ad"]
    BB2["Block 2\n0x75e3af\n0x75e3b6"]
    BB3["Block 3\n0x75e3bf\n0x75e3d1"]
    BB4["Block 4\n0x75e3b8\n0x75e3be"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e310 | 0x75e3a4 | 0 | 2 |
| 1 | 0x75e3a6 | 0x75e3ad | 1 | 2 |
| 2 | 0x75e3af | 0x75e3b6 | 1 | 2 |
| 3 | 0x75e3bf | 0x75e3d1 | 3 | 0 |
| 4 | 0x75e3b8 | 0x75e3be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x74eab0, 8) |
| call_arg | callee: (ram, 0x74eb80, 8) |
| call_arg | callee: (ram, 0x74ead0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74eb40, 8) |
| call_arg | callee: (ram, 0x74ec00, 8) |
| call_arg | callee: (ram, 0x74eac0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0075e310["FUN_0075e310"]
    FUN_0074eab0_callee["FUN_0074eab0"]
    FUN_0075e310 -->|"call"| FUN_0074eab0_callee
    FUN_0074eb80_callee["FUN_0074eb80"]
    FUN_0075e310 -->|"call"| FUN_0074eb80_callee
    FUN_0074ead0_callee["FUN_0074ead0"]
    FUN_0075e310 -->|"call"| FUN_0074ead0_callee
    FUN_0074eb40_callee["FUN_0074eb40"]
    FUN_0075e310 -->|"call"| FUN_0074eb40_callee
    FUN_0074ec00_callee["FUN_0074ec00"]
    FUN_0075e310 -->|"call"| FUN_0074ec00_callee
    FUN_0074eac0_callee["FUN_0074eac0"]
    FUN_0075e310 -->|"call"| FUN_0074eac0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074eab0` | `—` | `0x74eab0` | `0x75e39d` | No | No |  |
| `FUN_0074eb80` | `—` | `0x74eb80` | `0x75e3a6` | No | No |  |
| `FUN_0074ead0` | `—` | `0x74ead0` | `0x75e3af` | No | No |  |
| `FUN_0074eb40` | `—` | `0x74eb40` | `0x75e3bf` | No | No |  |
| `FUN_0074ec00` | `—` | `0x74ec00` | `0x75e3c4` | No | No |  |
| `FUN_0074eac0` | `—` | `0x74eac0` | `0x75e3c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74fee9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bc60` | — | FUN_0075e310 | — | READ | Yes | Yes |

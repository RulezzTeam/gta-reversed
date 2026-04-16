# Function: `FUN_005e6010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e6010` |
| **Signature** | `undefined FUN_005e6010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e6010\n0x5e602f"]
    BB1["Block 1\n0x5e6031\n0x5e6036"]
    BB2["Block 2\n0x5e6038\n0x5e603b"]
    BB3["Block 3\n0x5e603d\n0x5e606a"]
    BB4["Block 4\n0x5e606c\n0x5e606f"]
    BB5["Block 5\n0x5e6075\n0x5e6077"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e6010 | 0x5e602f | 0 | 2 |
| 1 | 0x5e6031 | 0x5e6036 | 1 | 2 |
| 2 | 0x5e6038 | 0x5e603b | 1 | 2 |
| 3 | 0x5e603d | 0x5e606a | 2 | 2 |
| 4 | 0x5e606c | 0x5e606f | 1 | 1 |
| 5 | 0x5e6075 | 0x5e6077 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5df170, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e5ed0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e6010["FUN_005e6010"]
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6010 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6010 -->|"call"| FUN_00743c60_callee
    FUN_005df170_callee["FUN_005df170"]
    FUN_005e6010 -->|"call"| FUN_005df170_callee
    FUN_005e5ed0_callee["FUN_005e5ed0"]
    FUN_005e6010 -->|"call"| FUN_005e5ed0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e6018` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e6041` | No | No |  |
| `FUN_005df170` | `—` | `0x5df170` | `0x5e604e` | No | No |  |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` | `0x5e606f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x634f56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b244` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

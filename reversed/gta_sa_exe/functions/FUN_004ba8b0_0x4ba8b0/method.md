# Function: `FUN_004ba8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba8b0` |
| **Signature** | `undefined FUN_004ba8b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba8b0\n0x4ba8d1"]
    BB1["Block 1\n0x4ba8d7\n0x4ba8f7"]
    BB2["Block 2\n0x4ba8f9\n0x4ba901"]
    BB3["Block 3\n0x4ba903\n0x4ba90a"]
    BB4["Block 4\n0x4ba90c\n0x4ba913"]
    BB5["Block 5\n0x4ba939\n0x4ba951"]
    BB6["Block 6\n0x4ba971\n0x4ba971"]
    BB7["Block 7\n0x4ba953\n0x4ba96f"]
    BB8["Block 8\n0x4ba973\n0x4ba973"]
    BB9["Block 9\n0x4ba976\n0x4ba985"]
    BB10["Block 10\n0x4ba915\n0x4ba936"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba8b0 | 0x4ba8d1 | 0 | 2 |
| 1 | 0x4ba8d7 | 0x4ba8f7 | 1 | 2 |
| 2 | 0x4ba8f9 | 0x4ba901 | 1 | 2 |
| 3 | 0x4ba903 | 0x4ba90a | 1 | 2 |
| 4 | 0x4ba90c | 0x4ba913 | 1 | 2 |
| 5 | 0x4ba939 | 0x4ba951 | 3 | 2 |
| 6 | 0x4ba971 | 0x4ba971 | 1 | 1 |
| 7 | 0x4ba953 | 0x4ba96f | 1 | 1 |
| 8 | 0x4ba973 | 0x4ba973 | 2 | 1 |
| 9 | 0x4ba976 | 0x4ba985 | 2 | 0 |
| 10 | 0x4ba915 | 0x4ba936 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4b9ff0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630040, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ba8b0["FUN_004ba8b0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004ba8b0
    FUN_004b9ff0_callee["FUN_004b9ff0"]
    FUN_004ba8b0 -->|"call"| FUN_004b9ff0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004ba8b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00630040_callee["FUN_00630040"]
    FUN_004ba8b0 -->|"call"| FUN_00630040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b9ff0` | `—` | `0x4b9ff0` | `0x4ba922` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4ba93b` | No | No |  |
| `FUN_00630040` | `—` | `0x630040` | `0x4ba96a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3aed` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004ba8b0 | — | READ | Yes | Yes |

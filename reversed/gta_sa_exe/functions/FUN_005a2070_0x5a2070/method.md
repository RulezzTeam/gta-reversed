# Function: `FUN_005a2070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a2070` |
| **Signature** | `undefined FUN_005a2070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5a2070\n0x5a20ad"]
    BB1["Block 1\n0x5a20b9\n0x5a20b9"]
    BB2["Block 2\n0x5a20af\n0x5a20b7"]
    BB3["Block 3\n0x5a20bb\n0x5a20cf"]
    BB4["Block 4\n0x5a20d1\n0x5a2100"]
    BB5["Block 5\n0x5a211a\n0x5a211a"]
    BB6["Block 6\n0x5a211c\n0x5a212b"]
    BB7["Block 7\n0x5a2102\n0x5a2119"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a2070 | 0x5a20ad | 0 | 2 |
| 1 | 0x5a20b9 | 0x5a20b9 | 1 | 1 |
| 2 | 0x5a20af | 0x5a20b7 | 1 | 1 |
| 3 | 0x5a20bb | 0x5a20cf | 2 | 2 |
| 4 | 0x5a20d1 | 0x5a2100 | 1 | 2 |
| 5 | 0x5a211a | 0x5a211a | 1 | 1 |
| 6 | 0x5a211c | 0x5a212b | 2 | 0 |
| 7 | 0x5a2102 | 0x5a2119 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `param_1` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a1c20, 8) |
| call_arg | callee: (ram, 0x5a1df0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a1840, 8) |
| call_arg | callee: (ram, 0x6e40e0, 8) |
| call_arg | callee: (ram, 0x5a1c20, 8) |
| call_arg | callee: (ram, 0x5a1df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a2070["FUN_005a2070"]
    FUN_0059eac0_caller["FUN_0059eac0"]
    FUN_0059eac0_caller --> FUN_005a2070
    FUN_005a1c20_callee["FUN_005a1c20"]
    FUN_005a2070 -->|"call"| FUN_005a1c20_callee
    FUN_005a1df0_callee["FUN_005a1df0"]
    FUN_005a2070 -->|"call"| FUN_005a1df0_callee
    FUN_005a1840_callee["FUN_005a1840"]
    FUN_005a2070 -->|"call"| FUN_005a1840_callee
    FUN_006e40e0_callee["FUN_006e40e0"]
    FUN_005a2070 -->|"call"| FUN_006e40e0_callee
    FUN_005a1c20_callee["FUN_005a1c20"]
    FUN_005a2070 -->|"call"| FUN_005a1c20_callee
    FUN_005a1df0_callee["FUN_005a1df0"]
    FUN_005a2070 -->|"call"| FUN_005a1df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059eac0` | `—` | `0x59eac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a1c20` | `—` | `0x5a1c20` | `0x5a2096` | No | No |  |
| `FUN_005a1df0` | `—` | `0x5a1df0` | `0x5a20b2` | No | No |  |
| `FUN_005a1840` | `—` | `0x5a1840` | `0x5a20d3` | No | No |  |
| `FUN_006e40e0` | `—` | `0x6e40e0` | `0x5a20e2` | No | No |  |
| `FUN_005a1c20` | `—` | `0x5a1c20` | `0x5a20ed` | No | No |  |
| `FUN_005a1df0` | `—` | `0x5a1df0` | `0x5a2105` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ead0` | FUN_0059eac0 | — | UNCONDITIONAL_CALL | Yes | Yes |

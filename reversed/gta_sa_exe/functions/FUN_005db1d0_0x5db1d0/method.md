# Function: `FUN_005db1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db1d0` |
| **Signature** | `undefined FUN_005db1d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5db1d0\n0x5db1de"]
    BB1["Block 1\n0x5db1e0\n0x5db1ea"]
    BB2["Block 2\n0x5db1f0\n0x5db1f9"]
    BB3["Block 3\n0x5db1fb\n0x5db200"]
    BB4["Block 4\n0x5db205\n0x5db218"]
    BB5["Block 5\n0x5db21d\n0x5db21d"]
    BB6["Block 6\n0x5db21f\n0x5db229"]
    BB7["Block 7\n0x5db22b\n0x5db239"]
    BB8["Block 8\n0x5db245\n0x5db245"]
    BB9["Block 9\n0x5db23b\n0x5db240"]
    BB10["Block 10\n0x5db21d\n0x5db21d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db1d0 | 0x5db1de | 0 | 2 |
| 1 | 0x5db1e0 | 0x5db1ea | 1 | 1 |
| 2 | 0x5db1f0 | 0x5db1f9 | 2 | 2 |
| 3 | 0x5db1fb | 0x5db200 | 1 | 1 |
| 4 | 0x5db205 | 0x5db218 | 2 | 1 |
| 5 | 0x5db21d | 0x5db21d | 2 | 2 |
| 6 | 0x5db21f | 0x5db229 | 1 | 2 |
| 7 | 0x5db22b | 0x5db239 | 1 | 2 |
| 8 | 0x5db245 | 0x5db245 | 2 | 0 |
| 9 | 0x5db23b | 0x5db240 | 1 | 0 |
| 10 | 0x5db21d | 0x5db21d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db0c0, 8) |
| call_arg | callee: (ram, 0x5db0c0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5db0c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db1d0["FUN_005db1d0"]
    FUN_005dbae0_caller["FUN_005dbae0"]
    FUN_005dbae0_caller --> FUN_005db1d0
    FUN_005db0c0_callee["FUN_005db0c0"]
    FUN_005db1d0 -->|"call"| FUN_005db0c0_callee
    FUN_005db0c0_callee["FUN_005db0c0"]
    FUN_005db1d0 -->|"call"| FUN_005db0c0_callee
    FUN_005db0c0_callee["FUN_005db0c0"]
    FUN_005db1d0 -->|"call"| FUN_005db0c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dbae0` | `—` | `0x5dbae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005db0c0` | `—` | `0x5db0c0` | `0x5db1e5` | No | No |  |
| `FUN_005db0c0` | `—` | `0x5db0c0` | `0x5db200` | No | No |  |
| `FUN_005db0c0` | `—` | `0x5db0c0` | `0x5db240` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dbda2` | FUN_005dbae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0396c` | — | FUN_005db1d0 | — | READ | Yes | Yes |

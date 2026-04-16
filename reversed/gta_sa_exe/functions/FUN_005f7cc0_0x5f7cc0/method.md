# Function: `FUN_005f7cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7cc0` |
| **Signature** | `undefined FUN_005f7cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7cc0\n0x5f7cfb"]
    BB1["Block 1\n0x5f7d0f\n0x5f7d0f"]
    BB2["Block 2\n0x5f7cfd\n0x5f7d0d"]
    BB3["Block 3\n0x5f7d11\n0x5f7d3f"]
    BB4["Block 4\n0x5f7d41\n0x5f7d43"]
    BB5["Block 5\n0x5f7d45\n0x5f7d4e"]
    BB6["Block 6\n0x5f7d50\n0x5f7d53"]
    BB7["Block 7\n0x5f7d55\n0x5f7d58"]
    BB8["Block 8\n0x5f7d6e\n0x5f7d7b"]
    BB9["Block 9\n0x5f7d5a\n0x5f7d6c"]
    BB10["Block 10\n0x5f7d80\n0x5f7d82"]
    BB11["Block 11\n0x5f7d87\n0x5f7da9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7cc0 | 0x5f7cfb | 0 | 2 |
| 1 | 0x5f7d0f | 0x5f7d0f | 1 | 1 |
| 2 | 0x5f7cfd | 0x5f7d0d | 1 | 1 |
| 3 | 0x5f7d11 | 0x5f7d3f | 2 | 2 |
| 4 | 0x5f7d41 | 0x5f7d43 | 1 | 2 |
| 5 | 0x5f7d45 | 0x5f7d4e | 1 | 2 |
| 6 | 0x5f7d50 | 0x5f7d53 | 1 | 2 |
| 7 | 0x5f7d55 | 0x5f7d58 | 1 | 2 |
| 8 | 0x5f7d6e | 0x5f7d7b | 2 | 1 |
| 9 | 0x5f7d5a | 0x5f7d6c | 1 | 1 |
| 10 | 0x5f7d80 | 0x5f7d82 | 2 | 1 |
| 11 | 0x5f7d87 | 0x5f7da9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 9 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 11 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4b23d0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7cc0["FUN_005f7cc0"]
    FUN_0060cc50_caller["FUN_0060cc50"]
    FUN_0060cc50_caller --> FUN_005f7cc0
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_005f7cc0 -->|"call"| FUN_004b5620_callee
    FUN_004b23d0_callee["FUN_004b23d0"]
    FUN_005f7cc0 -->|"call"| FUN_004b23d0_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_005f7cc0 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_005f7cc0 -->|"call"| FUN_005f7470_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_005f7cc0 -->|"call"| FUN_005effe0_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_005f7cc0 -->|"call"| FUN_004ae070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060cc50` | `—` | `0x60cc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x5f7cdf` | No | No |  |
| `FUN_004b23d0` | `—` | `0x4b23d0` | `0x5f7d02` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x5f7d23` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x5f7d38` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x5f7d82` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x5f7d93` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cd10` | FUN_0060cc50 | — | UNCONDITIONAL_CALL | Yes | Yes |

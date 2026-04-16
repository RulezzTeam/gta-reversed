# Function: `FUN_004e4170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4170` |
| **Signature** | `undefined FUN_004e4170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4170\n0x4e417b"]
    BB1["Block 1\n0x4e4180\n0x4e4198"]
    BB2["Block 2\n0x4e419a\n0x4e419f"]
    BB3["Block 3\n0x4e41a1\n0x4e41a5"]
    BB4["Block 4\n0x4e41a7\n0x4e41c7"]
    BB5["Block 5\n0x4e41c9\n0x4e41cd"]
    BB6["Block 6\n0x4e41f0\n0x4e41f5"]
    BB7["Block 7\n0x4e41cf\n0x4e41ed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4170 | 0x4e417b | 0 | 1 |
| 1 | 0x4e4180 | 0x4e4198 | 2 | 2 |
| 2 | 0x4e419a | 0x4e419f | 1 | 2 |
| 3 | 0x4e41a1 | 0x4e41a5 | 2 | 2 |
| 4 | 0x4e41a7 | 0x4e41c7 | 1 | 2 |
| 5 | 0x4e41c9 | 0x4e41cd | 1 | 2 |
| 6 | 0x4e41f0 | 0x4e41f5 | 3 | 0 |
| 7 | 0x4e41cf | 0x4e41ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar5` | local | 5 |
| `uVar2` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4170["FUN_004e4170"]
    FUN_004e68e6_caller["FUN_004e68e6"]
    FUN_004e68e6_caller --> FUN_004e4170
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004e4170 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e68e6` | `—` | `0x4e68e6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4e418e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6967` | FUN_004e68e6 | — | UNCONDITIONAL_CALL | Yes | Yes |

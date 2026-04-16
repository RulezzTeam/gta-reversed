# Function: `FUN_004e4a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4a20` |
| **Signature** | `undefined FUN_004e4a20(void)` |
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
    BB0["Block 0\n0x4e4a20\n0x4e4a2b"]
    BB1["Block 1\n0x4e4a31\n0x4e4a36"]
    BB2["Block 2\n0x4e4a3c\n0x4e4a47"]
    BB3["Block 3\n0x4e4a47\n0x4e4a47"]
    BB4["Block 4\n0x4e4a50\n0x4e4a53"]
    BB5["Block 5\n0x4e4a55\n0x4e4a67"]
    BB6["Block 6\n0x4e4a69\n0x4e4a78"]
    BB7["Block 7\n0x4e4a7a\n0x4e4a95"]
    BB8["Block 8\n0x4e4a97\n0x4e4a9c"]
    BB9["Block 9\n0x4e4a9e\n0x4e4aba"]
    BB10["Block 10\n0x4e4abd\n0x4e4acb"]
    BB11["Block 11\n0x4e4ad3\n0x4e4ad5"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4a20 | 0x4e4a2b | 0 | 2 |
| 1 | 0x4e4a31 | 0x4e4a36 | 1 | 2 |
| 2 | 0x4e4a3c | 0x4e4a47 | 1 | 1 |
| 3 | 0x4e4a47 | 0x4e4a47 | 2 | 2 |
| 4 | 0x4e4a50 | 0x4e4a53 | 1 | 2 |
| 5 | 0x4e4a55 | 0x4e4a67 | 1 | 1 |
| 6 | 0x4e4a69 | 0x4e4a78 | 2 | 2 |
| 7 | 0x4e4a7a | 0x4e4a95 | 1 | 2 |
| 8 | 0x4e4a97 | 0x4e4a9c | 1 | 2 |
| 9 | 0x4e4a9e | 0x4e4aba | 1 | 0 |
| 10 | 0x4e4abd | 0x4e4acb | 2 | 1 |
| 11 | 0x4e4ad3 | 0x4e4ad5 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 1 |
| `sVar4` | local | 3 |
| `uVar1` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4a20["FUN_004e4a20"]
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> FUN_004e4a20
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e4a20
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e4a20 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_004e6550` | `—` | `0x4e6550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e4a81` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e67f5` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6299` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

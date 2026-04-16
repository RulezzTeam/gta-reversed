# Function: `FUN_004dc9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc9f0` |
| **Signature** | `undefined FUN_004dc9f0(void)` |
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
    BB0["Block 0\n0x4dc9f0\n0x4dca02"]
    BB1["Block 1\n0x4dca04\n0x4dca17"]
    BB2["Block 2\n0x4dca19\n0x4dca26"]
    BB3["Block 3\n0x4dca28\n0x4dca31"]
    BB4["Block 4\n0x4dca38\n0x4dca38"]
    BB5["Block 5\n0x4dca33\n0x4dca36"]
    BB6["Block 6\n0x4dca3b\n0x4dca51"]
    BB7["Block 7\n0x4dca57\n0x4dca59"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc9f0 | 0x4dca02 | 0 | 2 |
| 1 | 0x4dca04 | 0x4dca17 | 1 | 2 |
| 2 | 0x4dca19 | 0x4dca26 | 1 | 2 |
| 3 | 0x4dca28 | 0x4dca31 | 1 | 2 |
| 4 | 0x4dca38 | 0x4dca38 | 1 | 1 |
| 5 | 0x4dca33 | 0x4dca36 | 1 | 1 |
| 6 | 0x4dca3b | 0x4dca51 | 2 | 1 |
| 7 | 0x4dca57 | 0x4dca59 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `sVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4dc6d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc9f0["FUN_004dc9f0"]
    FUN_00506f50_caller["FUN_00506f50"]
    FUN_00506f50_caller --> FUN_004dc9f0
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004dc9f0 -->|"call"| FUN_004ef570_callee
    FUN_004dc6d0_callee["FUN_004dc6d0"]
    FUN_004dc9f0 -->|"call"| FUN_004dc6d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506f50` | `—` | `0x506f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4dca0f` | No | No |  |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` | `0x4dca4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506f60` | FUN_00506f50 | — | UNCONDITIONAL_CALL | Yes | Yes |

# Function: `FUN_004aff60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aff60` |
| **Signature** | `undefined FUN_004aff60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4aff60\n0x4aff8b"]
    BB1["Block 1\n0x4aff92\n0x4aff9b"]
    BB2["Block 2\n0x4affa3\n0x4affa9"]
    BB3["Block 3\n0x4affb1\n0x4affb7"]
    BB4["Block 4\n0x4affb9\n0x4affbf"]
    BB5["Block 5\n0x4affc1\n0x4affc1"]
    BB6["Block 6\n0x4affab\n0x4affaf"]
    BB7["Block 7\n0x4aff9d\n0x4affa1"]
    BB8["Block 8\n0x4aff8d\n0x4aff90"]
    BB9["Block 9\n0x4affc5\n0x4b0018"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aff60 | 0x4aff8b | 0 | 2 |
| 1 | 0x4aff92 | 0x4aff9b | 1 | 2 |
| 2 | 0x4affa3 | 0x4affa9 | 1 | 2 |
| 3 | 0x4affb1 | 0x4affb7 | 1 | 2 |
| 4 | 0x4affb9 | 0x4affbf | 1 | 2 |
| 5 | 0x4affc1 | 0x4affc1 | 1 | 1 |
| 6 | 0x4affab | 0x4affaf | 1 | 1 |
| 7 | 0x4aff9d | 0x4affa1 | 2 | 1 |
| 8 | 0x4aff8d | 0x4aff90 | 1 | 1 |
| 9 | 0x4affc5 | 0x4b0018 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `pvStack_18` | local | 1 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| call_arg | callee: (ram, 0x647d10, 8) |
| call_arg | callee: (ram, 0x64f680, 8) |
| call_arg | callee: (ram, 0x647950, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aff60["FUN_004aff60"]
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004aff60
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_004aff60 -->|"call"| FUN_006478b0_callee
    FUN_00647d10_callee["FUN_00647d10"]
    FUN_004aff60 -->|"call"| FUN_00647d10_callee
    FUN_0064f680_callee["FUN_0064f680"]
    FUN_004aff60 -->|"call"| FUN_0064f680_callee
    FUN_00647950_callee["FUN_00647950"]
    FUN_004aff60 -->|"call"| FUN_00647950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x4affd1` | No | No |  |
| `FUN_00647d10` | `—` | `0x647d10` | `0x4affea` | No | No |  |
| `FUN_0064f680` | `—` | `0x64f680` | `0x4afff0` | No | No |  |
| `FUN_00647950` | `—` | `0x647950` | `0x4b0004` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba3c4` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004aff60 | — | READ | Yes | Yes |

# Function: `FUN_00573a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573a00` |
| **Signature** | `undefined FUN_00573a00(void)` |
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
    BB0["Block 0\n0x573a00\n0x573a08"]
    BB1["Block 1\n0x573a0a\n0x573a16"]
    BB2["Block 2\n0x573a18\n0x573a28"]
    BB3["Block 3\n0x573a2a\n0x573a2a"]
    BB4["Block 4\n0x573a2e\n0x573a32"]
    BB5["Block 5\n0x573a34\n0x573a34"]
    BB6["Block 6\n0x573a38\n0x573a4a"]
    BB7["Block 7\n0x573a4f\n0x573a50"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573a00 | 0x573a08 | 0 | 2 |
| 1 | 0x573a0a | 0x573a16 | 1 | 2 |
| 2 | 0x573a18 | 0x573a28 | 1 | 2 |
| 3 | 0x573a2a | 0x573a2a | 1 | 1 |
| 4 | 0x573a2e | 0x573a32 | 2 | 2 |
| 5 | 0x573a34 | 0x573a34 | 1 | 1 |
| 6 | 0x573a38 | 0x573a4a | 2 | 1 |
| 7 | 0x573a4f | 0x573a50 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x507150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x507e10, 8) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00573a00["FUN_00573a00"]
    FUN_00576fe0_caller["FUN_00576fe0"]
    FUN_00576fe0_caller --> FUN_00573a00
    FUN_00507150_callee["FUN_00507150"]
    FUN_00573a00 -->|"call"| FUN_00507150_callee
    FUN_00507e10_callee["FUN_00507e10"]
    FUN_00573a00 -->|"call"| FUN_00507e10_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00573a00 -->|"call"| FUN_0057c660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00576fe0` | `—` | `0x576fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507150` | `—` | `0x507150` | `0x573a0f` | No | No |  |
| `FUN_00507e10` | `—` | `0x507e10` | `0x573a43` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x573a4a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5771ad` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |

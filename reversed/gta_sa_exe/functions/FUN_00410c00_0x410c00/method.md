# Function: `FUN_00410c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410c00` |
| **Signature** | `undefined FUN_00410c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x410c00\n0x410c28"]
    BB1["Block 1\n0x410c30\n0x410c37"]
    BB2["Block 2\n0x410c3d\n0x410c41"]
    BB3["Block 3\n0x410c43\n0x410c48"]
    BB4["Block 4\n0x410c4a\n0x410c64"]
    BB5["Block 5\n0x410c66\n0x410c78"]
    BB6["Block 6\n0x410c7a\n0x410c8c"]
    BB7["Block 7\n0x410c8e\n0x410ca0"]
    BB8["Block 8\n0x410ca2\n0x410cb3"]
    BB9["Block 9\n0x410cb7\n0x410cbb"]
    BB10["Block 10\n0x410cc0\n0x410cca"]
    BB11["Block 11\n0x410cd0\n0x410cd7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410c00 | 0x410c28 | 0 | 1 |
| 1 | 0x410c30 | 0x410c37 | 2 | 2 |
| 2 | 0x410c3d | 0x410c41 | 1 | 2 |
| 3 | 0x410c43 | 0x410c48 | 1 | 2 |
| 4 | 0x410c4a | 0x410c64 | 1 | 2 |
| 5 | 0x410c66 | 0x410c78 | 1 | 2 |
| 6 | 0x410c7a | 0x410c8c | 1 | 2 |
| 7 | 0x410c8e | 0x410ca0 | 1 | 2 |
| 8 | 0x410ca2 | 0x410cb3 | 1 | 1 |
| 9 | 0x410cb7 | 0x410cbb | 5 | 1 |
| 10 | 0x410cc0 | 0x410cca | 4 | 2 |
| 11 | 0x410cd0 | 0x410cd7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 1 |
| `piVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4104e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00410c00["FUN_00410c00"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00410c00
    thunk_FUN_0156cf50_callee["thunk_FUN_0156cf50"]
    FUN_00410c00 -->|"call"| thunk_FUN_0156cf50_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00410c00 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf50` | `—` | `0x4104e0` | `0x410c11` | No | Yes | FUN_0156cf50 |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x410cab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c280` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |

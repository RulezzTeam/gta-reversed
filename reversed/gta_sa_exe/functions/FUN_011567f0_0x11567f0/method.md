# Function: `FUN_011567f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11567f0` |
| **Signature** | `undefined FUN_011567f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x11567f0\n0x115684f"]
    BB1["Block 1\n0x1156884\n0x1156896"]
    BB2["Block 2\n0x11568c8\n0x11568f7"]
    BB3["Block 3\n0x11568f9\n0x11568ff"]
    BB4["Block 4\n0x1156902\n0x115692a"]
    BB5["Block 5\n0x1156898\n0x11568c6"]
    BB6["Block 6\n0x1156851\n0x115687f"]
    BB7["Block 7\n0x1156930\n0x115693d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11567f0 | 0x115684f | 0 | 2 |
| 1 | 0x1156884 | 0x1156896 | 1 | 2 |
| 2 | 0x11568c8 | 0x11568f7 | 1 | 2 |
| 3 | 0x11568f9 | 0x11568ff | 1 | 1 |
| 4 | 0x1156902 | 0x115692a | 2 | 1 |
| 5 | 0x1156898 | 0x11568c6 | 1 | 1 |
| 6 | 0x1156851 | 0x115687f | 1 | 1 |
| 7 | 0x1156930 | 0x115693d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 16 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 2 |
| `puStack_c` | local | 13 |
| `pvStack_10` | local | 14 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11355d0, 8) |
| call_arg | callee: (ram, 0x11355d0, 8) |
| call_arg | callee: (ram, 0x1135460, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0x1135460, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0x115d310, 8) |
| call_arg | callee: (ram, 0x115b5f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011567f0["FUN_011567f0"]
    FUN_01156940_caller["FUN_01156940"]
    FUN_01156940_caller --> FUN_011567f0
    FUN_011355d0_callee["FUN_011355d0"]
    FUN_011567f0 -->|"call"| FUN_011355d0_callee
    FUN_011355d0_callee["FUN_011355d0"]
    FUN_011567f0 -->|"call"| FUN_011355d0_callee
    FUN_01135460_callee["FUN_01135460"]
    FUN_011567f0 -->|"call"| FUN_01135460_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_011567f0 -->|"call"| FUN_01135610_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_011567f0 -->|"call"| FUN_01135610_callee
    FUN_01135460_callee["FUN_01135460"]
    FUN_011567f0 -->|"call"| FUN_01135460_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_011567f0 -->|"call"| FUN_01135610_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_011567f0 -->|"call"| FUN_01135610_callee
    _strncpy_callee["_strncpy"]
    FUN_011567f0 -->|"call"| _strncpy_callee
    _strrchr_callee["_strrchr"]
    FUN_011567f0 -->|"call"| _strrchr_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_011567f0 -->|"call"| FUN_01135610_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_011567f0 -->|"call"| FUN_01135610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01156940` | `—` | `0x1156940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011355d0` | `—` | `0x11355d0` | `0x115681d` | No | No |  |
| `FUN_011355d0` | `—` | `0x11355d0` | `0x1156834` | No | No |  |
| `FUN_01135460` | `—` | `0x1135460` | `0x1156843` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x1156862` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x1156874` | No | No |  |
| `FUN_01135460` | `—` | `0x1135460` | `0x115688a` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x11568a9` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x11568bb` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x11568d4` | No | No |  |
| `_strrchr` | `—` | `0x115b5f0` | `0x11568e2` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x1156913` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x1156925` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1156955` | FUN_01156940 | — | UNCONDITIONAL_CALL | Yes | Yes |

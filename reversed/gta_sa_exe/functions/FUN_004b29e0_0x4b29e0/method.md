# Function: `FUN_004b29e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b29e0` |
| **Signature** | `undefined FUN_004b29e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4b29e0\n0x4b29ff"]
    BB1["Block 1\n0x4b2a17\n0x4b2a20"]
    BB2["Block 2\n0x4b2ab6\n0x4b2ac5"]
    BB3["Block 3\n0x4b2a26\n0x4b2a34"]
    BB4["Block 4\n0x4b2a36\n0x4b2a41"]
    BB5["Block 5\n0x4b2a43\n0x4b2a4b"]
    BB6["Block 6\n0x4b2a4d\n0x4b2a83"]
    BB7["Block 7\n0x4b2a88\n0x4b2a8d"]
    BB8["Block 8\n0x4b2a8f\n0x4b2a95"]
    BB9["Block 9\n0x4b2a9b\n0x4b2aa0"]
    BB10["Block 10\n0x4b2aa2\n0x4b2aa6"]
    BB11["Block 11\n0x4b2a01\n0x4b2a06"]
    BB12["Block 12\n0x4b2a0c\n0x4b2a12"]
    BB13["Block 13\n0x4b2aa8\n0x4b2aa8"]
    BB14["Block 14\n0x4b2aaf\n0x4b2ac5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b29e0 | 0x4b29ff | 0 | 2 |
| 1 | 0x4b2a17 | 0x4b2a20 | 1 | 2 |
| 2 | 0x4b2ab6 | 0x4b2ac5 | 1 | 0 |
| 3 | 0x4b2a26 | 0x4b2a34 | 1 | 2 |
| 4 | 0x4b2a36 | 0x4b2a41 | 1 | 2 |
| 5 | 0x4b2a43 | 0x4b2a4b | 1 | 2 |
| 6 | 0x4b2a4d | 0x4b2a83 | 1 | 1 |
| 7 | 0x4b2a88 | 0x4b2a8d | 4 | 2 |
| 8 | 0x4b2a8f | 0x4b2a95 | 1 | 1 |
| 9 | 0x4b2a9b | 0x4b2aa0 | 2 | 2 |
| 10 | 0x4b2aa2 | 0x4b2aa6 | 1 | 1 |
| 11 | 0x4b2a01 | 0x4b2a06 | 1 | 2 |
| 12 | 0x4b2a0c | 0x4b2a12 | 1 | 1 |
| 13 | 0x4b2aa8 | 0x4b2aa8 | 2 | 1 |
| 14 | 0x4b2aaf | 0x4b2ac5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 12 |
| `pvStack_c` | local | 14 |
| `uStack_4` | local | 14 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7ee0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b29e0["FUN_004b29e0"]
    FUN_004b2ae0_caller["FUN_004b2ae0"]
    FUN_004b2ae0_caller --> FUN_004b29e0
    None_callee[""]
    FUN_004b29e0 --->|"indirect"| None_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_004b29e0 -->|"call"| FUN_005f7e80_callee
    FUN_005f7ee0_callee["FUN_005f7ee0"]
    FUN_004b29e0 -->|"call"| FUN_005f7ee0_callee
    None_callee[""]
    FUN_004b29e0 --->|"indirect"| None_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_004b29e0 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_004b29e0 -->|"call"| FUN_005f7470_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_004b29e0 -->|"call"| FUN_004ae070_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b29e0 -->|"call"| FUN_00571a00_callee
    None_callee[""]
    FUN_004b29e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b2ae0` | `—` | `0x4b2ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b2a10` | Yes | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x4b2a28` | No | No |  |
| `FUN_005f7ee0` | `—` | `0x5f7ee0` | `0x4b2a37` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b2a52` | Yes | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x4b2a5d` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x4b2a72` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x4b2a83` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b2a90` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b2aa6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2ae8` | FUN_004b2ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b29e0 | — | READ | Yes | Yes |

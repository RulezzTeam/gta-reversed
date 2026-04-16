# Function: `FUN_004f1040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1040` |
| **Signature** | `undefined FUN_004f1040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1040\n0x4f1048"]
    BB1["Block 1\n0x4f104a\n0x4f104f"]
    BB2["Block 2\n0x4f1051\n0x4f1056"]
    BB3["Block 3\n0x4f1058\n0x4f105e"]
    BB4["Block 4\n0x4f1060\n0x4f1083"]
    BB5["Block 5\n0x4f1085\n0x4f109e"]
    BB6["Block 6\n0x4f109f\n0x4f10c3"]
    BB7["Block 7\n0x4f10c4\n0x4f10c5"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1040 | 0x4f1048 | 0 | 2 |
| 1 | 0x4f104a | 0x4f104f | 1 | 2 |
| 2 | 0x4f1051 | 0x4f1056 | 1 | 2 |
| 3 | 0x4f1058 | 0x4f105e | 1 | 2 |
| 4 | 0x4f1060 | 0x4f1083 | 1 | 2 |
| 5 | 0x4f1085 | 0x4f109e | 1 | 1 |
| 6 | 0x4f109f | 0x4f10c3 | 3 | 1 |
| 7 | 0x4f10c4 | 0x4f10c5 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4eeaa0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1040["FUN_004f1040"]
    None_callee[""]
    FUN_004f1040 --->|"indirect"| None_callee
    FUN_004eeaa0_callee["FUN_004eeaa0"]
    FUN_004f1040 -->|"call"| FUN_004eeaa0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f1040 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_004f1040 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1040 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1068` | Yes | No |  |
| `FUN_004eeaa0` | `—` | `0x4eeaa0` | `0x4f107c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f1094` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f109b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f10b4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f3e4` | — | — | DATA | No | Yes |

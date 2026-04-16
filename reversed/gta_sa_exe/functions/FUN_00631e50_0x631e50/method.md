# Function: `FUN_00631e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631e50` |
| **Signature** | `undefined FUN_00631e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x631e50\n0x631e74"]
    BB1["Block 1\n0x631eb1\n0x631ec9"]
    BB2["Block 2\n0x631ecb\n0x631ee0"]
    BB3["Block 3\n0x631f15\n0x631f2d"]
    BB4["Block 4\n0x631f2f\n0x631f44"]
    BB5["Block 5\n0x631e7b\n0x631e93"]
    BB6["Block 6\n0x631e99\n0x631eae"]
    BB7["Block 7\n0x631ee3\n0x631efb"]
    BB8["Block 8\n0x631efd\n0x631f12"]
    BB9["Block 9\n0x631f49\n0x631f57"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB9
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631e50 | 0x631e74 | 0 | 5 |
| 1 | 0x631eb1 | 0x631ec9 | 1 | 2 |
| 2 | 0x631ecb | 0x631ee0 | 1 | 0 |
| 3 | 0x631f15 | 0x631f2d | 1 | 2 |
| 4 | 0x631f2f | 0x631f44 | 1 | 0 |
| 5 | 0x631e7b | 0x631e93 | 1 | 2 |
| 6 | 0x631e99 | 0x631eae | 1 | 0 |
| 7 | 0x631ee3 | 0x631efb | 1 | 2 |
| 8 | 0x631efd | 0x631f12 | 1 | 0 |
| 9 | 0x631f49 | 0x631f57 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 13 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62efd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62ee70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62ef20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00631e50["FUN_00631e50"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631e50 -->|"call"| FUN_0061a5a0_callee
    FUN_0062efd0_callee["FUN_0062efd0"]
    FUN_00631e50 -->|"call"| FUN_0062efd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631e50 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f080_callee["FUN_0062f080"]
    FUN_00631e50 -->|"call"| FUN_0062f080_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631e50 -->|"call"| FUN_0061a5a0_callee
    FUN_0062ee70_callee["FUN_0062ee70"]
    FUN_00631e50 -->|"call"| FUN_0062ee70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631e50 -->|"call"| FUN_0061a5a0_callee
    FUN_0062ef20_callee["FUN_0062ef20"]
    FUN_00631e50 -->|"call"| FUN_0062ef20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631e7d` | No | No |  |
| `FUN_0062efd0` | `—` | `0x62efd0` | `0x631e9b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631eb3` | No | No |  |
| `FUN_0062f080` | `—` | `0x62f080` | `0x631ecd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631ee5` | No | No |  |
| `FUN_0062ee70` | `—` | `0x62ee70` | `0x631eff` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631f17` | No | No |  |
| `FUN_0062ef20` | `—` | `0x62ef20` | `0x631f31` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e090` | — | — | DATA | No | Yes |

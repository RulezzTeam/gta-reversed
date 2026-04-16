# Function: `FUN_004068f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4068f0` |
| **Signature** | `undefined FUN_004068f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4068f0\n0x40690a"]
    BB1["Block 1\n0x40690c\n0x40690e"]
    BB2["Block 2\n0x406910\n0x406926"]
    BB3["Block 3\n0x406995\n0x4069aa"]
    BB4["Block 4\n0x406928\n0x406933"]
    BB5["Block 5\n0x406935\n0x40697d"]
    BB6["Block 6\n0x4069ab\n0x4069cd"]
    BB7["Block 7\n0x4069e5\n0x406a10"]
    BB8["Block 8\n0x4069cf\n0x4069e4"]
    BB9["Block 9\n0x40697f\n0x406994"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4068f0 | 0x40690a | 0 | 2 |
| 1 | 0x40690c | 0x40690e | 1 | 1 |
| 2 | 0x406910 | 0x406926 | 2 | 2 |
| 3 | 0x406995 | 0x4069aa | 1 | 0 |
| 4 | 0x406928 | 0x406933 | 1 | 2 |
| 5 | 0x406935 | 0x40697d | 2 | 2 |
| 6 | 0x4069ab | 0x4069cd | 1 | 2 |
| 7 | 0x4069e5 | 0x406a10 | 1 | 0 |
| 8 | 0x4069cf | 0x4069e4 | 1 | 0 |
| 9 | 0x40697f | 0x406994 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `pvVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85809c, 8) |
| call_arg | callee: (ram, 0x8580bc, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8580b8, 8) |
| call_arg | callee: (ram, 0x8580bc, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8580b4, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8580b0, 8) |
| call_arg | callee: (ram, 0x8580ac, 8) |
| call_arg | callee: (ram, 0x8580a8, 8) |
| call_arg | callee: (ram, 0x8580a4, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004068f0["FUN_004068f0"]
    FUN_00406b70_caller["FUN_00406b70"]
    FUN_00406b70_caller --> FUN_004068f0
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_004068f0 -->|"call"| FID_conflict__wprintf_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_004068f0 -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_004068f0 -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004068f0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406b70` | `—` | `0x406b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85809c` | `—` | `0x85809c` | `0x4068f5` | No | No |  |
| `0x8580bc` | `—` | `0x8580bc` | `0x406918` | No | No |  |
| `0x8580b8` | `—` | `0x8580b8` | `0x40693f` | No | No |  |
| `0x8580bc` | `—` | `0x8580bc` | `0x406974` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x406989` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x40699f` | No | No |  |
| `0x8580b4` | `—` | `0x8580b4` | `0x4069c0` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x4069d9` | No | No |  |
| `0x8580b0` | `—` | `0x8580b0` | `0x4069e5` | No | No |  |
| `0x8580ac` | `—` | `0x8580ac` | `0x4069ec` | No | No |  |
| `0x8580a8` | `—` | `0x8580a8` | `0x4069fa` | No | No |  |
| `0x8580a4` | `—` | `0x8580a4` | `0x406a07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406c78` | FUN_00406b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

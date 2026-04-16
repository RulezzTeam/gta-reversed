# Function: `FUN_01159210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1159210` |
| **Signature** | `undefined FUN_01159210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1159210\n0x115923d"]
    BB1["Block 1\n0x1159249\n0x115926b"]
    BB2["Block 2\n0x1159270\n0x1159292"]
    BB3["Block 3\n0x1159294\n0x115929f"]
    BB4["Block 4\n0x11592aa\n0x11592af"]
    BB5["Block 5\n0x11592a1\n0x11592a8"]
    BB6["Block 6\n0x11592b4\n0x11592c5"]
    BB7["Block 7\n0x1159321\n0x115932d"]
    BB8["Block 8\n0x11592c7\n0x11592c8"]
    BB9["Block 9\n0x11592ce\n0x11592d2"]
    BB10["Block 10\n0x11592d4\n0x11592f5"]
    BB11["Block 11\n0x115932e\n0x115932e"]
    BB12["Block 12\n0x11592f7\n0x115931f"]
    BB13["Block 13\n0x1159332\n0x1159352"]
    BB14["Block 14\n0x115923f\n0x1159248"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB2
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1159210 | 0x115923d | 0 | 2 |
| 1 | 0x1159249 | 0x115926b | 1 | 1 |
| 2 | 0x1159270 | 0x1159292 | 2 | 2 |
| 3 | 0x1159294 | 0x115929f | 1 | 2 |
| 4 | 0x11592aa | 0x11592af | 1 | 1 |
| 5 | 0x11592a1 | 0x11592a8 | 1 | 1 |
| 6 | 0x11592b4 | 0x11592c5 | 2 | 2 |
| 7 | 0x1159321 | 0x115932d | 1 | 0 |
| 8 | 0x11592c7 | 0x11592c8 | 1 | 1 |
| 9 | 0x11592ce | 0x11592d2 | 2 | 2 |
| 10 | 0x11592d4 | 0x11592f5 | 1 | 2 |
| 11 | 0x115932e | 0x115932e | 1 | 1 |
| 12 | 0x11592f7 | 0x115931f | 1 | 1 |
| 13 | 0x1159332 | 0x1159352 | 2 | 0 |
| 14 | 0x115923f | 0x1159248 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `puStack_44` | local | 16 |
| `puVar6` | local | 3 |
| `uStack_19` | local | 14 |
| `uStack_1a` | local | 14 |
| `uVar4` | local | 8 |
| `uVar5` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| call_arg | callee: (ram, 0x11388b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x10000114, 4) |
| call_arg | callee: (ram, 0x15576ee, 4) |
| call_arg | callee: (unique, 0x10000110, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01159210["FUN_01159210"]
    FUN_01157ca0_caller["FUN_01157ca0"]
    FUN_01157ca0_caller --> FUN_01159210
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01159210 -->|"call"| FUN_01137d70_callee
    FUN_011388b0_callee["FUN_011388b0"]
    FUN_01159210 -->|"call"| FUN_011388b0_callee
    None_callee[""]
    FUN_01159210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159210 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157ca0` | `—` | `0x1157ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1159227` | No | No |  |
| `FUN_011388b0` | `—` | `0x11388b0` | `0x1159233` | No | No |  |
| `(unique, 0x10000114, 4)` | `—` | `(unique, 0x10000114, 4)` | `0x115927b` | Yes | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x1159289` | Yes | No |  |
| `(unique, 0x10000110, 4)` | `—` | `(unique, 0x10000110, 4)` | `0x11592c0` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x11592c8` | Yes | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x11592e9` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1159319` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1159337` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157cf3` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157ce9` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |

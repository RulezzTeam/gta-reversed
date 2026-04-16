# Function: `FUN_00673d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673d00` |
| **Signature** | `undefined FUN_00673d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x673d00\n0x673d34"]
    BB1["Block 1\n0x673e11\n0x673e2b"]
    BB2["Block 2\n0x673e31\n0x673e58"]
    BB3["Block 3\n0x673dc9\n0x673de3"]
    BB4["Block 4\n0x673de9\n0x673e10"]
    BB5["Block 5\n0x673d81\n0x673d9b"]
    BB6["Block 6\n0x673da1\n0x673dc8"]
    BB7["Block 7\n0x673e59\n0x673e73"]
    BB8["Block 8\n0x673e75\n0x673eb3"]
    BB9["Block 9\n0x673d3b\n0x673d55"]
    BB10["Block 10\n0x673d5b\n0x673d80"]
    BB11["Block 11\n0x673eb4\n0x673ec5"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673d00 | 0x673d34 | 0 | 5 |
| 1 | 0x673e11 | 0x673e2b | 1 | 2 |
| 2 | 0x673e31 | 0x673e58 | 1 | 0 |
| 3 | 0x673dc9 | 0x673de3 | 1 | 2 |
| 4 | 0x673de9 | 0x673e10 | 1 | 0 |
| 5 | 0x673d81 | 0x673d9b | 1 | 2 |
| 6 | 0x673da1 | 0x673dc8 | 1 | 0 |
| 7 | 0x673e59 | 0x673e73 | 1 | 2 |
| 8 | 0x673e75 | 0x673eb3 | 1 | 0 |
| 9 | 0x673d3b | 0x673d55 | 1 | 2 |
| 10 | 0x673d5b | 0x673d80 | 1 | 0 |
| 11 | 0x673eb4 | 0x673ec5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 18 |
| `pvVar3` | local | 3 |
| `uStack_4` | local | 22 |
| `uVar2` | local | 10 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x460c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x658770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x48e610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x672690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x48e4f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00673d00["FUN_00673d00"]
    FUN_004b97b0_caller["FUN_004b97b0"]
    FUN_004b97b0_caller --> FUN_00673d00
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_00673d00
    FUN_00601640_caller["FUN_00601640"]
    FUN_00601640_caller --> FUN_00673d00
    FUN_006422c0_caller["FUN_006422c0"]
    FUN_006422c0_caller --> FUN_00673d00
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00673d00
    FUN_00642516_caller["FUN_00642516"]
    FUN_00642516_caller --> FUN_00673d00
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_00673d00
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_00673d00
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_00673d00
    FUN_00642fa0_caller["FUN_00642fa0"]
    FUN_00642fa0_caller --> FUN_00673d00
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_00673d00
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673d00 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00673d00 -->|"call"| FUN_00407180_callee
    FUN_00460c80_callee["FUN_00460c80"]
    FUN_00673d00 -->|"call"| FUN_00460c80_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673d00 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00673d00 -->|"call"| FUN_00407180_callee
    thunk_FUN_00406a25_callee["thunk_FUN_00406a25"]
    FUN_00673d00 -->|"call"| thunk_FUN_00406a25_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673d00 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00673d00 -->|"call"| FUN_00407180_callee
    thunk_FUN_0156f300_callee["thunk_FUN_0156f300"]
    FUN_00673d00 -->|"call"| thunk_FUN_0156f300_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673d00 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00673d00 -->|"call"| FUN_00407180_callee
    FUN_00672690_callee["FUN_00672690"]
    FUN_00673d00 -->|"call"| FUN_00672690_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673d00 -->|"call"| FUN_0061a5a0_callee
    _rand_callee["_rand"]
    FUN_00673d00 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00673d00 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0156b180_callee["thunk_FUN_0156b180"]
    FUN_00673d00 -->|"call"| thunk_FUN_0156b180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b97b0` | `—` | `0x4b97b0` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_006422c0` | `—` | `0x6422c0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00642516` | `—` | `0x642516` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_00614210` | `—` | `0x614210` |
| `FUN_00642fa0` | `—` | `0x642fa0` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673d3d` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x673d5f` | No | No |  |
| `FUN_00460c80` | `—` | `0x460c80` | `0x673d6c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673d83` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x673da7` | No | No |  |
| `thunk_FUN_00406a25` | `—` | `0x658770` | `0x673db4` | No | Yes | FUN_00406a25 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673dcb` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x673def` | No | No |  |
| `thunk_FUN_0156f300` | `—` | `0x48e610` | `0x673dfc` | No | Yes | FUN_0156f300 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673e13` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x673e37` | No | No |  |
| `FUN_00672690` | `—` | `0x672690` | `0x673e44` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673e5b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x673e75` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x673e95` | No | No |  |
| `thunk_FUN_0156b180` | `—` | `0x48e4f0` | `0x673e9f` | No | Yes | FUN_0156b180 |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647f8a` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b98ad` | FUN_004b97b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612ad4` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60189d` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614333` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615874` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64230f` | FUN_006422c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642552` | FUN_00642516 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643158` | FUN_00642fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6423d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c378` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48657a` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486608` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |

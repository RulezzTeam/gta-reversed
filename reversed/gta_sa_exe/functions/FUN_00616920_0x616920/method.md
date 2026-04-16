# Function: `FUN_00616920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616920` |
| **Signature** | `undefined FUN_00616920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x616920\n0x61699c"]
    BB1["Block 1\n0x61699e\n0x6169a2"]
    BB2["Block 2\n0x6169a6\n0x6169f6"]
    BB3["Block 3\n0x6169fe\n0x6169fe"]
    BB4["Block 4\n0x616a02\n0x616a0d"]
    BB5["Block 5\n0x616a0f\n0x616a11"]
    BB6["Block 6\n0x616a15\n0x616a20"]
    BB7["Block 7\n0x616a22\n0x616a31"]
    BB8["Block 8\n0x616a32\n0x616a3a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616920 | 0x61699c | 0 | 2 |
| 1 | 0x61699e | 0x6169a2 | 1 | 1 |
| 2 | 0x6169a6 | 0x6169f6 | 2 | 2 |
| 3 | 0x6169fe | 0x6169fe | 1 | 1 |
| 4 | 0x616a02 | 0x616a0d | 2 | 2 |
| 5 | 0x616a0f | 0x616a11 | 1 | 1 |
| 6 | 0x616a15 | 0x616a20 | 2 | 2 |
| 7 | 0x616a22 | 0x616a31 | 1 | 0 |
| 8 | 0x616a32 | 0x616a3a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_24` | local | 7 |
| `fStack_30` | local | 3 |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `fStack_3c` | local | 3 |
| `fStack_40` | local | 4 |
| `fStack_44` | local | 4 |
| `fStack_4c` | local | 3 |
| `param_1` | param | 3 |
| `pfVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00616920["FUN_00616920"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_00616920
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_00616920
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_00616920
    FUN_0066dce0_caller["FUN_0066dce0"]
    FUN_0066dce0_caller --> FUN_00616920
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_00616920
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_00616920
    FUN_005e13c0_caller["FUN_005e13c0"]
    FUN_005e13c0_caller --> FUN_00616920
    FUN_005ea390_caller["FUN_005ea390"]
    FUN_005ea390_caller --> FUN_00616920
    FUN_005e0820_caller["FUN_005e0820"]
    FUN_005e0820_caller --> FUN_00616920
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_00616920
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_00616920
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_00616920
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00616920 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00616920 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_0066dce0` | `—` | `0x66dce0` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_005e13c0` | `—` | `0x5e13c0` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x616992` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6169ec` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e12f5` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6519de` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea515` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4615a0` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fa35` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496995` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665982` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673762` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6475ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c482` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b0b3` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a540` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dd2c` | FUN_0066dce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670463` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e143a` | FUN_005e13c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

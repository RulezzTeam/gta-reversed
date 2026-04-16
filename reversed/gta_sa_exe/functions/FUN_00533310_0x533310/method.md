# Function: `FUN_00533310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533310` |
| **Signature** | `undefined FUN_00533310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x533310\n0x533316"]
    BB1["Block 1\n0x533318\n0x533325"]
    BB2["Block 2\n0x533359\n0x53335b"]
    BB3["Block 3\n0x532730\n0x533354"]
    BB4["Block 4\n0x532739\n0x532756"]
    BB5["Block 5\n0x532758\n0x53275b"]
    BB6["Block 6\n0x532761\n0x532764"]
    BB7["Block 7\n0x53275d\n0x532760"]
    BB8["Block 8\n0x533347\n0x53334b"]
    BB9["Block 9\n0x53333e\n0x533342"]
    BB10["Block 10\n0x533335\n0x533339"]
    BB11["Block 11\n0x53332c\n0x533330"]
    BB12["Block 12\n0x53335c\n0x53335e"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB12
    BB1 -->|"switch case"| BB11
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533310 | 0x533316 | 0 | 2 |
| 1 | 0x533318 | 0x533325 | 1 | 7 |
| 2 | 0x533359 | 0x53335b | 1 | 0 |
| 3 | 0x532730 | 0x533354 | 1 | 2 |
| 4 | 0x532739 | 0x532756 | 1 | 2 |
| 5 | 0x532758 | 0x53275b | 1 | 2 |
| 6 | 0x532761 | 0x532764 | 1 | 0 |
| 7 | 0x53275d | 0x532760 | 3 | 0 |
| 8 | 0x533347 | 0x53334b | 1 | 0 |
| 9 | 0x53333e | 0x533342 | 1 | 0 |
| 10 | 0x533335 | 0x533339 | 1 | 0 |
| 11 | 0x53332c | 0x533330 | 1 | 0 |
| 12 | 0x53335c | 0x53335e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4040e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e38f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e8a30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5a2c20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00533310["FUN_00533310"]
    FUN_005e8a30_caller["FUN_005e8a30"]
    FUN_005e8a30_caller --> FUN_00533310
    FUN_00660270_caller["FUN_00660270"]
    FUN_00660270_caller --> FUN_00533310
    FUN_004040e0_callee["FUN_004040e0"]
    FUN_00533310 -->|"call"| FUN_004040e0_callee
    FUN_006e38f0_callee["FUN_006e38f0"]
    FUN_00533310 -->|"call"| FUN_006e38f0_callee
    FUN_005e8a30_callee["FUN_005e8a30"]
    FUN_00533310 -->|"call"| FUN_005e8a30_callee
    FUN_005a2c20_callee["FUN_005a2c20"]
    FUN_00533310 -->|"call"| FUN_005a2c20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8a30` | `—` | `0x5e8a30` |
| `FUN_00660270` | `—` | `0x660270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004040e0` | `—` | `0x4040e0` | `0x533330` | No | No |  |
| `FUN_006e38f0` | `—` | `0x6e38f0` | `0x533339` | No | No |  |
| `FUN_005e8a30` | `—` | `0x5e8a30` | `0x533342` | No | No |  |
| `FUN_005a2c20` | `—` | `0x5a2c20` | `0x53334b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744a0` | `0xb744a0` | .data | 2 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e8a83` | FUN_005e8a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6602b8` | FUN_00660270 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |

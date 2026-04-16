# Function: `FUN_007a3a3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3a3f` |
| **Signature** | `undefined FUN_007a3a3f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3a3f\n0x7a3a89"]
    BB1["Block 1\n0x7a3a8f\n0x7a3abd"]
    BB2["Block 2\n0x7a3ac3\n0x7a3ac5"]
    BB3["Block 3\n0x7a3ac7\n0x7a3ae0"]
    BB4["Block 4\n0x7a3b74\n0x7a3b78"]
    BB5["Block 5\n0x7a3ae6\n0x7a3afa"]
    BB6["Block 6\n0x7a3b74\n0x7a3b78"]
    BB7["Block 7\n0x7a3afc\n0x7a3b0e"]
    BB8["Block 8\n0x7a3b74\n0x7a3b78"]
    BB9["Block 9\n0x7a3b10\n0x7a3b15"]
    BB10["Block 10\n0x7a3b17\n0x7a3b30"]
    BB11["Block 11\n0x7a3b74\n0x7a3b78"]
    BB12["Block 12\n0x7a3b32\n0x7a3b46"]
    BB13["Block 13\n0x7a3b74\n0x7a3b78"]
    BB14["Block 14\n0x7a3b48\n0x7a3b5a"]
    BB15["Block 15\n0x7a3b74\n0x7a3b78"]
    BB16["Block 16\n0x7a3b5c\n0x7a3b65"]
    BB17["Block 17\n0x7a3b67\n0x7a3b70"]
    BB18["Block 18\n0x7a3b72\n0x7a3b72"]
    BB19["Block 19\n0x7a3b74\n0x7a3b78"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3a3f | 0x7a3a89 | 0 | 2 |
| 1 | 0x7a3a8f | 0x7a3abd | 1 | 2 |
| 2 | 0x7a3ac3 | 0x7a3ac5 | 1 | 2 |
| 3 | 0x7a3ac7 | 0x7a3ae0 | 1 | 2 |
| 4 | 0x7a3b74 | 0x7a3b78 | 1 | 0 |
| 5 | 0x7a3ae6 | 0x7a3afa | 1 | 2 |
| 6 | 0x7a3b74 | 0x7a3b78 | 1 | 0 |
| 7 | 0x7a3afc | 0x7a3b0e | 1 | 2 |
| 8 | 0x7a3b74 | 0x7a3b78 | 1 | 0 |
| 9 | 0x7a3b10 | 0x7a3b15 | 2 | 2 |
| 10 | 0x7a3b17 | 0x7a3b30 | 1 | 2 |
| 11 | 0x7a3b74 | 0x7a3b78 | 1 | 0 |
| 12 | 0x7a3b32 | 0x7a3b46 | 1 | 2 |
| 13 | 0x7a3b74 | 0x7a3b78 | 1 | 0 |
| 14 | 0x7a3b48 | 0x7a3b5a | 1 | 2 |
| 15 | 0x7a3b74 | 0x7a3b78 | 1 | 0 |
| 16 | 0x7a3b5c | 0x7a3b65 | 2 | 2 |
| 17 | 0x7a3b67 | 0x7a3b70 | 1 | 2 |
| 18 | 0x7a3b72 | 0x7a3b72 | 1 | 1 |
| 19 | 0x7a3b74 | 0x7a3b78 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 14 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `piVar5` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 9 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a3a3f["FUN_007a3a3f"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007a3a3f
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007a3a3f -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007a3a3f --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3a3f --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3a3f --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3a3f --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3a3f --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3a3f --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3a3f --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3a3f --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007a3a3f -->|"call"| FUN_007affb1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7a3a82` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3ab8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3adb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3af5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3b09` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3b2b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3b41` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3b55` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3b60` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7a3b69` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a58ad` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |

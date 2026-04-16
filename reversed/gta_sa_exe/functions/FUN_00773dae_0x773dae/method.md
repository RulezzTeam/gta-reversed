# Function: `FUN_00773dae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773dae` |
| **Signature** | `undefined FUN_00773dae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x773dae\n0x773dc0"]
    BB1["Block 1\n0x773dc2\n0x773dc7"]
    BB2["Block 2\n0x773dc9\n0x773dc9"]
    BB3["Block 3\n0x773dcb\n0x773ddb"]
    BB4["Block 4\n0x773e32\n0x773e34"]
    BB5["Block 5\n0x773ddd\n0x773ded"]
    BB6["Block 6\n0x773def\n0x773df9"]
    BB7["Block 7\n0x773e32\n0x773e39"]
    BB8["Block 8\n0x773dfb\n0x773e07"]
    BB9["Block 9\n0x773e32\n0x773e34"]
    BB10["Block 10\n0x773e09\n0x773e0d"]
    BB11["Block 11\n0x773e32\n0x773e39"]
    BB12["Block 12\n0x773e0f\n0x773e1b"]
    BB13["Block 13\n0x773e32\n0x773e34"]
    BB14["Block 14\n0x773e1d\n0x773e21"]
    BB15["Block 15\n0x773e32\n0x773e39"]
    BB16["Block 16\n0x773e23\n0x773e2a"]
    BB17["Block 17\n0x773e2c\n0x773e2c"]
    BB18["Block 18\n0x773e32\n0x773e34"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB3
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773dae | 0x773dc0 | 0 | 2 |
| 1 | 0x773dc2 | 0x773dc7 | 1 | 2 |
| 2 | 0x773dc9 | 0x773dc9 | 1 | 1 |
| 3 | 0x773dcb | 0x773ddb | 2 | 2 |
| 4 | 0x773e32 | 0x773e34 | 1 | 0 |
| 5 | 0x773ddd | 0x773ded | 1 | 2 |
| 6 | 0x773def | 0x773df9 | 1 | 2 |
| 7 | 0x773e32 | 0x773e39 | 1 | 0 |
| 8 | 0x773dfb | 0x773e07 | 1 | 2 |
| 9 | 0x773e32 | 0x773e34 | 1 | 0 |
| 10 | 0x773e09 | 0x773e0d | 1 | 2 |
| 11 | 0x773e32 | 0x773e39 | 1 | 0 |
| 12 | 0x773e0f | 0x773e1b | 1 | 2 |
| 13 | 0x773e32 | 0x773e34 | 1 | 0 |
| 14 | 0x773e1d | 0x773e21 | 1 | 2 |
| 15 | 0x773e32 | 0x773e39 | 1 | 0 |
| 16 | 0x773e23 | 0x773e2a | 1 | 2 |
| 17 | 0x773e2c | 0x773e2c | 3 | 1 |
| 18 | 0x773e32 | 0x773e34 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 7 |
| `iStack_c` | local | 7 |
| `iVar1` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 7 |
| `param_4` | param | 7 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7765fa, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7765fa, 8) |
| call_arg | callee: (ram, 0x7765fa, 8) |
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
    FUN_00773dae["FUN_00773dae"]
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_00773dae
    FUN_007765fa_callee["FUN_007765fa"]
    FUN_00773dae -->|"call"| FUN_007765fa_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_00773dae -->|"call"| FUN_0077c8d2_callee
    FUN_007732ad_callee["FUN_007732ad"]
    FUN_00773dae -->|"call"| FUN_007732ad_callee
    FUN_007765fa_callee["FUN_007765fa"]
    FUN_00773dae -->|"call"| FUN_007765fa_callee
    FUN_007765fa_callee["FUN_007765fa"]
    FUN_00773dae -->|"call"| FUN_007765fa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007765fa` | `—` | `0x7765fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x773db9` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x773dd4` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773de6` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x773e00` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x773e14` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7767dd` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |

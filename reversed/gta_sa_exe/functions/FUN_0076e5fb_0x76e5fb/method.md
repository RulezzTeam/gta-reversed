# Function: `FUN_0076e5fb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e5fb` |
| **Signature** | `undefined FUN_0076e5fb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x76e5fb\n0x76e605"]
    BB1["Block 1\n0x76e607\n0x76e60c"]
    BB2["Block 2\n0x76e612\n0x76e61c"]
    BB3["Block 3\n0x76e65f\n0x76e661"]
    BB4["Block 4\n0x76e61e\n0x76e630"]
    BB5["Block 5\n0x76e630\n0x76e630"]
    BB6["Block 6\n0x76e633\n0x76e638"]
    BB7["Block 7\n0x76e63b\n0x76e640"]
    BB8["Block 8\n0x76e642\n0x76e64b"]
    BB9["Block 9\n0x76e64d\n0x76e64d"]
    BB10["Block 10\n0x76e64d\n0x76e64d"]
    BB11["Block 11\n0x76e64f\n0x76e651"]
    BB12["Block 12\n0x76e654\n0x76e654"]
    BB13["Block 13\n0x76e654\n0x76e654"]
    BB14["Block 14\n0x76e656\n0x76e65a"]
    BB15["Block 15\n0x76e60e\n0x76e610"]
    BB16["Block 16\n0x76e65d\n0x76e661"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB5
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e5fb | 0x76e605 | 0 | 2 |
| 1 | 0x76e607 | 0x76e60c | 1 | 2 |
| 2 | 0x76e612 | 0x76e61c | 1 | 2 |
| 3 | 0x76e65f | 0x76e661 | 1 | 0 |
| 4 | 0x76e61e | 0x76e630 | 1 | 1 |
| 5 | 0x76e630 | 0x76e630 | 2 | 2 |
| 6 | 0x76e633 | 0x76e638 | 1 | 1 |
| 7 | 0x76e63b | 0x76e640 | 2 | 2 |
| 8 | 0x76e642 | 0x76e64b | 1 | 1 |
| 9 | 0x76e64d | 0x76e64d | 2 | 2 |
| 10 | 0x76e64d | 0x76e64d | 1 | 1 |
| 11 | 0x76e64f | 0x76e651 | 1 | 1 |
| 12 | 0x76e654 | 0x76e654 | 2 | 2 |
| 13 | 0x76e654 | 0x76e654 | 1 | 1 |
| 14 | 0x76e656 | 0x76e65a | 1 | 1 |
| 15 | 0x76e60e | 0x76e610 | 1 | 1 |
| 16 | 0x76e65d | 0x76e661 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar4` | local | 3 |
| `pcVar5` | local | 9 |
| `pcVar8` | local | 6 |
| `puVar2` | local | 3 |
| `uVar6` | local | 4 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x780e8c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e5fb["FUN_0076e5fb"]
    FUN_007652ae_caller["FUN_007652ae"]
    FUN_007652ae_caller --> FUN_0076e5fb
    FUN_007654b8_caller["FUN_007654b8"]
    FUN_007654b8_caller --> FUN_0076e5fb
    FUN_0076534d_caller["FUN_0076534d"]
    FUN_0076534d_caller --> FUN_0076e5fb
    FUN_00765629_caller["FUN_00765629"]
    FUN_00765629_caller --> FUN_0076e5fb
    FUN_00765402_caller["FUN_00765402"]
    FUN_00765402_caller --> FUN_0076e5fb
    FUN_00765570_caller["FUN_00765570"]
    FUN_00765570_caller --> FUN_0076e5fb
    FUN_00780e8c_callee["FUN_00780e8c"]
    FUN_0076e5fb -->|"call"| FUN_00780e8c_callee
    None_callee[""]
    FUN_0076e5fb --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007652ae` | `—` | `0x7652ae` |
| `FUN_007654b8` | `—` | `0x7654b8` |
| `FUN_0076534d` | `—` | `0x76534d` |
| `FUN_00765629` | `—` | `0x765629` |
| `FUN_00765402` | `—` | `0x765402` |
| `FUN_00765570` | `—` | `0x765570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00780e8c` | `—` | `0x780e8c` | `0x76e615` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76e623` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7653e9` | FUN_0076534d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76549f` | FUN_00765402 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765557` | FUN_007654b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765610` | FUN_00765570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7656c7` | FUN_00765629 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765335` | FUN_007652ae | — | UNCONDITIONAL_CALL | Yes | Yes |

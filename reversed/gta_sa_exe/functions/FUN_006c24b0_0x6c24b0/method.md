# Function: `FUN_006c24b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c24b0` |
| **Signature** | `undefined FUN_006c24b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6c24b0\n0x6c24bf"]
    BB1["Block 1\n0x6c24c1\n0x6c24c5"]
    BB2["Block 2\n0x6c24c8\n0x6c24f2"]
    BB3["Block 3\n0x6c24f4\n0x6c24f4"]
    BB4["Block 4\n0x6c24fa\n0x6c2505"]
    BB5["Block 5\n0x6c250b\n0x6c2518"]
    BB6["Block 6\n0x6c255b\n0x6c2563"]
    BB7["Block 7\n0x6c2534\n0x6c2543"]
    BB8["Block 8\n0x6c2545\n0x6c2558"]
    BB9["Block 9\n0x6c251f\n0x6c2531"]
    BB10["Block 10\n0x6c2568\n0x6c2572"]
    BB11["Block 11\n0x6c2574\n0x6c257a"]
    BB12["Block 12\n0x6c257c\n0x6c258b"]
    BB13["Block 13\n0x6c258e\n0x6c2592"]
    BB14["Block 14\n0x6c2597\n0x6c259d"]
    BB15["Block 15\n0x6c25a0\n0x6c25a6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB14
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c24b0 | 0x6c24bf | 0 | 2 |
| 1 | 0x6c24c1 | 0x6c24c5 | 1 | 0 |
| 2 | 0x6c24c8 | 0x6c24f2 | 1 | 2 |
| 3 | 0x6c24f4 | 0x6c24f4 | 1 | 1 |
| 4 | 0x6c24fa | 0x6c2505 | 2 | 2 |
| 5 | 0x6c250b | 0x6c2518 | 1 | 5 |
| 6 | 0x6c255b | 0x6c2563 | 1 | 1 |
| 7 | 0x6c2534 | 0x6c2543 | 1 | 2 |
| 8 | 0x6c2545 | 0x6c2558 | 1 | 0 |
| 9 | 0x6c251f | 0x6c2531 | 1 | 0 |
| 10 | 0x6c2568 | 0x6c2572 | 2 | 2 |
| 11 | 0x6c2574 | 0x6c257a | 1 | 2 |
| 12 | 0x6c257c | 0x6c258b | 1 | 0 |
| 13 | 0x6c258e | 0x6c2592 | 1 | 1 |
| 14 | 0x6c2597 | 0x6c259d | 4 | 0 |
| 15 | 0x6c25a0 | 0x6c25a6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 2 |
| `fVar1` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 10 |
| `param_2` | param | 10 |
| `param_3` | param | 10 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x6c2040, 8) |
| call_arg | callee: (ram, 0x6c2440, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x6c2320, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x6c2100, 8) |
| call_arg | callee: (ram, 0x6c23c0, 8) |
| call_arg | callee: (ram, 0x6b1350, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x6b1480, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c24b0["FUN_006c24b0"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006c24b0
    FUN_006c2040_callee["FUN_006c2040"]
    FUN_006c24b0 -->|"call"| FUN_006c2040_callee
    FUN_006c2440_callee["FUN_006c2440"]
    FUN_006c24b0 -->|"call"| FUN_006c2440_callee
    FUN_006c2320_callee["FUN_006c2320"]
    FUN_006c24b0 -->|"call"| FUN_006c2320_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006c24b0 -->|"call"| FUN_006b1600_callee
    FUN_006c2100_callee["FUN_006c2100"]
    FUN_006c24b0 -->|"call"| FUN_006c2100_callee
    FUN_006c23c0_callee["FUN_006c23c0"]
    FUN_006c24b0 -->|"call"| FUN_006c23c0_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006c24b0 -->|"call"| FUN_006b1350_callee
    FUN_006b1480_callee["FUN_006b1480"]
    FUN_006c24b0 -->|"call"| FUN_006b1480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2040` | `—` | `0x6c2040` | `0x6c24db` | No | No |  |
| `FUN_006c2440` | `—` | `0x6c2440` | `0x6c2526` | No | No |  |
| `FUN_006c2320` | `—` | `0x6c2320` | `0x6c253c` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6c254d` | No | No |  |
| `FUN_006c2100` | `—` | `0x6c2100` | `0x6c2563` | No | No |  |
| `FUN_006c23c0` | `—` | `0x6c23c0` | `0x6c256b` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6c2580` | No | No |  |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x6c2592` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a7c2a` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7dd5` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7e07` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7e39` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a803f` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7e91` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7f5b` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7f8d` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dce4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dffd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

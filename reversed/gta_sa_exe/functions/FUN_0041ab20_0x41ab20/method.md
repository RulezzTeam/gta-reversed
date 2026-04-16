# Function: `FUN_0041ab20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ab20` |
| **Signature** | `undefined FUN_0041ab20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x41ab20\n0x41ab48"]
    BB1["Block 1\n0x41ab48\n0x41ab48"]
    BB2["Block 2\n0x41ab60\n0x41ab6d"]
    BB3["Block 3\n0x41ab73\n0x41ab82"]
    BB4["Block 4\n0x41ab88\n0x41ab8e"]
    BB5["Block 5\n0x41ab94\n0x41ac0b"]
    BB6["Block 6\n0x41ac0d\n0x41ac22"]
    BB7["Block 7\n0x41ac24\n0x41ac24"]
    BB8["Block 8\n0x41ac26\n0x41ac2b"]
    BB9["Block 9\n0x41ac33\n0x41ac3a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ab20 | 0x41ab48 | 0 | 1 |
| 1 | 0x41ab48 | 0x41ab48 | 2 | 2 |
| 2 | 0x41ab60 | 0x41ab6d | 1 | 2 |
| 3 | 0x41ab73 | 0x41ab82 | 1 | 2 |
| 4 | 0x41ab88 | 0x41ab8e | 1 | 2 |
| 5 | 0x41ab94 | 0x41ac0b | 1 | 2 |
| 6 | 0x41ac0d | 0x41ac22 | 1 | 2 |
| 7 | 0x41ac24 | 0x41ac24 | 1 | 1 |
| 8 | 0x41ac26 | 0x41ac2b | 6 | 1 |
| 9 | 0x41ac33 | 0x41ac3a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 7 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar1` | local | 3 |
| `uVar3` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 4 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |
| parameter | param_5 | undefined4 |
| parameter | param_4 | float * |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563f40, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x419f00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041ab20["FUN_0041ab20"]
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_0041ab20
    FUN_00563f40_callee["FUN_00563f40"]
    FUN_0041ab20 -->|"call"| FUN_00563f40_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_0041ab20 -->|"call"| FUN_00534250_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0041ab20 -->|"call"| FUN_0040fd10_callee
    FUN_00419f00_callee["FUN_00419f00"]
    FUN_0041ab20 -->|"call"| FUN_00419f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041ac40` | `—` | `0x41ac40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563f40` | `—` | `0x563f40` | `0x41ab78` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x41abb9` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x41abc8` | No | No |  |
| `FUN_00419f00` | `—` | `0x419f00` | `0x41ac18` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41afa7` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |

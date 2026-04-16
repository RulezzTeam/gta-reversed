# Function: `FUN_0054f610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f610` |
| **Signature** | `undefined FUN_0054f610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54f610\n0x54f620"]
    BB1["Block 1\n0x54f622\n0x54f629"]
    BB2["Block 2\n0x54f672\n0x54f674"]
    BB3["Block 3\n0x54f679\n0x54f687"]
    BB4["Block 4\n0x54f62b\n0x54f66f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f610 | 0x54f620 | 0 | 2 |
| 1 | 0x54f622 | 0x54f629 | 1 | 2 |
| 2 | 0x54f672 | 0x54f674 | 1 | 1 |
| 3 | 0x54f679 | 0x54f687 | 2 | 0 |
| 4 | 0x54f62b | 0x54f66f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054f610["FUN_0054f610"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_0054f610
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0054f610
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_0054f610
    FUN_0051a5a0_caller["FUN_0051a5a0"]
    FUN_0051a5a0_caller --> FUN_0054f610
    FUN_005a1df0_caller["FUN_005a1df0"]
    FUN_005a1df0_caller --> FUN_0054f610
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_0054f610
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0054f610
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_0054f610
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_0054f610
    FUN_005dfdf0_caller["FUN_005dfdf0"]
    FUN_005dfdf0_caller --> FUN_0054f610
    FUN_005d23b0_caller["FUN_005d23b0"]
    FUN_005d23b0_caller --> FUN_0054f610
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_0054f610
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_0054f610
    None_callee[""]
    FUN_0054f610 -->|"call"| None_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0054f610 -->|"call"| FUN_0054f560_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0054f610 -->|"call"| FUN_0059bbc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_0051a5a0` | `—` | `0x51a5a0` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |
| `FUN_005d23b0` | `—` | `0x5d23b0` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_0065188d` | `—` | `0x65188d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x54f64d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x54f674` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x54f67d` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dfc9a` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1e64` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e005a` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7385b9` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652187` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6525f8` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652728` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f88` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5936b6` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d23bb` | FUN_005d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9afd` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c7e6` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c8f9` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5473d5` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a36c9` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a5a8` | FUN_0051a5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

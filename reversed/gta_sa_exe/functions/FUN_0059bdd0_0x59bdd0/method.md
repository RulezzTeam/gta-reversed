# Function: `FUN_0059bdd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bdd0` |
| **Signature** | `undefined FUN_0059bdd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x59bdd0\n0x59be0d"]
    BB1["Block 1\n0x59be10\n0x59be10"]
    BB2["Block 2\n0x59be12\n0x59be12"]
    BB3["Block 3\n0x59be14\n0x59be1a"]
    BB4["Block 4\n0x59be1c\n0x59be22"]
    BB5["Block 5\n0x59be25\n0x59be2e"]
    BB6["Block 6\n0x59be10\n0x59be10"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bdd0 | 0x59be0d | 0 | 1 |
| 1 | 0x59be10 | 0x59be10 | 2 | 2 |
| 2 | 0x59be12 | 0x59be12 | 1 | 2 |
| 3 | 0x59be14 | 0x59be1a | 1 | 2 |
| 4 | 0x59be1c | 0x59be22 | 1 | 1 |
| 5 | 0x59be25 | 0x59be2e | 3 | 0 |
| 6 | 0x59be10 | 0x59be10 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 4 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bdd0["FUN_0059bdd0"]
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_0059bdd0
    FUN_0067fd36_caller["FUN_0067fd36"]
    FUN_0067fd36_caller --> FUN_0059bdd0
    FUN_0050b510_caller["FUN_0050b510"]
    FUN_0050b510_caller --> FUN_0059bdd0
    FUN_005150e0_caller["FUN_005150e0"]
    FUN_005150e0_caller --> FUN_0059bdd0
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_0059bdd0 -->|"call"| FUN_0059b920_callee
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0059bdd0 -->|"call"| FUN_007f2a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_0067fd36` | `—` | `0x67fd36` |
| `FUN_0050b510` | `—` | `0x50b510` |
| `FUN_005150e0` | `—` | `0x5150e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b920` | `—` | `0x59b920` | `0x59bdef` | No | No |  |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x59be1d` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x515107` | FUN_005150e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680149` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df621` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df779` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b588` | FUN_0050b510 | — | UNCONDITIONAL_CALL | Yes | Yes |

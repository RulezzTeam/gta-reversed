# Function: `FUN_00cc21e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc21e0` |
| **Signature** | `undefined FUN_00cc21e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xcc21e0\n0xcc2235"]
    BB1["Block 1\n0xcc2237\n0xcc225c"]
    BB2["Block 2\n0xcc2265\n0xcc22a5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc21e0 | 0xcc2235 | 0 | 2 |
| 1 | 0xcc2237 | 0xcc225c | 1 | 1 |
| 2 | 0xcc2265 | 0xcc22a5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 5 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc26f0, 8) |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| call_arg | callee: (ram, 0xcc2810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc21e0["FUN_00cc21e0"]
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_00cc21e0
    FUN_00cc26f0_callee["FUN_00cc26f0"]
    FUN_00cc21e0 -->|"call"| FUN_00cc26f0_callee
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_00cc21e0 -->|"call"| FUN_00cc22b0_callee
    FUN_00cc2810_callee["FUN_00cc2810"]
    FUN_00cc21e0 -->|"call"| FUN_00cc2810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc26f0` | `—` | `0xcc26f0` | `0xcc220d` | No | No |  |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0xcc2222` | No | No |  |
| `FUN_00cc2810` | `—` | `0xcc2810` | `0xcc224e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0b8b` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |

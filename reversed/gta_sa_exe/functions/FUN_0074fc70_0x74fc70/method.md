# Function: `FUN_0074fc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fc70` |
| **Signature** | `undefined FUN_0074fc70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x74fc70\n0x74fc92"]
    BB1["Block 1\n0x74fc94\n0x74fc97"]
    BB2["Block 2\n0x74fcab\n0x74fcb4"]
    BB3["Block 3\n0x74fc99\n0x74fca2"]
    BB4["Block 4\n0x74fcbc\n0x74fcc8"]
    BB5["Block 5\n0x74fca4\n0x74fca9"]
    BB6["Block 6\n0x74fcb8\n0x74fcba"]
    BB7["Block 7\n0x74fcbc\n0x74fcc8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fc70 | 0x74fc92 | 0 | 1 |
| 1 | 0x74fc94 | 0x74fc97 | 2 | 2 |
| 2 | 0x74fcab | 0x74fcb4 | 1 | 1 |
| 3 | 0x74fc99 | 0x74fca2 | 1 | 2 |
| 4 | 0x74fcbc | 0x74fcc8 | 1 | 0 |
| 5 | 0x74fca4 | 0x74fca9 | 1 | 1 |
| 6 | 0x74fcb8 | 0x74fcba | 2 | 2 |
| 7 | 0x74fcbc | 0x74fcc8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 3 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074fc70["FUN_0074fc70"]
    FUN_007519f0_caller["FUN_007519f0"]
    FUN_007519f0_caller --> FUN_0074fc70
    None_callee[""]
    FUN_0074fc70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007519f0` | `—` | `0x7519f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x74fc9b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x751a15` | FUN_007519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
